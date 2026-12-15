// FUN_0c6b0c0c @ 0xc6b0c0c  (thumb)

void FUN_0c6b0c0c(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x44), iVar1 != 0)) {
    *(char *)(iVar1 + 5) = (char)param_1;
    if (*(int *)(iVar1 + 0x44) != 0) {
      if ((*(char *)(iVar1 + 0xb) == '\0') && (*(short *)(iVar1 + 4) == 0)) {
        func_0x0c596cf0(*(int *)(iVar1 + 0x44),0x10);
        if (param_1 != 0) {
          return;
        }
        goto LAB_0c596d60;
      }
      func_0x0c5964b8();
    }
    if (param_1 == 0) {
LAB_0c596d60:
      (*(code *)0x1c05f925)(0xc6b0701,param_1);
      return;
    }
  }
  return;
}


