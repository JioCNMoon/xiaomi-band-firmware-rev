// FUN_0c475d88 @ 0xc475d88  (thumb)

void FUN_0c475d88(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000024;
  undefined4 uStack_8;
  
  uVar1 = func_0x0c4c81e0(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  func_0x0c4c8628(uVar1,0x150,0x200007d1);
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c8240(*(undefined4 *)(param_1 + 0x3c),0);
  func_0x0c4c83f8(*(undefined4 *)(param_1 + 0x3c),0);
  func_0x0c4c8770(*(undefined4 *)(param_1 + 0x3c),0);
  if (param_2 != 0) {
    uVar1 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x3c),0);
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    func_0x0c4c7fa0(uVar1,param_2);
  }
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar1 = func_0x0c4c8f30(*(undefined4 *)(param_1 + 0x3c));
    uVar2 = Keyboard(0x2010d06c);
    func_0x0c4c8e78(uVar1,uVar2,0);
    func_0x0c4c8628(uVar1,0x144,0x200007d1);
    func_0x0c4c9490(uVar1,param_3);
    func_0x0c4c8bf8(uVar1,0);
    func_0x0c4c8830(uVar1,2,0);
    *(undefined4 *)(param_1 + 0x44) = uVar1;
    uVar1 = func_0x0c4c8f30(*(undefined4 *)(param_1 + 0x3c));
    FUN_0c3ff898(uVar1,0x2010ce2c,0xff,0);
    uStack_8 = CONCAT13(uStack_8._3_1_,0xe50000);
    uStack_8 = CONCAT22(uStack_8._2_2_,0xe5e5);
    func_0x0c4c8a70(uVar1,uStack_8,0);
    func_0x0c4c8628(uVar1,0x144,0x200007d1);
    func_0x0c4c9490(uVar1,param_4);
    func_0x0c4c8bf8(uVar1,0);
    func_0x0c4c8830(uVar1,2,0);
    *(undefined4 *)(param_1 + 0x48) = uVar1;
  }
  uVar1 = FUN_0c47e644(param_1,0,0,0,2);
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  func_0x0c4c8628(uVar1,0x144,0x58);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,in_stack_0000001c,7,in_stack_00000024);
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x40),2,0,0x18);
  func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x40),0xe,0,0x18);
  func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x44),0xe,0,8);
  func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x48),0xe,0,0x18);
  func_0x0c4c93c0(*(undefined4 *)(param_1 + 0x4c),4,0);
  FUN_0c130d20(6,0x2cba1dd8,0x2cba48a8,0x2cd22b10);
  return;
}


