# Stage 1: The Builder
FROM registry.redhat.io/ubi8/ubi-toolchain AS builder
WORKDIR /usr/src/app
COPY . .
RUN make

# Stage 2: The Final Image
FROM registry.redhat.io/ubi8/ubi-minimal
COPY --from=builder /usr/src/app/memory_eater /usr/local/bin/memory_eater
CMD ["/usr/local/bin/memory_eater"]
