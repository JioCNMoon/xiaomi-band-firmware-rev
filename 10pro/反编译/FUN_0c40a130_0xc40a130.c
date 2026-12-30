// FUN_0c40a130 @ 0xc40a130  (thumb)

void FUN_0c40a130(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  if (param_2 == 5) {
    uStack_2c = 0x222222;
    uStack_24 = 0x4788ff;
    uStack_30 = 0x2cb8bac8;
    uStack_28 = 0x2cb8baf0;
  }
  uVar1 = func_0x0c4c81e0(param_1,0);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  func_0x0c4c8628(uVar1,0x150,0x200007d1);
  uVar1 = *(undefined4 *)(param_1 + 0x48);
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x48),2);
  func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x48),0x10);
  func_0x0c4c83f8(*(undefined4 *)(param_1 + 0x48),0);
  func_0x0c4c8770(*(undefined4 *)(param_1 + 0x48),0);
  if (param_3 != 0) {
    uVar1 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x48),0);
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
    func_0x0c4c7fa0(uVar1,param_3);
  }
  if (param_2 == 8) {
    uVar1 = func_0x0c4c81e0(*(undefined4 *)(param_1 + 0x48),0);
    *(undefined4 *)(param_1 + 0x50) = uVar1;
    func_0x0c4c80e8(uVar1,0x200007d1);
    func_0x0c4c8500(*(undefined4 *)(param_1 + 0x50),0x28,0);
    uVar1 = *(undefined4 *)(param_1 + 0x50);
    func_0x0c4c89c0(uVar1,0x18,0);
    func_0x0c4c7c60(uVar1,0x18,0);
    func_0x0c4c80a0(uVar1,0x18,0);
    func_0x0c4c93c0(uVar1,0x18,0);
    func_0x0c4c8420(*(undefined4 *)(param_1 + 0x50),0x130);
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x50),2);
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x50),0x10);
    func_0x0c4c83f8(*(undefined4 *)(param_1 + 0x50),0xff,0);
    func_0x0c4c8cb8(*(undefined4 *)(param_1 + 0x50),0x222222,0);
    func_0x0c4c8770(*(undefined4 *)(param_1 + 0x50),0);
    func_0x0c4c8900(*(undefined4 *)(param_1 + 0x50),0);
    FUN_0c4096ec(param_1,param_4,param_5);
  }
  else {
    FUN_0c4096ec(param_1,param_4,param_5);
    if (param_2 == 9) goto LAB_0c40a20a;
  }
  FUN_0c409d40(param_1,param_2,param_6,param_7,&uStack_30);
LAB_0c40a20a:
  FUN_0c4097f4(param_1,param_2,param_7);
  return;
}


