// FUN_0c55aac4 @ 0xc55aac4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55aac4(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c9ae6a8();
  iVar2 = iVar1;
  FUN_0c130d20(6,0x2cbd5fc8,0x2cbd5fb8,0x2cd36b00,iVar1);
  if (iVar1 < 0xb) {
    iVar1 = *_FUN_0c55ab38;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x4c) == 0) {
        uRam2011cc16 = 1;
        if (*(int *)(iVar1 + 0x20) != 0) {
          func_0x0c4c8960();
        }
        FUN_0c55a370(1);
        return;
      }
      FUN_0c130d20(3,0x2cbd6004,0x2cbd4ddc,0x2cd36c20,iVar2);
      return;
    }
    FUN_0c130d20(3,0x2cbd5fe8,0x2cbd4ddc,0x2cd36c20,iVar2);
  }
  return;
}


