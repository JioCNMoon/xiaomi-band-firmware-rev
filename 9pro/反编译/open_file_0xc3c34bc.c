// open_file @ 0xc3c34bc  (thumb)

void open_file(void)

{
  longlong lVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 in_r3;
  uint uVar9;
  int unaff_r4;
  int unaff_r5;
  uint uVar10;
  int unaff_r7;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  
  *(undefined4 *)(unaff_r7 + 0x24) = in_r3;
  iVar6 = func_0x0c1baf34();
  *(int *)(unaff_r7 + 0x1c) = iVar6;
  if (iVar6 == 1) {
    uVar13 = FUN_0c3bbdcc(*(short *)(unaff_r4 + 0x2e) * 10,10);
    sVar5 = *(short *)(unaff_r4 + 0x2c);
    *(uint *)(unaff_r7 + 0x20) = (uint)uVar13 / (uint)((ulonglong)uVar13 >> 0x20) & 0xffff;
    uVar13 = FUN_0c3bbdcc(sVar5 * 10);
    uVar12 = (uint)uVar13 / (uint)((ulonglong)uVar13 >> 0x20) & 0xffff;
  }
  else {
    uVar12 = (uint)*(ushort *)(unaff_r4 + 0x2e);
    *(uint *)(unaff_r7 + 0x20) = (uint)*(ushort *)(unaff_r4 + 0x2c);
  }
  func_0x0c1bf0b8(unaff_r7 + 0x90);
  if (0 < unaff_r5) {
    func_0x0c1c3dd8(unaff_r7 + 0x48);
    uVar4 = func_0x0c1ba780();
    *(undefined2 *)(unaff_r7 + 0x4c) = uVar4;
    uVar7 = func_0x0c1ba78e();
    *(byte *)(unaff_r7 + 0x59) = *(byte *)(unaff_r7 + 0x59) & 0xfb | (byte)((uVar7 & 1) << 2);
    uVar8 = FUN_0c3bc9b8();
    *(undefined4 *)(unaff_r7 + 0x48) = uVar8;
    uVar3 = func_0x0c1ba7a0();
    *(undefined1 *)(unaff_r7 + 0x58) = uVar3;
    *(undefined4 *)(unaff_r7 + 0xc4) = 0x10000;
    *(int *)(unaff_r7 + 0xb4) = unaff_r7 + 0x40;
    *(short *)(unaff_r7 + 0xcc) = (short)unaff_r5;
    *(int *)(unaff_r7 + 0xb0) = unaff_r7 + 0x48;
    func_0x0c1c0ad4();
    if (((2 < *(byte *)(unaff_r7 + 0x58)) && (*(short *)(unaff_r7 + 0x4c) != 0)) &&
       (iVar6 = func_0x0c1ec8e8((float)(longlong)unaff_r5,(float)*(uint *)(unaff_r7 + 0x20),
                                (float)uVar12), iVar6 == 0)) {
      func_0x0c1c13b2();
    }
    func_0x0c1c0ad4();
  }
  if (0 < *(int *)(unaff_r7 + 0x24)) {
    func_0x0c1c3dd8(unaff_r7 + 0x48);
    uVar4 = func_0x0c1ba780();
    *(undefined2 *)(unaff_r7 + 0x4c) = uVar4;
    uVar12 = func_0x0c1ba78e();
    *(byte *)(unaff_r7 + 0x59) = *(byte *)(unaff_r7 + 0x59) & 0xfb | (byte)((uVar12 & 1) << 2);
    uVar8 = FUN_0c3bc9b8();
    *(undefined4 *)(unaff_r7 + 0x48) = uVar8;
    uVar3 = func_0x0c1ba7a0();
    *(undefined4 *)(unaff_r7 + 0xc4) = 0x20000;
    *(undefined1 *)(unaff_r7 + 0x58) = uVar3;
    *(short *)(unaff_r7 + 0xcc) = (short)*(undefined4 *)(unaff_r7 + 0x24);
    *(int *)(unaff_r7 + 0xb4) = unaff_r7 + 0x40;
    *(int *)(unaff_r7 + 0xb0) = unaff_r7 + 0x48;
    func_0x0c1c0ad4();
    uVar7 = (uint)*(ushort *)(unaff_r4 + 0x2c);
    uVar11 = (uint)*(ushort *)(unaff_r4 + 0x2e);
    uVar12 = ((uVar11 - uVar7) * *(int *)(unaff_r7 + 0x2c) * 10) / *(uint *)(unaff_r7 + 0x28) &
             0xffff;
    if (uVar12 < 10) {
      uVar12 = 10;
    }
    *(uint *)(unaff_r7 + 0x20) = uVar12;
    lVar1 = (longlong)(int)((uVar11 - uVar7) * 10 - uVar12) * (longlong)*(int *)(unaff_r7 + 0x18);
    sVar5 = func_0x0c486984((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                            *(uint *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c),0);
    uVar10 = uVar7 * 10 & 0xffff;
    uVar2 = sVar5 + (short)(uVar7 * 10);
    uVar12 = (uint)uVar2;
    uVar9 = *(int *)(unaff_r7 + 0x20) + (uint)uVar2 & 0xffff;
    if (((int)(uVar12 + uVar7 * -10) < 0 != SBORROW4(uVar12,uVar7 * 10)) &&
       (uVar12 = uVar10, (int)(uVar9 - (uVar7 * 10 & 0xffff)) < 5)) {
      uVar9 = uVar10 + 5 & 0xffff;
    }
    uVar7 = uVar11 * 10;
    if ((uVar9 != uVar7 && (int)(uVar9 + uVar11 * -10) < 0 == SBORROW4(uVar9,uVar7)) &&
       (uVar9 = uVar11 * 10 & 0xffff, (int)(uVar7 - uVar12) < 5)) {
      uVar12 = uVar9 - 5 & 0xffff;
    }
    uVar14 = CONCAT44(uVar12,uVar9);
    if (*(int *)(unaff_r7 + 0x1c) == 1) {
      uVar8 = FUN_0c3bbdcc(uVar9);
      uVar14 = FUN_0c3bbdcc(uVar12,uVar8);
    }
    if ((2 < *(byte *)(unaff_r7 + 0x58)) && (*(short *)(unaff_r7 + 0x4c) != 0)) {
      *(int *)(unaff_r7 + 0x2c) = (int)uVar14;
      iVar6 = func_0x0c1ec8e8((float)(longlong)*(int *)(unaff_r7 + 0x24),
                              (float)(uVar14 >> 0x20) / 10.0,(float)(uVar14 & 0xffffffff) / 10.0);
      if (iVar6 == 0) {
        func_0x0c1c13b2();
      }
    }
    func_0x0c1c0ad4();
  }
  return;
}


