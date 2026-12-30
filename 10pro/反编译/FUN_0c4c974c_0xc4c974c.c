// FUN_0c4c974c @ 0xc4c974c  (thumb)

void FUN_0c4c974c(void)

{
  int iVar1;
  
  if (sRam20114330 == 0x78) {
    iVar1 = 0;
  }
  else if (sRam20114364 == 0x78) {
    iVar1 = 1;
  }
  else if (sRam20114398 == 0x78) {
    iVar1 = 2;
  }
  else if (sRam201143cc == 0x78) {
    iVar1 = 3;
  }
  else if (sRam20114400 == 0x78) {
    iVar1 = 4;
  }
  else {
    if (sRam20114434 != 0x78) {
      return;
    }
    iVar1 = 5;
  }
  iVar1 = *(int *)(iVar1 * 0x34 + 0x20114340);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x50) = 0;
  *(undefined4 *)(iVar1 + 0x54) = 0;
  *(undefined4 *)(iVar1 + 0xa0) = 0;
  uRam20114498 = 0;
  return;
}


