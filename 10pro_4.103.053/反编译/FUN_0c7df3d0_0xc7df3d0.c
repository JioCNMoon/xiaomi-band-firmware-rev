// FUN_0c7df3d0 @ 0xc7df3d0  (thumb)

void FUN_0c7df3d0(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2cca3a74,0x2cc946f0,0x2cde74d4);
  iVar1 = iRam20112220;
  if (iRam20112220 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc946f0,0x2cde74d4);
    return;
  }
  iVar2 = *(int *)(iRam20112220 + 0x2c);
  *(undefined1 *)(iRam20112220 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 0x10))(iVar2);
    FUN_0c793150(iVar2);
    if (iRam20112220 == 0) {
      iRam20112220 = 0;
      return;
    }
  }
  func_0x0c596b38();
  iRam20112220 = 0;
  return;
}


