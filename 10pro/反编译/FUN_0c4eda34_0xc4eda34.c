// FUN_0c4eda34 @ 0xc4eda34  (thumb)

void FUN_0c4eda34(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r6;
  undefined4 uStack_1c;
  
  *(undefined4 *)(param_4 + 0x6c) = param_1;
  *(undefined4 *)(unaff_r6 + 0xc) = 0xd;
  uRam20115cb8 = func_0x0c4c81e0(0x11,0);
  chartDataSetsParse();
  uVar3 = uRam20115cb8;
  func_0x0c4c93a8();
  uVar1 = func_0x0c4c86f8();
  func_0x0c4c93a8();
  uVar2 = func_0x0c4c8aa0();
  func_0x0c4c8628(uVar3,uVar1,uVar2);
  func_0x0c4c9188(uRam20115cb8,2,0);
  func_0x0c4c8960(uRam20115cb8,0x20000);
  uVar3 = padStart(uRam20115cb8);
  func_0x0c4c9188(uVar3,9,0,0xffffffe6);
  uVar1 = func_0x0c4c8f30(uRam20115cb8);
  func_0x0c4c8420(uVar1,0x130);
  FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0xaa0000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0xaaaa);
  func_0x0c4c8a70(uVar1,uStack_1c,0);
  func_0x0c4c8830(uVar1,2,0);
  uVar2 = FUN_0c125c38(0x2cbc1be8);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c8ef0(uVar1,uVar3,0xe,0,0x10);
  return;
}


