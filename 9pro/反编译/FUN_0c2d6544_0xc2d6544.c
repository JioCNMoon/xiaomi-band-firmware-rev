// FUN_0c2d6544 @ 0xc2d6544  (thumb)

void FUN_0c2d6544(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    iVar2 = *(int *)(param_1 + 0xc);
    iVar1 = iVar2;
    if (iVar2 != 0) {
      iVar1 = FUN_0c428e28();
    }
    FUN_0c06b0e8(6,0x2c6e2185,0x2c6e4987,0x2c6e4e76,iVar1);
    FUN_0c2d5e44(iVar2);
    FUN_0c46e9f0(iVar2);
    if (iRam200d0650 != 0) {
      FUN_0c2d63f8();
    }
  }
  return;
}


