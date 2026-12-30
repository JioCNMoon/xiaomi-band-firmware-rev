// FUN_0c575dd8 @ 0xc575dd8  (thumb)

void FUN_0c575dd8(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 uStack_ac;
  char acStack_a4 [8];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined2 uStack_90;
  undefined1 auStack_8e [2];
  undefined4 uStack_8c;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined *puStack_60;
  undefined4 uStack_40;
  
  *param_3 = unaff_r4;
  param_3[1] = unaff_r4;
  param_3[2] = unaff_r7;
  *(short *)(param_2 + 0x30) = (short)param_1;
  cRam2011d342 = cRam2011d342 + -1;
  if (cRam2011d342 != '\0') {
    func_0x0c4c8d60(*(undefined4 *)(param_1 + 0xc),0x2cbbd668,cRam2011d342);
    return;
  }
  if (iRam2011d344 != 0) {
    func_0x0c4c8c08(iRam2011d344,param_2,param_3 + 3);
    iRam2011d344 = 0;
  }
  readjust_scroll(acStack_a4,7);
  FUN_0c130d20(6,0x2cbdbeac,0x2cbdac74,0x2cd38448,acStack_a4[0]);
  if (acStack_a4[0] != '\x01') {
    uRam2011d351 = 10;
    FUN_0c57569c(0);
    return;
  }
  func_0x0c4c8a30(iRam2011d360);
  FUN_0c56d198(1);
  FUN_0c56d574();
  uVar2 = FUN_0c9904d4(iRam2011d360);
  func_0x0c4c9188(uVar2,2,4,0x3b);
  func_0x0c4c8980(auStack_8e,0,0x1e);
  uStack_94 = 0x1e0001;
  uStack_9c = 0x2cbdbedc;
  uStack_90 = 0x50;
  uStack_98 = 0x2cbc8160;
  uStack_8c = 0xffffffff;
  FUN_0c99050c(uVar2,&uStack_9c,1);
  FUN_0c9907e4(uVar2);
  uVar3 = func_0x0c4c8f30(iRam2011d360);
  uVar4 = Keyboard(0x2010cf58);
  func_0x0c4c8e78(uVar3,uVar4,0);
  func_0x0c4c8420(uVar3,0x130);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0xfffffffc,0x14);
  func_0x0c4c8830(uVar3,2,0);
  uVar2 = FUN_0c125c38(0x2cbdbefc);
  func_0x0c4c9490(uVar3,uVar2);
  uVar2 = func_0x0c4c80d0(iRam2011d360);
  func_0x0c4c8628(uVar2,0x92,10);
  func_0x0c4c7c08(uVar2,0x60,0x15f);
  func_0x0c4c83d8(uVar2,0,100);
  func_0x0c4c90a8(uVar2,0);
  func_0x0c4c8cb8(uVar2,0xffffff,0);
  uVar1 = (uint)uStack_ac >> 0x10;
  uStack_ac = CONCAT22((ushort)uVar1 & 0xff00,0xdcc7);
  func_0x0c4c8cb8(uVar2,uStack_ac,0x20000);
  uVar3 = func_0x0c4c8f30(iRam2011d360);
  FUN_0c3ff898(uVar3,0x2010ce5c,0x99,0);
  func_0x0c4c8420(uVar3,0x130);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c9188(uVar3,5,0,0xffffffa4);
  uVar4 = FUN_0c125c38(0x2cbdbf24);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x10);
  *(undefined4 *)(iRam2011d360 + 0x18) = uVar3;
  func_0x0c4c8930(&uStack_70);
  puStack_6c = &UNK_0c635691;
  uStack_40 = 60000;
  puStack_60 = &UNK_0c63569d;
  uStack_70 = uVar2;
  func_0x0c4c7ce0(&uStack_70);
  return;
}


