// FUN_0cac7612 @ 0xcac7612  (thumb)

void FUN_0cac7612(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 auStack_2c [2];
  
  uVar1 = FUN_0cac51c8(param_5 << 2);
  auStack_2c[0] = 0;
  FUN_0cac7518(param_1,param_2,param_4,param_5,0,uVar1,auStack_2c);
  FUN_0cac75a0(uVar1,auStack_2c[0],param_3,param_6);
  auStack_2c[0] = 0;
  func_0x0cbbb510(uVar1,0,param_5 << 2);
  FUN_0cac7518(param_1,param_2,param_4,param_5,1,uVar1,auStack_2c);
  FUN_0cac75a0(uVar1,auStack_2c[0],param_3,param_6 + 0xc);
  FUN_0cac5278(uVar1);
  return;
}


