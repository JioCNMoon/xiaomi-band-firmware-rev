// FUN_0c8e6ade @ 0xc8e6ade  (thumb)

undefined4 FUN_0c8e6ade(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  auStack_40[0] = 0;
  uVar1 = func_0x0ca00e80(param_4,auStack_40);
  func_0x0ca000c0(uVar1,8);
  uVar2 = FUN_0c8d0350(*(undefined4 *)(param_1 + 4),0x38);
  uVar3 = FUN_0c8d0350(*(undefined4 *)(param_1 + 4),0x38);
  func_0x0ca003b0(uVar1,uVar2,uVar3);
  func_0x0ca00e18(uVar1,0x7fff,0);
  func_0x0ca00f90(uVar1,0xff,0);
  func_0x0ca00908(uVar1,0xff,0);
  uStack_3c = (uint)uStack_3c._3_1_ << 0x18;
  func_0x0ca000a0(uVar1,uStack_3c,0);
  uStack_38 = CONCAT13(uStack_38._3_1_,0x990000);
  uStack_38 = CONCAT22(uStack_38._2_2_,0x9999);
  func_0x0ca007b0(uVar1,uStack_38,0);
  uVar2 = FUN_0c8d0350(*(undefined4 *)(param_1 + 4),3);
  func_0x0ca00190(uVar1,uVar2,0);
  uStack_34 = CONCAT13(uStack_34._3_1_,0x666666);
  func_0x0ca007b0(uVar1,uStack_34,0x20);
  uStack_30 = CONCAT13(uStack_30._3_1_,0x330000);
  uStack_30 = CONCAT22(uStack_30._2_2_,0x3333);
  func_0x0ca007b0(uVar1,uStack_30,0x80);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
  func_0x0ca000a0(uVar1,uStack_2c,1);
  uStack_28 = CONCAT13(uStack_28._3_1_,0xd0000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x84ff);
  func_0x0ca007b0(uVar1,uStack_28,1);
  uVar2 = FUN_0c8d0350(*(undefined4 *)(param_1 + 4),0xf);
  func_0x0ca00190(uVar1,uVar2,1);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x90000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x5cb2);
  func_0x0ca007b0(uVar1,uStack_24,0x21);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x666666);
  func_0x0ca000a0(uVar1,uStack_20,0x81);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x50000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x3566);
  func_0x0ca007b0(uVar1,uStack_1c,0x81);
  return uVar1;
}


