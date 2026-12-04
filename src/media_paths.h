#pragma once

#include <string>
#include <vector>

namespace imview::media {

const std::vector<std::string>& imageExtensions();
const std::vector<std::string>& videoExtensions();
// All video extensions ImView has ever registered, even in an image-only build.
// Registry cleanup uses this so stale video entries are still removed.
const std::vector<std::string>& knownVideoExtensions();

std::string lowerExtension(const std::string& path);
bool isImagePath(const std::string& path);
bool isVideoPath(const std::string& path);

} // namespace imview::media
