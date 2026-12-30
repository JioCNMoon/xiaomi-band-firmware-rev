// FUN_0c3eb4da @ 0xc3eb4da  (FUN_0c3a2658)

int * FUN_0c3eb4da(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  *param_1 = param_3;
  param_1[1] = param_4;
  iVar1 = func_0x0c697520();
  *param_1 = iVar1;
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cb8122c,0x2cb81130,0x2cb8121c);
    return param_1;
  }
  iVar1 = func_0x0c698324(iVar1,&UNK_0c4ab435,param_1);
  if (iVar1 == 0) {
    iVar1 = func_0x0c697ea0(*param_1,1);
    if (iVar1 == 0) {
      iVar1 = func_0x0c6982e0(*param_1,4);
      if (iVar1 != 0) {
        func_0x0c130d20(3,0x2cb812c0,0x2cb81130,0x2cb8121c,iVar1);
      }
      return param_1;
    }
    func_0x0c130d20(3,0x2cb81290,0x2cb81130,0x2cb8121c,iVar1);
    return param_1;
  }
  func_0x0c130d20(3,0x2cb81258,0x2cb81130,0x2cb8121c,iVar1);
  return param_1;
}


