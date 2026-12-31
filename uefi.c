#include <efi.h>
#include <efilib.h>

EFI_STATUS efi_main(EFI_HANDLE ImageHandle, EFI_SYSTEM_TABLE *SystemTable) {
    EFI_STATUS Status;
    EFI_HANDLE BootServicesHandle;
    EFI_BOOT_SERVICE_HANDLE_PROTOCOL *BootServices;

    Status = SystemTable->BootServices->GetNextHighNumberedHandle(
        &BootServicesHandle, &BootServices);
    if (EFI_ERROR(Status)) return Status;

    Status = BootServices->LoadImage(
        BootServicesHandle,
        EFI_BOOT_SERVICE_HANDLE_PROTOCOL,
        L"\\EFI\\BOOT\\boot.img",
        0,
        ImageHandle,
        NULL,
        NULL
    );
    if (EFI_ERROR(Status)) return Status;

    return EFI_SUCCESS;
}
