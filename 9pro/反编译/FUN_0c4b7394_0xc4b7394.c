// FUN_0c4b7394 @ 0xc4b7394  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c4b7394(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  float afStack_20 [3];
  
  uVar1 = FUN_0c4b78bc(param_2 * 8 + -4);
  FUN_0c4b6dc4(param_1,param_2,param_1,param_2,uVar1);
  func_0x0c4349f0(param_3,uVar1,param_2 << 2);
  FUN_0c4b796c(uVar1);
  afStack_20[0] = 0.0;
  afStack_20[1] = 0.0;
  FUN_0c4b7b00(param_3,param_2,afStack_20,afStack_20 + 1);
  if (-1 < (int)((uint)(afStack_20[0] < 1e-06) << 0x1f)) {
    afStack_20[0] = 1.0 / afStack_20[0];
    FUN_0c4b721a(param_3,param_3,param_2);
  }
  return;
}


