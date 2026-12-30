// FUN_0c3c9bdc @ 0xc3c9bdc  (thumb)

void FUN_0c3c9bdc(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  if ((((param_1 == 0) && (param_1 = FUN_0c3c6a02(0x200d1100), param_1 == 0)) ||
      (iVar2 = **(int **)(param_1 + 0x14), iVar2 == 0)) &&
     (iVar2 = (**(code **)(iRam200a1de8 + 0x4c))(), iVar2 == 0)) {
    return;
  }
  if (piRam200cc044 != (int *)0x0) {
    uVar1 = *(ushort *)(iVar2 + 0x16);
    if (uVar1 < 0x52) {
      if (uVar1 == 0x29) {
        FUN_0c240110();
      }
    }
    else {
      if ((*piRam200cc044 == 0) || (*(ushort *)(*piRam200cc044 + 0x16) != uVar1)) {
        iVar2 = *(int *)(iVar2 + 4);
        if (*(char *)(iVar2 + 0x37) != '\0') {
          FUN_0c06b0e8(4,0x2c74eae9,0x2c6a600e,0x2c750d7f);
          return;
        }
        FUN_0c473e24(piRam200cc044,&UNK_0c2c0ef5,iVar2);
        FUN_0c245cd4(iVar2,7);
        FUN_0c240110(piRam200cc044);
        FUN_0c06b0e8(6,0x2c74eb1f,0x2c6a600e,0x2c750d7f);
        return;
      }
      if (((*(byte *)((int)piRam200cc044 + 0x37) & 0xfb) != 0) &&
         (*(byte *)((int)piRam200cc044 + 0x37) != 6)) {
        return;
      }
    }
  }
  lcd_recover_error_pin_init(*(undefined4 *)(iVar2 + 0x14));
  FUN_0c3c6a58();
  return;
}


