// FUN_0c03b590 @ 0xc03b590  (thumb)

int FUN_0c03b590(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200b11d0;
  if ((0 < *(short *)(iRam200b11d0 + 0x20)) &&
     (*(byte *)(iRam200b11d0 + 0x10) < *(byte *)(param_1 + 4))) {
    FUN_0c03b538(param_1,0x200b0e74);
    *(undefined1 *)(param_1 + 7) = 1;
    return 0;
  }
  iVar2 = FUN_0c03b538(param_1,0x200b11d0);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 7) = 2;
  }
  else {
    if ((*(short *)(iVar1 + 0x20) != 0) || (param_1[3] < 1)) {
      iVar2 = FUN_0c064b8a(0x2c5d8d7d,0x62,0);
    }
    *(undefined1 *)(param_1 + 7) = 3;
    *(undefined1 *)(*param_1 + 0x1c) = 2;
  }
  return iVar2;
}


