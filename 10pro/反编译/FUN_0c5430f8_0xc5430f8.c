// FUN_0c5430f8 @ 0xc5430f8  (thumb)

undefined4 FUN_0c5430f8(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbce380,0x2cbd229c,0x2cd35708);
  }
  else {
    uVar1 = FUN_0c9fe6fc(0x2cbce344,param_1);
    if ((param_3 < uVar1) || (uVar1 == 0)) {
      FUN_0c130d20(3,0x2cbce400,0x2cbd229c,0x2cd35708,param_1);
    }
    else {
      uVar1 = FUN_0c9fe910(0x2cbce344,param_1,param_2,param_3);
      if ((uVar1 <= param_3) && (uVar1 != 0)) {
        return 0;
      }
      FUN_0c130d20(3,0x2cbce41c,0x2cbd229c,0x2cd35708,param_1);
    }
  }
  return 0xffffffff;
}


