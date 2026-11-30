
#include <Geode/Geode.hpp>
#include <Geode/modify/CustomSongLayer.hpp>

using namespace geode::prelude;

class $modify(JukeboxCustomSongLayer, CustomSongLayer) {
    bool init(CustomSongDelegate* delegate) {
        if (!CustomSongLayer::init(delegate)) {
            return false;
        }

        log::info("Jukebox: CustomSongLayer initialized!");

        auto buttonSprite = ButtonSprite::create(
            "Jukebox",
            "bigFont.fnt",
            "GJ_button_05.png",
            0.65f
        );

        auto button = CCMenuItemSpriteExtra::create(
            buttonSprite,
            this,
            menu_selector(JukeboxCustomSongLayer::onJukebox)
        );

        auto menu = CCMenu::create();
        menu->addChild(button);
        menu->setPosition({0.f, 0.f});

        if (m_mainLayer) {
            auto size = m_mainLayer->getContentSize();

            button->setPosition({
                45.f,
                size.height - 30.f
            });

            m_mainLayer->addChild(menu, 100);
        }

        return true;
    }

    void onJukebox(CCObject*) {
        FLAlertLayer::create(
            "Jukebox",
            "Welcome to Jukebox! Song library is coming soon.",
            "OK"
        )->show();
    }
};
