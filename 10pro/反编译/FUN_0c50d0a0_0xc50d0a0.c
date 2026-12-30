// FUN_0c50d0a0 @ 0xc50d0a0  (thumb)

void FUN_0c50d0a0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 unaff_r4;
  uint uVar9;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint uVar10;
  undefined4 uStack_78;
  uint uStack_70;
  uint uStack_6c;
  undefined1 auStack_68 [68];
  
  *unaff_r6 = unaff_r4;
  unaff_r6[1] = unaff_r6;
  *(char *)(unaff_r7 + 0x1c) = (char)unaff_r4;
  uVar1 = func_0x0c4c81e0(0x11,0);
  uRam20117740 = uVar1;
  chartDataSetsParse();
  func_0x0c4c8628(uVar1,0x130,0x200007d1);
  func_0x0c4c9188(uVar1,5,0,0xffffff95);
  func_0x0c4c91b0(uVar1,0x10);
  iVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(iVar2,0x2cbc23d0);
  uVar3 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8980(auStack_68,0,0x40);
  FUN_0c4f9950(*(undefined4 *)(param_2 + 0x1c),0x3f,auStack_68,0x40);
  iVar4 = FUN_0c3fb858();
  if ((iVar4 == 9) || (iVar4 = FUN_0c3fb858(), iVar4 == 0x12)) {
    func_0x0c4c9490(uVar3,auStack_68);
    func_0x0c4c9160(uVar3,1,0);
  }
  else {
    func_0x0c4c9490(uVar3,auStack_68);
  }
  uVar5 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar3,uVar5,0);
  uVar9 = 0;
  uStack_78 = CONCAT13(uStack_78._3_1_,0x990000);
  uStack_78 = CONCAT22(uStack_78._2_2_,0x9999);
  func_0x0c4c8a70(uVar3,uStack_78,0);
  func_0x0c4c8bf8(uVar3,1);
  uStack_70 = 0;
  uStack_6c = 0;
  uVar5 = func_0x0c4c9448(uVar3,0,0x5a);
  uVar6 = func_0x0c4c9448(uVar3,0,0x5b);
  uVar7 = func_0x0c4c9448(uVar3,0,0x5c);
  func_0x0c4c8030(&uStack_70,auStack_68,uVar5,uVar6,uVar7,0x1fffffff,0);
  uVar10 = (uint)*(ushort *)(iVar2 + 0x44);
  uVar8 = uStack_70 & 0xffff;
  if (uVar10 + uVar8 < 0x130) {
    uVar9 = ((0x130 - uVar10) - uVar8) * 0x8000 >> 0x10;
  }
  if ((0xa7 < uVar8) &&
     ((iVar4 = FUN_0c3fb858(), iVar4 == 9 || (iVar4 = FUN_0c3fb858(), iVar4 == 0x12)))) {
    uVar9 = (int)(0x150 - (uVar10 + uVar8)) / 2 + 0xfU & 0xffff;
  }
  FUN_0c130d20(6,0x2cbc2400,0x2cb7aa24,0x2cd2c6e8,uVar10,uVar8,uVar9);
  iVar4 = FUN_0c3fb858();
  if ((iVar4 == 9) || (iVar4 = FUN_0c3fb858(), iVar4 == 0x12)) {
    func_0x0c4c9188(iVar2,7,(0x141 - uVar9) - uVar10,0);
    func_0x0c4c8ef0(uVar3,iVar2,0x11,0,0);
  }
  else {
    func_0x0c4c9188(iVar2,7,uVar9,0);
    func_0x0c4c9188(uVar3,7,uVar10 + uVar9,0);
  }
  uVar8 = uStack_6c;
  if ((int)uStack_6c < (int)*(uint *)(iVar2 + 0x48)) {
    uVar8 = *(uint *)(iVar2 + 0x48);
  }
  func_0x0c4c80e8(uVar1,uVar8 & 0xffff);
  iVar2 = FUN_0c3fb858();
  if ((iVar2 != 9) && (iVar2 = FUN_0c3fb858(), iVar2 != 0x12)) {
    func_0x0c4c8628(uVar3,0x130 - uVar10,uVar8 & 0xffff);
    return;
  }
  func_0x0c4c8420(uVar3,0x200007d1);
  return;
}


