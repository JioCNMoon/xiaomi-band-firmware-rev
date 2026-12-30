// FUN_0c065104 @ 0xc065104  (thumb)

int FUN_0c065104(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar1 = FUN_0c064b8a(0x2c5e40f5,0x2f,0,param_4,param_4);
  }
  if ((*(int *)(iVar1 + 0x14) == 0) || (*(int *)(iVar1 + 0x1c) < 1)) {
LAB_0c065136:
    iVar1 = 0;
  }
  else {
    do {
      iVar1 = FUN_0c04a87c(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x1c));
      if (-1 < iVar1) goto LAB_0c065136;
    } while (iVar1 == -4);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return iVar1;
}


