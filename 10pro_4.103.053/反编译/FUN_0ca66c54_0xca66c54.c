// FUN_0ca66c54 @ 0xca66c54  (thumb)

int FUN_0ca66c54(int param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r5;
  
  iVar4 = iRam200b8060;
  if (param_2 == (undefined4 *)0x0) {
    iVar4 = 0x16;
    goto LAB_0ca66ce8;
  }
  if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) {
    FUN_0ca3dfe4(0x2ccff160,0xbd,0);
LAB_0ca66cd6:
    FUN_0ca3dfe4(0x2ccff160,0xe5,0);
LAB_0ca66ce0:
    FUN_0ca670d4();
  }
  else {
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    if ((param_1 == 0) || (param_1 == *(int *)(iVar4 + 0x34))) {
      unaff_r5 = FUN_0ca66cfc(iVar4,*param_2);
    }
    else {
      iVar2 = FUN_0ca6682c();
      if (iVar2 == 0) {
        unaff_r5 = -3;
      }
      else {
        unaff_r5 = FUN_0ca66cfc(iVar2,*param_2);
        if (iVar4 == iVar2) goto LAB_0ca66c86;
      }
      FUN_0ca668c4(iVar2);
    }
LAB_0ca66c86:
    if ((iRam200b8060 == 0) || (sVar1 = *(short *)(iRam200b8060 + 0x50), sVar1 < 1))
    goto LAB_0ca66cd6;
    if (sVar1 == 1) goto LAB_0ca66ce0;
    *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
  }
  if (-1 < unaff_r5) {
    return unaff_r5;
  }
  iVar4 = -unaff_r5;
LAB_0ca66ce8:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar4;
  return -1;
}


