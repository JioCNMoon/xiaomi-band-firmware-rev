// FUN_0c994d6c @ 0xc994d6c  (thumb)

undefined4 FUN_0c994d6c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = iRam2011e200;
  if (iRam2011e200 == 0) {
    return 0x131;
  }
  if ((((*(int *)(iRam2011e200 + 0x38) != 0) && (param_1 != 0)) && (param_2 != 0)) && (param_3 != 0)
     ) {
    if (*(char *)(iRam2011e200 + 0x11) != '\0') {
      return 0x16f;
    }
    *(int *)(iRam2011e200 + 0x1c) = param_1;
    *(int *)(iVar1 + 0x14) = param_3;
    *(undefined4 *)(iVar1 + 0x18) = param_4;
    *(short *)(iVar1 + 0x20) = (short)param_2;
    *(undefined1 *)(iVar1 + 0x11) = 1;
    *(undefined1 *)(iVar1 + 0x10) = 1;
    FUN_0c991860(*(undefined4 *)(iVar1 + 0x44));
    return 0xd;
  }
  return 0x101;
}


