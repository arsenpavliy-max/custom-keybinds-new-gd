#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>
#include <geode.custom-keybinds/include/Keybinds.hpp>

using namespace geode::prelude;
using namespace keybinds;

// Регистрируем клавишу при запуске игры.
// ПРОВЕРИТЬ: точный формат default-клавиш и названия категории в вашей версии API.
$execute {
    BindManager::get()->registerBindable({
        "toggle-action"_spr,              // ID с префиксом мода
        "Test action",                    // Название в настройках
        "Пример пользовательской клавиши", // Описание
        { Keybind::create(KEY_H) },       // Клавиша по умолчанию
        "My Keybinds"                     // Категория
    });
}

// Обрабатываем нажатие в уровне.
class $modify(MyPlayLayer, PlayLayer) {
    bool init(GJGameLevel* level, bool useReplay, bool dontCreateObjects) {
        if (!PlayLayer::init(level, useReplay, dontCreateObjects)) {
            return false;
        }

        // ПРОВЕРИТЬ: сигнатура addEventListener в вашей версии
        this->addEventListener<InvokeBindFilter>([this](InvokeBindEvent* event) {
            if (event->isDown()) {
                log::info("Клавиша нажата");
                // TODO: здесь ваше действие
            }
            return ListenerResult::Propagate;
        }, "toggle-action"_spr);

        return true;
    }
};
