// FUN_0c1906ac @ 0xc1906ac  (thumb)

int FUN_0c1906ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                undefined4 param_6)

{
  int iVar1;
  
  if ((param_5 == 0) || (*(int *)(param_1 + 0x30) == 0)) {
    return -0x4f80;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar1 = FUN_0c184964(param_3);
    if ((iVar1 == 0) && (iVar1 = FUN_0c184964(param_3,1), iVar1 == 0)) {
      iVar1 = FUN_0c184a80(param_3);
      if ((iVar1 + -1 == *(int *)(param_1 + 0x5c)) &&
         ((iVar1 + -1 != 0xfe || (iVar1 = FUN_0c184964(param_3,2), iVar1 == 0)))) goto LAB_0c1906e2;
    }
  }
  else {
    iVar1 = FUN_0c184e54(param_3,1);
    if ((-1 < iVar1) && (iVar1 = FUN_0c184db4(param_3,param_1 + 0x4c), iVar1 < 0)) {
LAB_0c1906e2:
      iVar1 = FUN_0c19051c(param_1,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0c18f494(param_1,param_2,param_3,param_4,param_5,param_6);
      return iVar1;
    }
  }
  return -0x4c80;
}


