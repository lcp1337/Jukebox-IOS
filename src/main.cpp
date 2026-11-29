
#include <Geode/Geode.hpp>

using namespace geode::prelude;

// Jukebox iOS - Main Entry Point

$on_mod(Loaded) {
    log::info("================================");
    log::info("       Jukebox iOS loaded!");
    log::info("       Version: 1.0.0");
    log::info("       Platform: iOS");
    log::info("================================");
}
