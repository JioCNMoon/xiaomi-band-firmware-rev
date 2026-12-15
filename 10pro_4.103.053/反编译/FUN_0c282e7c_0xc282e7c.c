// FUN_0c282e7c @ 0xc282e7c  (thumb)

int FUN_0c282e7c(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  
  if ((((param_1 == 0) || (param_3 == 0)) || (param_5 == (undefined4 *)0x0)) || (param_4 == 0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0ca7dcb0(param_1,param_1 + 0x88);
    if (iVar1 != 0) {
      *param_5 = 0;
      return iVar1;
    }
    func_0x0c596e18(param_3,0,param_4);
    iVar1 = FUN_0ca7d614(param_1,param_1 + 0x88,param_2 == 2 || param_2 == 0xb,param_5,param_3,
                         param_4);
  }
  return iVar1;
}


