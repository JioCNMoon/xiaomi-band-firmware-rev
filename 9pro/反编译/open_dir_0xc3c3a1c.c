// open_dir @ 0xc3c3a1c  (thumb)

void open_dir(void)

{
  longlong lVar1;
  ushort uVar2;
  short sVar3;
  undefined1 uVar4;
  short sVar5;
  undefined2 uVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  short sVar11;
  int iVar12;
  uint in_r3;
  int unaff_r4;
  uint uVar13;
  uint uVar14;
  int unaff_r7;
  uint uVar15;
  
  if (in_r3 < *(uint *)(unaff_r7 + 0x28)) {
    uVar10 = func_0x0c1bbd02();
    *(undefined4 *)(unaff_r7 + 0x14) = uVar10;
    uVar10 = func_0x0c1b9ba4();
    FUN_0c3bd2fe(uVar10,unaff_r7 + 0x34,unaff_r7 + 0x32);
    sVar7 = *(short *)(unaff_r7 + 0x32) + -3;
    *(uint *)(unaff_r7 + 0x10) =
         (*(ushort *)(unaff_r4 + 0x18) + 1) - (uint)*(ushort *)(unaff_r4 + 0x14) & 0xffff;
    *(short *)(unaff_r7 + 0x32) = sVar7;
    uVar10 = func_0x0c1ba780();
    *(undefined4 *)(unaff_r7 + 0x24) = uVar10;
    iVar8 = func_0x0c1ba780();
    iVar12 = *(int *)(unaff_r7 + 0x24);
    uVar10 = func_0x0c1bae24();
    *(undefined4 *)(unaff_r7 + 0x20) = uVar10;
    uVar9 = func_0x0c1bae32();
    sVar3 = (short)((uint)((iVar12 - iVar8) * 0x8000) >> 0x10);
    sVar5 = func_0x0c1ba65a();
    uVar2 = sVar5 + (short)uVar9;
    *(uint *)(unaff_r7 + 0xc) = uVar9 & 0xffff;
    *(uint *)(unaff_r7 + 8) = (uint)uVar2;
    *(int *)(unaff_r7 + 0x1c) = (int)(short)uVar2;
    iVar8 = func_0x0c1baf34();
    *(int *)(unaff_r7 + 0x18) = iVar8;
    if (iVar8 == 1) {
      sVar11 = (short)*(undefined4 *)(unaff_r7 + 0x10) - (short)*(undefined4 *)(unaff_r7 + 0x20);
      sVar5 = sVar11 - (short)*(undefined4 *)(unaff_r7 + 0x24);
    }
    else {
      sVar11 = (short)*(undefined4 *)(unaff_r7 + 0x20) + (short)*(undefined4 *)(unaff_r7 + 0x24);
      sVar5 = (short)*(undefined4 *)(unaff_r7 + 0x20);
    }
    *(short *)(unaff_r7 + 0x3c) = sVar11;
    *(short *)(unaff_r7 + 0x38) = sVar5;
    *(short *)(unaff_r7 + 0x3a) = (short)uVar9;
    *(short *)(unaff_r7 + 0x3e) = (short)*(undefined4 *)(unaff_r7 + 0x1c);
    func_0x0c1bf0b8(unaff_r7 + 0x48);
    if (0 < sVar7) {
      func_0x0c1c3e7c(unaff_r7 + 0x90);
      uVar10 = FUN_0c3bc9b8();
      *(undefined4 *)(unaff_r7 + 0x94) = uVar10;
      uVar4 = func_0x0c1ba7a0();
      *(undefined1 *)(unaff_r7 + 0x93) = uVar4;
      uVar6 = func_0x0c1ba6ba();
      *(undefined4 *)(unaff_r7 + 0x4c) = 0x2c6917c8;
      *(undefined4 *)(unaff_r7 + 0x7c) = 0x10000;
      *(undefined2 *)(unaff_r7 + 0x90) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x50) = 2;
      *(int *)(unaff_r7 + 0x54) = unaff_r7 + 0x38;
      *(int *)(unaff_r7 + 0x58) = unaff_r7 + 0x90;
      func_0x0c1c0ad4();
      func_0x0c1c1a90();
      func_0x0c1c0ad4();
    }
    if (0 < (short)(sVar7 - sVar3)) {
      func_0x0c1c3e7c(unaff_r7 + 0x90);
      uVar10 = FUN_0c3bc9b8();
      *(undefined4 *)(unaff_r7 + 0x94) = uVar10;
      uVar4 = func_0x0c1ba7a0();
      *(undefined1 *)(unaff_r7 + 0x93) = uVar4;
      uVar10 = func_0x0c1ba6ba();
      iVar8 = *(int *)(unaff_r7 + 0x1c) - uVar9;
      *(undefined4 *)(unaff_r7 + 4) = uVar10;
      uVar15 = (uint)(*(int *)(unaff_r7 + 0x2c) * iVar8 * 10) / *(uint *)(unaff_r7 + 0x28) & 0xffff;
      if (uVar15 < 10) {
        uVar15 = 10;
      }
      iVar12 = *(int *)(unaff_r7 + 0xc);
      lVar1 = (longlong)(int)(iVar8 * 10 - uVar15) * (longlong)*(int *)(unaff_r7 + 0x14);
      sVar7 = func_0x0c486984((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                              *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c),0);
      uVar13 = iVar12 * 10;
      uVar14 = uVar13 & 0xffff;
      uVar2 = sVar7 + (short)uVar13;
      uVar13 = (uint)uVar2;
      uVar15 = uVar15 + uVar2 & 0xffff;
      if (((int)(uVar13 + uVar9 * -10) < 0 != SBORROW4(uVar13,uVar9 * 10)) &&
         (uVar13 = uVar14, (int)(uVar15 - uVar14) < 5)) {
        uVar15 = uVar14 + 5 & 0xffff;
      }
      uVar9 = *(int *)(unaff_r7 + 0x1c) * 10;
      if ((uVar15 != uVar9 &&
           (int)(uVar15 + *(int *)(unaff_r7 + 0x1c) * -10) < 0 == SBORROW4(uVar15,uVar9)) &&
         (uVar15 = *(int *)(unaff_r7 + 8) * 10 & 0xffff, (int)(uVar15 - uVar13) < 5)) {
        uVar13 = uVar15 - 5 & 0xffff;
      }
      sVar7 = *(short *)(unaff_r7 + 0x20);
      if (*(int *)(unaff_r7 + 0x18) == 1) {
        sVar5 = (short)*(undefined4 *)(unaff_r7 + 0x10) - sVar7;
        sVar7 = sVar5 - *(short *)(unaff_r7 + 0x24);
        sVar5 = sVar5 - sVar3;
      }
      else {
        sVar5 = (*(short *)(unaff_r7 + 0x24) + sVar7) - sVar3;
      }
      *(short *)(unaff_r7 + 0x44) = sVar5;
      *(short *)(unaff_r7 + 0x46) = (short)(uVar15 / 10);
      *(undefined4 *)(unaff_r7 + 0x4c) = 0x2c6917c8;
      *(undefined4 *)(unaff_r7 + 0x7c) = 0x20000;
      *(short *)(unaff_r7 + 0x40) = sVar7 + sVar3;
      *(short *)(unaff_r7 + 0x90) = (short)*(undefined4 *)(unaff_r7 + 4);
      *(short *)(unaff_r7 + 0x42) = (short)(uVar13 / 10);
      *(undefined4 *)(unaff_r7 + 0x50) = 2;
      *(int *)(unaff_r7 + 0x54) = unaff_r7 + 0x40;
      *(int *)(unaff_r7 + 0x58) = unaff_r7 + 0x90;
      func_0x0c1c0ad4();
      func_0x0c1c1a90();
      func_0x0c1c0ad4();
    }
  }
  return;
}


