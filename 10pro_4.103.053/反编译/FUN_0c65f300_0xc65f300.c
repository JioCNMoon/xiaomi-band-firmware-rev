// FUN_0c65f300 @ 0xc65f300  (thumb)

undefined4 FUN_0c65f300(int param_1,code *param_2,int param_3,uint param_4)

{
  uint uVar1;
  
  if (param_2 == (code *)0x0) {
    if (((param_1 != 0) && (param_3 != 0)) && (param_4 != 0)) {
      uVar1 = FUN_0c9141f0(0x2cc580e4,param_1);
      if (((uVar1 <= param_4) && (uVar1 != 0)) &&
         ((uVar1 = FUN_0c914678(0x2cc580e4,param_1,param_3,param_4), uVar1 <= param_4 &&
          (uVar1 != 0)))) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cc58190,0x2cc58188,0x2cdcb960);
      return 0xffffffff;
    }
  }
  else if (param_3 != 0) {
    (*param_2)(param_3);
    FUN_0c9141f0(0x2cc580e4,param_1);
    FUN_0c914678(0x2cc580e4,param_1,param_3,param_4);
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cc456cc,0x2cc58188,0x2cdcb960);
  return 0xffffffff;
}


