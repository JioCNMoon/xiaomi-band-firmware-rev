// FUN_0c50d0d8 @ 0xc50d0d8  (thumb)

void FUN_0c50d0d8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r4;
  uint uVar8;
  undefined4 *unaff_r7;
  uint uVar9;
  
  func_0x0c4c9188();
  func_0x0c4c91b0();
  iVar1 = func_0x0c4c8d58();
  func_0x0c4c7fa0(iVar1,0x2cbc23d0);
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c8980(unaff_r7 + 4,0,0x40);
  FUN_0c4f9950(*(undefined4 *)(unaff_r4 + 0x1c),0x3f,unaff_r7 + 4,0x40);
  iVar3 = FUN_0c3fb858();
  if ((iVar3 == 9) || (iVar3 = FUN_0c3fb858(), iVar3 == 0x12)) {
    func_0x0c4c9490(uVar2,unaff_r7 + 4);
    func_0x0c4c9160(uVar2,1,0);
  }
  else {
    func_0x0c4c9490(uVar2,unaff_r7 + 4);
  }
  uVar4 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar2,uVar4,0);
  uVar8 = 0;
  *(undefined1 *)((int)unaff_r7 + 2) = 0x99;
  *(undefined2 *)unaff_r7 = 0x9999;
  func_0x0c4c8a70(uVar2,*unaff_r7,0);
  func_0x0c4c8bf8(uVar2,1);
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  uVar4 = func_0x0c4c9448(uVar2,0,0x5a);
  unaff_r7[1] = uVar4;
  uVar5 = func_0x0c4c9448(uVar2,0,0x5b);
  unaff_r7[1] = uVar5;
  uVar6 = func_0x0c4c9448(uVar2,0,0x5c);
  unaff_r7[1] = uVar6;
  func_0x0c4c8030(unaff_r7 + 2,unaff_r7 + 4,uVar4,uVar5);
  uVar9 = (uint)*(ushort *)(iVar1 + 0x44);
  uVar7 = unaff_r7[2] & 0xffff;
  if (uVar9 + uVar7 < 0x130) {
    uVar8 = ((0x130 - uVar9) - uVar7) * 0x8000 >> 0x10;
  }
  if ((0xa7 < uVar7) &&
     ((iVar3 = FUN_0c3fb858(), iVar3 == 9 || (iVar3 = FUN_0c3fb858(), iVar3 == 0x12)))) {
    uVar8 = (int)(0x150 - (uVar9 + uVar7)) / 2 + 0xfU & 0xffff;
  }
  FUN_0c130d20(6,0x2cbc2400,0x2cb7aa24,0x2cd2c6e8);
  iVar3 = FUN_0c3fb858();
  if ((iVar3 == 9) || (iVar3 = FUN_0c3fb858(), iVar3 == 0x12)) {
    func_0x0c4c9188(iVar1,7,(0x141 - uVar8) - uVar9,0);
    func_0x0c4c8ef0(uVar2,iVar1,0x11);
  }
  else {
    func_0x0c4c9188(iVar1,7,uVar8,0);
    func_0x0c4c9188(uVar2,7,uVar9 + uVar8,0);
  }
  uVar7 = unaff_r7[3];
  if ((int)unaff_r7[3] < (int)*(uint *)(iVar1 + 0x48)) {
    uVar7 = *(uint *)(iVar1 + 0x48);
  }
  func_0x0c4c80e8();
  iVar1 = FUN_0c3fb858();
  if ((iVar1 != 9) && (iVar1 = FUN_0c3fb858(), iVar1 != 0x12)) {
    func_0x0c4c8628(uVar2,0x130 - uVar9,uVar7 & 0xffff);
    return;
  }
  func_0x0c4c8420(uVar2,0x200007d1);
  return;
}


