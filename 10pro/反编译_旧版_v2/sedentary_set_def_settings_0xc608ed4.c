// sedentary_set_def_settings @ 0xc608ed4  (FUN_0c3a2658)

bool sedentary_set_def_settings(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  
  iVar1 = func_0x0c60cf24();
  if (iVar1 == 0) {
    iVar1 = *param_2;
    if (iVar1 != 0) {
      uVar4 = func_0x0c12bc8c(2);
      func_0x0c12b9ac(uVar4,0x2cb3a534,iVar1);
      func_0x0c12bc8c(2);
      func_0x0c12b678();
    }
    uVar4 = func_0x0c12bc8c(2);
    func_0x0c12b9ac(uVar4,0x2ccbbf4c,0x2cc048c4);
    func_0x0c12bc8c(2);
    func_0x0c12b678();
  }
  else {
    func_0x0c609eb4(iVar1,&UNK_0c6c87b1,0);
    func_0x0c609dbc(iVar1,extraout_r1,param_1,param_1 >> 0x1f);
    func_0x0c609f5c(iVar1,param_2);
    iVar2 = func_0x0c60ac00(iVar1,2,1,0,0,0);
    iVar3 = func_0x0c6099c8(iVar1,0xffffffff);
    if (iVar2 == 0) {
      func_0x0c61d138();
      return iVar3 == 0;
    }
    vigor_remind_set_def_settings(iVar1);
    func_0x0c61d138(iVar1);
  }
  return true;
}


