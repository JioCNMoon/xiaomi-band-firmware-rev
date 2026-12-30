// FUN_0c95ebb0 @ 0xc95ebb0  (thumb)

undefined4 FUN_0c95ebb0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    return 3;
  }
  FUN_0c8cb8d4(param_1,0,0);
  func_0x0ca00540(*(undefined4 *)(param_1 + 0x14),0x10);
  func_0x0ca00540(*(undefined4 *)(param_1 + 0x14),2);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = FUN_0c8d0350(param_1,0x5a);
  uVar2 = FUN_0c8d0350(param_1,0x38);
  func_0x0ca003b0(uVar3,uVar1,uVar2);
  func_0x0ca002d0(*(undefined4 *)(param_1 + 0x14),&UNK_0ca1b401,0x2c,param_1);
  auStack_2c[0] = 0;
  uVar1 = func_0x0ca00998(*(undefined4 *)(param_1 + 0x14),auStack_2c);
  *(undefined4 *)(param_1 + 0x25c) = uVar1;
  func_0x0ca003e0(uVar1,0,0);
  func_0x0ca002d0(*(undefined4 *)(param_1 + 0x25c),&UNK_0c9869ad,0,param_1);
  func_0x0ca00e18(*(undefined4 *)(param_1 + 0x25c),0x7fff,0);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x330000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x3333);
  func_0x0ca000a0(*(undefined4 *)(param_1 + 0x25c),uStack_28,0);
  func_0x0ca00f90(*(undefined4 *)(param_1 + 0x25c),0xff,0);
  func_0x0ca010b0(*(undefined4 *)(param_1 + 0x25c),100,0);
  func_0x0ca00e18(*(undefined4 *)(param_1 + 0x25c),0x7fff,0x30000);
  uStack_24 = CONCAT13(uStack_24._3_1_,0xffffff);
  func_0x0ca000a0(*(undefined4 *)(param_1 + 0x25c),uStack_24,0x30000);
  func_0x0ca00f90(*(undefined4 *)(param_1 + 0x25c),0xff,0x30000);
  func_0x0ca00e18(*(undefined4 *)(param_1 + 0x25c),0x7fff,0x20000);
  uStack_20 = CONCAT13(uStack_20._3_1_,0xd84ff);
  func_0x0ca000a0(*(undefined4 *)(param_1 + 0x25c),uStack_20,0x20001);
  func_0x0ca00f90(*(undefined4 *)(param_1 + 0x25c),0xff,0x20001);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0xd84ff);
  uVar1 = func_0x0ca00508(uStack_1c,0xff);
  *(undefined4 *)(param_1 + 0x260) = uVar1;
  uVar1 = FUN_0c8c91e4(param_1);
  return uVar1;
}


