// FUN_0c70b840 @ 0xc70b840  (thumb)

void FUN_0c70b840(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return;
  }
  if (*param_2 != 0) {
    FUN_0c88ebc8();
    *param_2 = 0;
  }
  if (param_2[2] != 0) {
    func_0x0c5963e8(param_2[2],0);
    func_0x0c597748(param_2[2]);
    param_2[2] = 0;
  }
  iVar1 = FUN_0c88eb6c(param_1,0xf);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    param_2[1] = 0;
    param_2[2] = 0;
  }
  else {
    iVar1 = func_0x0c5965a8(param_1);
    param_2[2] = iVar1;
    if (iVar1 != 0) {
      func_0x0c5963e8(iVar1,*param_2);
      func_0x0c597290(param_2[2],9,0);
      func_0x0c595e50(param_2[2],0xc70b6ed,0x27,param_2);
      iVar1 = func_0x0c596478(param_1);
      if (0 < iVar1) {
        iVar3 = 0;
        do {
          iVar2 = func_0x0c597210(param_1,iVar3);
          if ((iVar2 != 0) && (iVar2 != param_2[2])) {
            func_0x0c596cf0(iVar2,1);
          }
          iVar3 = iVar3 + 1;
        } while (iVar1 != iVar3);
      }
      param_2[1] = param_1;
      return;
    }
    FUN_0c88ebc8(*param_2);
    *param_2 = 0;
  }
  return;
}


