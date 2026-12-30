// FUN_0c2fa3ba @ 0xc2fa3ba  (thumb)

int FUN_0c2fa3ba(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (param_2 == 0x30a) {
    iVar1 = *(int *)(iVar2 + 0x38);
    if ((iVar1 != 0) && (iVar1 = FUN_0c2fa398(iVar2 + 0x28), iVar1 < 0)) {
      return iVar1;
    }
    if (*(int *)(iVar2 + 0x50) == 0) {
      return iVar1;
    }
    param_2 = 0x30a;
LAB_0c2fa414:
    iVar2 = iVar2 + 0x40;
LAB_0c2fa424:
    iVar2 = FUN_0c2fa398(iVar2,param_2,param_3);
  }
  else {
    if (0x30a < param_2) {
      if (param_2 == 0x50d) {
        return -0x16;
      }
      return -0x19;
    }
    if (param_2 == 0x306) {
      if (*(int *)(iVar2 + 0x38) != 0) {
        iVar2 = iVar2 + 0x28;
        goto LAB_0c2fa424;
      }
    }
    else {
      if (1 < param_2 - 0x307U) {
        return -0x19;
      }
      if (*(int *)(iVar2 + 0x50) != 0) goto LAB_0c2fa414;
    }
    iVar2 = -0x6b;
  }
  return iVar2;
}


