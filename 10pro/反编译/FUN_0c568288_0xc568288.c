// FUN_0c568288 @ 0xc568288  (FUN_0c3a2658)

undefined4 FUN_0c568288(int param_1,code *param_2,int param_3,uint param_4)

{
  uint uVar1;
  
  if (param_2 == (code *)0x0) {
    if (((param_1 != 0) && (param_3 != 0)) && (param_4 != 0)) {
      uVar1 = func_0x0c9fe6fc(0x2cbd9640,param_1,param_3,param_4,param_4);
      if (((uVar1 <= param_4) && (uVar1 != 0)) &&
         ((uVar1 = func_0x0c9fe910(0x2cbd9640,param_1,param_3,param_4), uVar1 <= param_4 &&
          (uVar1 != 0)))) {
        return 0;
      }
      func_0x0c130d20(3,0x2cbd9678,0x2cbd9670,0x2cd37808);
      return 0xffffffff;
    }
  }
  else if (param_3 != 0) {
    (*param_2)(param_3);
    func_0x0c9fe6fc(0x2cbd9640,param_1);
    func_0x0c9fe910(0x2cbd9640,param_1,param_3,param_4);
    return 0;
  }
  func_0x0c130d20(3,0x2cbce380,0x2cbd9670,0x2cd37808);
  return 0xffffffff;
}


