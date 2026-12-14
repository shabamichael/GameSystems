
# ==========================================
# Development Stage
# ==========================================
FROM mcr.microsoft.com/devcontainers/cpp:1-ubuntu-24.04 AS devcontainer

USER root

RUN apt-get update && apt-get install -y \
    build-essential \
    cmake \
    ninja-build \
    git \
    pkg-config \
    clangd \
    libx11-dev \
    libxext-dev \
    libxrandr-dev \
    libxcursor-dev \
    libxfixes-dev \
    libxi-dev \
    libxss-dev \
    libxtst-dev \
    libwayland-dev \
    libxkbcommon-dev \
    libasound2-dev \
    libpulse-dev \
    libgl1-mesa-dev \
    libgles2-mesa-dev \
    && rm -rf /var/lib/apt/lists/*

VOLUME ["/mnt/Game_System_Vol"]

USER vscode



# ==========================================
# Build Stage
# ==========================================
FROM devcontainer AS build

WORKDIR /app

COPY . .

RUN cmake -S . -B build/release \
    -G Ninja \
    -DCMAKE_BUILD_TYPE=Release

RUN cmake --build build/release


# ==========================================
# Production Stage
# ==========================================
FROM mcr.microsoft.com/devcontainers/cpp:1-ubuntu-24.04 AS production

RUN apt-get update && apt-get install -y \
    libstdc++6 \
    libgcc-s1 \
    libsqlite3-0 \
    && rm -rf /var/lib/apt/lists/*

WORKDIR /app

COPY --from=build /app/build/release/bin /app/bin
