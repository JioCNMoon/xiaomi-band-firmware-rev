//  @ 0xc100098  (thumb)

undefined4 FUN_0c100098(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  
  if (param_2 == 0) {
    func_0x0c108770(param_1,1);
  }
  else {
    piVar1 = (int *)func_0x0c064120();
    if (*piVar1 != 0) {
      uVar2 = FUN_0c100038(param_1,0);
      return uVar2;
    }
    func_0x0c106ea8(param_1);
  }
  func_0x0c107ff0(param_1,0x2c63c175);
  func_0x0c107540(param_1,extraout_r1,param_2,param_2 >> 0x1f);
  return 3;
}


