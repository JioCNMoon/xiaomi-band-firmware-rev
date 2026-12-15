// FUN_0c1ecf68 @ 0xc1ecf68  (thumb)

undefined4 FUN_0c1ecf68(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  FUN_0ca4ef40(6,0,0x2cbd1894,0x2cbcb8a4,0x2cbd1890,0x2cd7af04,param_3,param_4);
  if (param_3 == 0x15) {
    FUN_0c34f83c(param_1,param_2,param_4,0x200fe57a,1);
    return 0;
  }
  if (param_3 != 0x13) {
    if (param_3 != 0x10) {
      return 0;
    }
    uStack_20 = 0x111;
    FUN_0c34f83c(param_1,param_2,param_4,&uStack_20,4);
    return 0;
  }
  uStack_1a = 0;
  uStack_1c = 0;
  uStack_20 = 1;
  FUN_0c34f83c(param_1,param_2,param_4,&uStack_20,7);
  return 0;
}


