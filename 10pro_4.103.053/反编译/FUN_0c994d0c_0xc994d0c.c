// FUN_0c994d0c @ 0xc994d0c  (thumb)

undefined4 FUN_0c994d0c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = iRam2011e200;
  if (iRam2011e200 == 0) {
    return 0x131;
  }
  if ((((*(int *)(iRam2011e200 + 0x38) != 0) && (param_1 != 0)) && (param_2 != 0)) && (param_3 != 0)
     ) {
    if (*(char *)(iRam2011e200 + 0x25) == '\0') {
      *(int *)(iRam2011e200 + 0x30) = param_1;
      *(int *)(iVar1 + 0x28) = param_3;
      *(undefined4 *)(iVar1 + 0x2c) = param_4;
      *(short *)(iVar1 + 0x34) = (short)param_2;
      *(undefined1 *)(iVar1 + 0x25) = 1;
      if (*(char *)(iVar1 + 9) == '\0') {
        uRam200ec114 = *(undefined1 *)(iVar1 + 10);
        *(undefined1 *)(iVar1 + 0xb) = 0;
      }
      *(undefined1 *)(iVar1 + 0x24) = 1;
      FUN_0c991860(*(undefined4 *)(iVar1 + 0x48));
      return 0xd;
    }
    return 0x16f;
  }
  return 0x101;
}


