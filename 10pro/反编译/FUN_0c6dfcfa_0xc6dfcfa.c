// FUN_0c6dfcfa @ 0xc6dfcfa  (thumb)

void FUN_0c6dfcfa(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 auStack_2c [2];
  
  uVar1 = FUN_0c6dd07c(param_5 << 2);
  auStack_2c[0] = 0;
  FUN_0c6dfc00(param_1,param_2,param_4,param_5,0,uVar1,auStack_2c);
  FUN_0c6dfc88(uVar1,auStack_2c[0],param_3,param_6);
  auStack_2c[0] = 0;
  func_0x0c4c8980(uVar1,0,param_5 << 2);
  FUN_0c6dfc00(param_1,param_2,param_4,param_5,1,uVar1,auStack_2c);
  FUN_0c6dfc88(uVar1,auStack_2c[0],param_3,param_6 + 0xc);
  FUN_0c6dd12c(uVar1);
  return;
}


