
#include <Geode/Geode.hpp>
#include <Geode/modify/CustomSongWidget.hpp>

using namespace geode::prelude;

class $modify(JukeboxCustomSongWidget, CustomSongWidget) {
    bool init(
        SongInfoObject* song,
        CustomSongDelegate* delegate,
        bool a, bool b, bool c,
        bool d, bool e, bool f,
        int value,
        bool g, bool h
    ) {
        if (!CustomSongWidget::init(
            song, delegate,
            a, b, c, d, e, f,
            value, g, h
        )) {
            return false;
        }

        log::info("Jukebox: CustomSongWidget initialized!");
        return true;
    }
};

$on_mod(Loaded) {
    log::info("Jukebox iOS loaded!");
}
