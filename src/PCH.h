#pragma once

#define WIN32_LEAN_AND_MEAN
#define NOMINMAX

#include "RE/Skyrim.h"
#include "SKSE/SKSE.h"

#include <spdlog/sinks/basic_file_sink.h>

#include <algorithm>
#include <chrono>
#include <cmath>
#include <filesystem>
#include <fstream>
#include <functional>
#include <memory>
#include <mutex>
#include <string>
#include <unordered_map>
#include <vector>

#include <SimpleIni.h>

#define DLLEXPORT __declspec(dllexport)

// Macro for version-specific offsets (SE, AE, VR)
#define RELOCATION_OFFSET(SE, AE) REL::VariantOffset(SE, AE, 0).offset()

using namespace std::literals;

namespace logger = SKSE::log;
namespace stl = SKSE::stl;


// CommonLibSSE-NG no longer exposes the engine notification helper.
namespace RE {
	inline void DebugNotification(const char* message, const char* sound = nullptr, bool cancelIfQueued = true)
	{
		using fn_t = void(const char*, const char*, bool);
		static REL::Relocation<fn_t> fn{ REL::ID(52933) };
		fn(message, sound, cancelIfQueued);
	}
}
