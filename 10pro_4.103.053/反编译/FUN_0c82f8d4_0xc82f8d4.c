// FUN_0c82f8d4 @ 0xc82f8d4  (thumb)

void FUN_0c82f8d4(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = func_0x0c5965a8();
  sVar7 = *(short *)(param_2 + 1);
  if (sVar7 == 0) {
    sVar7 = 1;
  }
  uVar2 = FUN_0c20010c();
  uVar3 = FUN_0ca9d318(sVar7);
  FUN_0c1ffaf8(uVar3,uVar2,0x2cc95418);
  FUN_0c1ffbe0(uVar2,0x2cc6a66c,0x2cc933e4);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a67c,uVar2);
  iVar4 = FUN_0c1ff808(uVar2,0x2cc6a6f8);
  if ((iVar4 == 0) || (iVar5 = FUN_0c2002b4(), iVar5 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(iVar4 + 0x10);
  }
  func_0x0c5963e8(uVar1,uVar3);
  FUN_0c1feff0(uVar2);
  func_0x0c597708(uVar1,param_3);
  func_0x0c596f88(uVar1,1);
  uVar2 = func_0x0c597298(param_1);
  uVar6 = (uint)(param_3 * 5) >> 7;
  func_0x0c596ac8(uVar1,uVar2,1,uVar6,uVar6);
  func_0x0c596d80(uVar1,0xff,0);
  iVar4 = FUN_0c8abdc0(*param_2);
  if (iVar4 == 0) {
    uStack_24 = 0xffe61b;
  }
  else {
    uStack_28 = 0;
    uStack_24 = uStack_28;
  }
  (*(code *)0x2c5a19)(uVar1,uStack_24,0);
  return;
}


