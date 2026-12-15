// FUN_0c6e2aa0 @ 0xc6e2aa0  (thumb)

int FUN_0c6e2aa0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return -1;
  }
  if ((param_2 != 0) && (iVar1 = FUN_0c9141f0(0x2cc73610,param_1), iVar1 == 0x44)) {
    iVar1 = FUN_0c914678(0x2cc73610,param_1,param_2,0x44);
    iVar1 = iVar1 + -0x44;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
    return iVar1;
  }
  return -1;
}


