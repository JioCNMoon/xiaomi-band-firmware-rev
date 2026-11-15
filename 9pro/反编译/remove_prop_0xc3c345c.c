// remove_prop @ 0xc3c345c  (thumb)

void remove_prop(void)

{
  short sVar1;
  longlong lVar2;
  short sVar3;
  ushort uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  short sVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int unaff_r4;
  uint uVar15;
  int unaff_r7;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  
  uVar8 = func_0x0c1c12d0();
  if ((int)((uint)*(byte *)(unaff_r4 + 0x44) << 0x1f) < 0) {
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r4 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r4 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r4 + 0x38);
  }
  else {
    iVar10 = func_0x0c1bbd02();
    iVar11 = func_0x0c1c1d68();
    sVar3 = (*(short *)(unaff_r4 + 0x1a) + 1) - *(short *)(unaff_r4 + 0x16);
    *(int *)(unaff_r7 + 0x28) = (int)sVar3 + iVar11 + iVar10;
    *(int *)(unaff_r7 + 0x2c) = (int)sVar3;
    if (*(uint *)(unaff_r7 + 0x28) <= (uint)(int)sVar3) {
      return;
    }
    uVar9 = func_0x0c1bbd02();
    *(undefined4 *)(unaff_r7 + 0x18) = uVar9;
  }
  uVar9 = func_0x0c1b9ba4();
  FUN_0c3bd2fe(uVar9,unaff_r7 + 0x40,unaff_r7 + 0x38);
  sVar7 = *(short *)(unaff_r7 + 0x38) + -3;
  *(short *)(unaff_r7 + 0x38) = sVar7;
  iVar10 = func_0x0c1ba780();
  iVar11 = func_0x0c1ba780();
  sVar3 = sVar7 - (short)(iVar10 - iVar11 >> 1);
  *(int *)(unaff_r7 + 0x24) = (int)sVar3;
  iVar10 = func_0x0c1baf34();
  *(int *)(unaff_r7 + 0x1c) = iVar10;
  if (iVar10 == 1) {
    uVar18 = FUN_0c3bbdcc(*(short *)(unaff_r4 + 0x2e) * 10,10);
    sVar1 = *(short *)(unaff_r4 + 0x2c);
    *(uint *)(unaff_r7 + 0x20) = (uint)uVar18 / (uint)((ulonglong)uVar18 >> 0x20) & 0xffff;
    uVar18 = FUN_0c3bbdcc(sVar1 * 10);
    uVar17 = (uint)uVar18 / (uint)((ulonglong)uVar18 >> 0x20) & 0xffff;
  }
  else {
    uVar17 = (uint)*(ushort *)(unaff_r4 + 0x2e);
    *(uint *)(unaff_r7 + 0x20) = (uint)*(ushort *)(unaff_r4 + 0x2c);
  }
  func_0x0c1bf0b8(unaff_r7 + 0x90,uVar8);
  if (0 < sVar7) {
    iVar10 = unaff_r7 + 0x48;
    func_0x0c1c3dd8(iVar10);
    uVar6 = func_0x0c1ba780();
    *(undefined2 *)(unaff_r7 + 0x4c) = uVar6;
    uVar12 = func_0x0c1ba78e();
    *(byte *)(unaff_r7 + 0x59) = *(byte *)(unaff_r7 + 0x59) & 0xfb | (byte)((uVar12 & 1) << 2);
    uVar9 = FUN_0c3bc9b8();
    *(undefined4 *)(unaff_r7 + 0x48) = uVar9;
    uVar5 = func_0x0c1ba7a0();
    *(undefined1 *)(unaff_r7 + 0x58) = uVar5;
    iVar11 = unaff_r7 + 0x40;
    *(undefined4 *)(unaff_r7 + 0xc4) = 0x10000;
    *(int *)(unaff_r7 + 0xb4) = iVar11;
    *(short *)(unaff_r7 + 0xcc) = sVar7;
    *(int *)(unaff_r7 + 0xb0) = iVar10;
    func_0x0c1c0ad4();
    if (((2 < *(byte *)(unaff_r7 + 0x58)) && (*(short *)(unaff_r7 + 0x4c) != 0)) &&
       (iVar13 = func_0x0c1ec8e8((float)(longlong)(int)sVar7,(float)*(uint *)(unaff_r7 + 0x20),
                                 (float)uVar17,uVar8,iVar10,iVar11), iVar13 == 0)) {
      func_0x0c1c13b2(uVar8,iVar10,iVar11,sVar7);
    }
    func_0x0c1c0ad4();
  }
  if (0 < *(int *)(unaff_r7 + 0x24)) {
    iVar10 = unaff_r7 + 0x48;
    func_0x0c1c3dd8(iVar10);
    uVar6 = func_0x0c1ba780();
    *(undefined2 *)(unaff_r7 + 0x4c) = uVar6;
    uVar17 = func_0x0c1ba78e();
    *(byte *)(unaff_r7 + 0x59) = *(byte *)(unaff_r7 + 0x59) & 0xfb | (byte)((uVar17 & 1) << 2);
    uVar9 = FUN_0c3bc9b8();
    *(undefined4 *)(unaff_r7 + 0x48) = uVar9;
    uVar5 = func_0x0c1ba7a0();
    *(undefined4 *)(unaff_r7 + 0xc4) = 0x20000;
    *(undefined1 *)(unaff_r7 + 0x58) = uVar5;
    iVar11 = unaff_r7 + 0x40;
    *(short *)(unaff_r7 + 0xcc) = (short)*(undefined4 *)(unaff_r7 + 0x24);
    *(int *)(unaff_r7 + 0xb4) = iVar11;
    *(int *)(unaff_r7 + 0xb0) = iVar10;
    func_0x0c1c0ad4();
    uVar12 = (uint)*(ushort *)(unaff_r4 + 0x2c);
    uVar16 = (uint)*(ushort *)(unaff_r4 + 0x2e);
    uVar17 = ((uVar16 - uVar12) * *(int *)(unaff_r7 + 0x2c) * 10) / *(uint *)(unaff_r7 + 0x28) &
             0xffff;
    if (uVar17 < 10) {
      uVar17 = 10;
    }
    *(uint *)(unaff_r7 + 0x20) = uVar17;
    lVar2 = (longlong)(int)((uVar16 - uVar12) * 10 - uVar17) * (longlong)*(int *)(unaff_r7 + 0x18);
    sVar7 = func_0x0c486984((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),
                            *(uint *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c),0);
    uVar15 = uVar12 * 10 & 0xffff;
    uVar4 = sVar7 + (short)(uVar12 * 10);
    uVar17 = (uint)uVar4;
    uVar14 = *(int *)(unaff_r7 + 0x20) + (uint)uVar4 & 0xffff;
    if (((int)(uVar17 + uVar12 * -10) < 0 != SBORROW4(uVar17,uVar12 * 10)) &&
       (uVar17 = uVar15, (int)(uVar14 - (uVar12 * 10 & 0xffff)) < 5)) {
      uVar14 = uVar15 + 5 & 0xffff;
    }
    uVar12 = uVar16 * 10;
    if ((uVar14 != uVar12 && (int)(uVar14 + uVar16 * -10) < 0 == SBORROW4(uVar14,uVar12)) &&
       (uVar14 = uVar16 * 10 & 0xffff, (int)(uVar12 - uVar17) < 5)) {
      uVar17 = uVar14 - 5 & 0xffff;
    }
    uVar19 = CONCAT44(uVar17,uVar14);
    if (*(int *)(unaff_r7 + 0x1c) == 1) {
      uVar9 = FUN_0c3bbdcc(uVar14);
      uVar19 = FUN_0c3bbdcc(uVar17,uVar9);
    }
    if ((2 < *(byte *)(unaff_r7 + 0x58)) && (*(short *)(unaff_r7 + 0x4c) != 0)) {
      *(int *)(unaff_r7 + 0x2c) = (int)uVar19;
      iVar13 = func_0x0c1ec8e8((float)(longlong)*(int *)(unaff_r7 + 0x24),
                               (float)(uVar19 >> 0x20) / 10.0,(float)(uVar19 & 0xffffffff) / 10.0,
                               uVar8,iVar10,iVar11);
      if (iVar13 == 0) {
        func_0x0c1c13b2(uVar8,iVar10,iVar11,sVar3);
      }
    }
    func_0x0c1c0ad4();
  }
  return;
}


