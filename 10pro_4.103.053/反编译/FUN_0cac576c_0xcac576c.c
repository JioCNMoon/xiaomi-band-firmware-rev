// FUN_0cac576c @ 0xcac576c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0cac576c(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  float afStack_20 [3];
  
  uVar1 = FUN_0cac51c8(param_2 * 8 + -4);
  FUN_0cac545c(param_1,param_2,param_1,param_2,uVar1);
  func_0x0cbbb388(param_3,uVar1,param_2 << 2);
  FUN_0cac5278(uVar1);
  afStack_20[0] = 0.0;
  afStack_20[1] = 0.0;
  FUN_0cac49d2(param_3,param_2,afStack_20,afStack_20 + 1);
  if (-1 < (int)((uint)(afStack_20[0] < 1e-06) << 0x1f)) {
    afStack_20[0] = 1.0 / afStack_20[0];
    FUN_0cac585a(param_3,param_3,param_2);
  }
  return;
}


