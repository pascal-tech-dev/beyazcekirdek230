FROM mcr.microsoft.com/devcontainers/base:trixie

USER root

RUN apt-get update \
    && apt-get install -y --no-install-recommends \
        build-essential \
        clang \
        clangd \
        clang-format \
        clang-tidy \
        gdb \
        lldb \
        cmake \
        ninja-build \
        pkg-config \
        binutils \
        strace \
        man-db \
        manpages-dev \
        iproute2 \
        netcat-openbsd \
    && rm -rf /var/lib/apt/lists/*