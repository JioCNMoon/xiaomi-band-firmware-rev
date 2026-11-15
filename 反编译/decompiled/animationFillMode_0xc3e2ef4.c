/* animationFillMode @ 0xc3e2ef4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void animationFillMode(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  uint unaff_r9;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  int iStack00000008;
  
  iVar6 = -((int)(unaff_r9 << 0x1a) >> 0x1f);
  iStack00000008 = iVar6;
  func_0x0c130d74(6,_DAT_0c3e2f44,_DAT_0c3e2f38,unaff_r9 >> 5);
  func_0x0c6b3ab0(*(undefined4 *)(unaff_r4 + 0x140),0,iVar6 + (unaff_r9 >> 6),unaff_r9 >> 6);
  func_0x0c6b3b3c(unaff_r7 + 4,*(undefined4 *)(unaff_r4 + 0x140));
  uVar2 = *(undefined2 *)(unaff_r7 + 0x18);
  uVar1 = *(undefined1 *)(unaff_r7 + 0x1a);
  fVar8 = *(float *)(unaff_r7 + 0x14);
  func_0x0c4c89d4(unaff_r7 + 0x38,0);
  func_0x0c36f5b4();
  uVar9 = func_0x0c36f5d4();
  *(undefined8 *)(unaff_r7 + 0x38) = uVar9;
  iVar6 = func_0x0c39da48();
  *(undefined2 *)(unaff_r7 + 0x54) = uVar2;
  *(undefined1 *)(unaff_r7 + 0x56) = uVar1;
  if (iVar6 == 0) {
    *(float *)(unaff_r7 + 0x50) = fVar8;
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 4);
    *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 8);
    *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x20);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    *(undefined4 *)(unaff_r7 + 0x44) = uRam0c3e2f20;
    *(undefined4 *)(unaff_r7 + 0x48) = 0x3f800000;
    *(undefined4 *)(unaff_r7 + 0x4c) = uRam0c3e2f24;
    *(undefined4 *)(unaff_r7 + 0x50) = 0x40800000;
    *(undefined4 *)(unaff_r7 + 0x58) = uRam0c3e2f28;
    *(undefined4 *)(unaff_r7 + 0x5c) = uRam0c3e2f2c;
    uVar3 = uRam0c3e2f30;
  }
  fVar7 = *(float *)(unaff_r4 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x60) = uVar3;
  *(undefined1 *)(unaff_r7 + 0x6c) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 100) = *(undefined1 *)(unaff_r7 + 0x28);
  uVar3 = *(undefined4 *)(unaff_r7 + 8);
  uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r4 + 0x10c) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r4 + 0x110) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x114) = uVar4;
  *(undefined4 *)(unaff_r4 + 0x118) = uVar5;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x18);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r4 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r4 + 0x120) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x124) = uVar4;
  *(undefined4 *)(unaff_r4 + 0x128) = uVar5;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x2c);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x30);
  *(undefined4 *)(unaff_r4 + 300) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r4 + 0x130) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x134) = uVar4;
  *(undefined4 *)(unaff_r4 + 0x138) = uVar5;
  *(float *)(unaff_r7 + 0x68) = fVar7 + fVar8;
  *(undefined1 *)(unaff_r7 + 0x65) = unaff_r8;
  *(undefined1 *)(unaff_r7 + 0x6d) = 0;
  *(undefined4 *)(unaff_r4 + 0x13c) = *(undefined4 *)(unaff_r7 + 0x34);
  func_0x0c6b3e78(*(undefined4 *)(unaff_r4 + 0x140));
  iVar6 = iRam0c3e2f34;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  func_0x0c2297f4(*(undefined4 *)(unaff_r4 + 0x20),unaff_r7 + 0x38,*(undefined2 *)(iVar6 + 4));
  func_0x0c67de50(*(undefined4 *)(unaff_r7 + 0x50));
  func_0x0c67de50(*(undefined4 *)(unaff_r7 + 0x4c));
  func_0x0c67de50(*(undefined4 *)(unaff_r7 + 0x48));
  iStack00000008 = func_0x0c67de50(*(undefined4 *)(unaff_r7 + 0x44));
  func_0x0c67de50(*(undefined4 *)(unaff_r7 + 0x40));
  func_0x0c130d74(6,uRam0c3e2f3c,_DAT_0c3e2f38);
  return;
}

