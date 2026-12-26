// Non-Apple stub: Syphon is macOS-only, so every operation is a no-op.
// The real implementations live in tcxSyphonServer.mm / tcxSyphonClient.mm.
#include "tcxSyphonServer.h"
#include "tcxSyphonClient.h"

using namespace std;

namespace tcx::syphon {

// ---- SyphonServer ----------------------------------------------------------

struct SyphonServer::Impl {};

SyphonServer::SyphonServer() = default;
SyphonServer::~SyphonServer() = default;
SyphonServer::SyphonServer(SyphonServer &&) noexcept = default;
SyphonServer &SyphonServer::operator=(SyphonServer &&) noexcept = default;

bool SyphonServer::setup(const string &) { return false; }
void SyphonServer::close() {}
bool SyphonServer::isSetup() const { return false; }

bool SyphonServer::publish(const tc::Texture &) { return false; }
bool SyphonServer::publish(tc::Fbo &) { return false; }

string SyphonServer::getName() const { return ""; }
int SyphonServer::getWidth() const { return 0; }
int SyphonServer::getHeight() const { return 0; }
uint64_t SyphonServer::getFrameCount() const { return 0; }
bool SyphonServer::hasClients() const { return false; }

// ---- SyphonClient ----------------------------------------------------------

struct SyphonClient::Impl {};

SyphonClient::SyphonClient() = default;
SyphonClient::~SyphonClient() = default;
SyphonClient::SyphonClient(SyphonClient &&) noexcept = default;
SyphonClient &SyphonClient::operator=(SyphonClient &&) noexcept = default;

vector<SyphonServerInfo> SyphonClient::listServers() { return {}; }

bool SyphonClient::connect(const SyphonServerInfo &) { return false; }
bool SyphonClient::connect(const string &, const string &) { return false; }
void SyphonClient::disconnect() {}
bool SyphonClient::isConnected() const { return false; }

bool SyphonClient::receive(tc::Texture &) { return false; }
bool SyphonClient::isFrameNew() const { return false; }

string SyphonClient::getServerName() const { return ""; }
int SyphonClient::getWidth() const { return 0; }
int SyphonClient::getHeight() const { return 0; }

bool SyphonClient::connectToDescription(void *, const string &) { return false; }

} // namespace tcx::syphon
