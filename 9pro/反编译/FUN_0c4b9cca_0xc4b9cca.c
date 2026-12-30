// FUN_0c4b9cca @ 0xc4b9cca  (thumb)

void FUN_0c4b9cca(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 auStack_2c [2];
  
  uVar1 = FUN_0c4b78bc(param_5 << 2);
  auStack_2c[0] = 0;
  FUN_0c4b9bd0(param_1,param_2,param_4,param_5,0,uVar1,auStack_2c);
  FUN_0c4b9c58(uVar1,auStack_2c[0],param_3,param_6);
  auStack_2c[0] = 0;
  func_0x0c4349c0(uVar1,0,param_5 << 2);
  FUN_0c4b9bd0(param_1,param_2,param_4,param_5,1,uVar1,auStack_2c);
  FUN_0c4b9c58(uVar1,auStack_2c[0],param_3,param_6 + 0xc);
  FUN_0c4b796c(uVar1);
  return;
}


