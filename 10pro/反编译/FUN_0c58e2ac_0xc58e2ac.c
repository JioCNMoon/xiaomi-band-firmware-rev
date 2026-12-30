// FUN_0c58e2ac @ 0xc58e2ac  (thumb)

void FUN_0c58e2ac(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  uint uStack_cc;
  uint uStack_c8;
  undefined1 auStack_a8 [132];
  
  FUN_0c130d20(6,0x2cbe1b10,0x2cbe1664,0x2cd3bf50);
  iRam2011e768 = param_1;
  uVar1 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar1,0x2cbe1b40);
  func_0x0c4c9188(uVar1,2,0,0x18);
  uVar1 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c8628(uVar1,0x150,0x200007d1);
  uStack_cc = uStack_cc & 0xff000000;
  func_0x0c4c8cb8(uVar1,uStack_cc,0);
  func_0x0c4c8770(uVar1,0,0);
  func_0x0c4c89c0(uVar1,0,0);
  func_0x0c4c7c60(uVar1,0,0);
  func_0x0c4c80a0(uVar1,0,0);
  func_0x0c4c93c0(uVar1,0,0);
  func_0x0c4c8248(uVar1,0,0);
  func_0x0c4c9188(uVar1,2,0,0x80);
  FUN_0c130d20(6,0x2cbd7f14,0x2cbe1a04,0x2cd3bf50,*(undefined4 *)(iRam2011e768 + 0x2c));
  uVar7 = *(undefined4 *)(iRam2011e768 + 0x2c);
  uVar2 = FUN_0c566a44(uVar1);
  func_0x0c4c8420(uVar2,0x144);
  func_0x0c4c8af8(uVar2,0x110,0);
  uStack_c8 = uStack_c8 & 0xff000000;
  func_0x0c4c8cb8(uVar2,uStack_c8,0);
  func_0x0c4c8ef0(uVar2,uVar1,2,0,0);
  func_0x0c4c83f0(uVar2,&UNK_0c64e18d,7,0);
  uVar3 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8420(uVar3,0x144);
  uVar4 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar3,uVar4,0);
  func_0x0c4c8ef0(uVar3,uVar2,2,0,0);
  func_0x0c4c8830(uVar3,2,0);
  uVar4 = FUN_0c125c38(0x2cbe1a60);
  func_0x0c4c9490(uVar3,uVar4);
  uVar4 = func_0x0c4c94c0(uVar2);
  iVar5 = FUN_0c3fb858();
  if ((iVar5 == 0x12) || (iVar5 = FUN_0c3fb858(), iVar5 == 8)) {
    uVar6 = Keyboard(0x2010d090);
    func_0x0c4c90d8(uVar4,uVar6,0xff2750,0x2cb417c4,0x2cbdfc00);
    uVar6 = Keyboard(0x2010d090);
    func_0x0c4c90d8(uVar4,uVar6,0xff2750,0x2cbbd668,*(undefined1 *)(param_3 + 0x11));
  }
  else {
    uVar6 = Keyboard(0x2010d090);
    func_0x0c4c90d8(uVar4,uVar6,0xff2750,0x2cbbd668,*(undefined1 *)(param_3 + 0x11));
    uVar6 = Keyboard(0x2010d090);
    func_0x0c4c90d8(uVar4,uVar6,0xff2750,0x2cb417c4,0x2cbdfc00);
  }
  func_0x0c4c8ef0(uVar4,uVar3,0xe,0,8);
  uVar3 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8980(auStack_a8,0,0x80);
  func_0x0c4c8a70(uVar3,0xe5e5e5,0);
  func_0x0c4c8420(uVar3,0x144);
  uVar6 = Keyboard(0x2010ce2c);
  func_0x0c4c8e78(uVar3,uVar6,0);
  func_0x0c4c8830(uVar3,1,0);
  func_0x0c4c8ef0(uVar3,uVar4,0xe,0,8);
  uVar4 = FUN_0c125c38(0x2cbe1a48);
  FUN_0c12a8bc(auStack_a8,0x7f,uVar4,*(undefined1 *)(param_3 + 0x10));
  func_0x0c4c9490(uVar3,auStack_a8);
  func_0x0c4c8090(uVar2);
  uVar3 = FUN_0c567c04(uVar1,extraout_r1,uVar7,0,1);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x10);
  uVar2 = FUN_0c125c38(0x2cbe1b6c);
  uVar2 = FUN_0c5669ac(uVar1,uVar2,&UNK_0c64e225,0);
  func_0x0c4c8628(uVar2,0x144,0x58);
  func_0x0c4c8500(uVar2,100,0);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0,0x18);
  uVar3 = FUN_0c988490(uVar2);
  func_0x0c4c8a70(uVar3,0xffffff,0);
  uVar3 = FUN_0c125c38(0x2cbdc648);
  uVar3 = FUN_0c5669ac(uVar1,uVar3,&UNK_0c64e225,1);
  func_0x0c4c8628(uVar3,0x144,0x58);
  func_0x0c4c8500(uVar3,100,0);
  uVar4 = FUN_0c988490(uVar3);
  func_0x0c4c8a70(uVar4,0xffffff,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,8);
  func_0x0c4c93c0(uVar1,4,0);
  return;
}


