#ifndef TAR_H_
#define TAR_H_

typedef struct {
    char bytes[512];
} Record;

typedef struct __attribute__((packed)) {
    char file_path[100];
    char file_mode[8];
    char owner_id[8];
    char group_id[8];
    char file_size[12];
    char modif_type[12];
    char checksum[8];
    char link;
    char name_linked_file[100];
    char padding[255];
} Header;

#endif // TAR_H_
