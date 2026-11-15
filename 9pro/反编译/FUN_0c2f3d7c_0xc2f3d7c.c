//  @ 0xc2f3d7c  (thumb)

void FUN_0c2f3d7c(void)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  short sVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  short sVar13;
  short sVar14;
  int unaff_r4;
  short sVar15;
  int iVar16;
  uint uVar17;
  int unaff_r7;
  undefined1 uVar18;
  
  *(ushort *)(unaff_r4 + 0x2e) = *(ushort *)(unaff_r7 + 0x92) >> 5;
  uVar10 = func_0x0c1c12d0();
  func_0x0c1ba580(unaff_r7 + 0x1c,unaff_r4 + 0x14);
  sVar5 = func_0x0c1ba668();
  sVar6 = func_0x0c1ba676();
  sVar1 = *(short *)(unaff_r7 + 0x1c);
  *(short *)(unaff_r7 + 0x1c) = sVar1 - sVar5;
  sVar2 = *(short *)(unaff_r7 + 0x1e);
  sVar14 = *(short *)(unaff_r7 + 0x20) + sVar5;
  *(short *)(unaff_r7 + 0x20) = sVar14;
  *(short *)(unaff_r7 + 0x1e) = sVar2 - sVar6;
  sVar15 = *(short *)(unaff_r7 + 0x22) + sVar6;
  *(int *)(unaff_r7 + 0x10) = (int)(short)(sVar14 + sVar5 + (1 - sVar1));
  *(short *)(unaff_r7 + 0x22) = sVar15;
  sVar5 = func_0x0c1ba2b8();
  uVar11 = func_0x0c1ba2c6();
  sVar7 = func_0x0c1ba18c();
  uVar8 = func_0x0c1ba19a();
  sVar9 = func_0x0c1ba6ac();
  sVar1 = ((((*(short *)(unaff_r7 + 0x20) + 1) - *(short *)(unaff_r7 + 0x1c)) - sVar5) -
          (short)uVar11) + sVar9 * -2;
  *(int *)(unaff_r7 + 0xc) = (int)sVar1;
  uVar4 = ((((*(short *)(unaff_r7 + 0x22) + 1) - *(short *)(unaff_r7 + 0x1e)) - sVar7) - uVar8) +
          sVar9 * -2;
  *(uint *)(unaff_r7 + 8) = (uint)uVar4;
  sVar13 = *(short *)(unaff_r7 + 0x1c) + sVar5 + sVar9;
  sVar14 = *(short *)(unaff_r7 + 0x1e) + 1 + sVar9 + sVar7;
  *(short *)(unaff_r7 + 0x28) = sVar13 + sVar1;
  bVar3 = *(byte *)(unaff_r4 + 100);
  *(short *)(unaff_r7 + 0x26) = sVar14;
  *(short *)(unaff_r7 + 0x24) = sVar13;
  iVar16 = (int)(short)(sVar15 + sVar6 + (1 - sVar2));
  *(uint *)(unaff_r7 + 4) = (uint)(ushort)(sVar5 + sVar9);
  *(ushort *)(unaff_r7 + 0x2a) = sVar14 + -1 + uVar4;
  if ((int)((uint)bVar3 << 0x1f) < 0) {
    uVar11 = *(undefined4 *)(unaff_r4 + 0x44);
    uVar18 = *(undefined1 *)(unaff_r4 + 0x48);
  }
  else {
    bVar3 = *(byte *)(unaff_r4 + 0x38);
    if (bVar3 < 0xb) {
      uVar11 = *(undefined4 *)(unaff_r4 + 0x4c);
      uVar18 = *(undefined1 *)(unaff_r4 + 0x50);
    }
    else {
      if (bVar3 < 0x15) {
        uVar11 = *(undefined4 *)(unaff_r4 + 0x54);
        uVar8 = (ushort)*(byte *)(unaff_r4 + 0x58);
      }
      uVar18 = (undefined1)uVar8;
      if (0x14 < bVar3) {
        uVar11 = *(undefined4 *)(unaff_r4 + 0x5c);
        uVar18 = *(undefined1 *)(unaff_r4 + 0x60);
      }
    }
  }
  func_0x0c1c3e7c(unaff_r7 + 0x90);
  func_0x0c1ba83a();
  *(undefined1 *)(unaff_r7 + 0xc2) = *(undefined1 *)(unaff_r4 + 0x40);
  func_0x0c1c1a90(uVar10,unaff_r7 + 0x90,unaff_r7 + 0x24);
  uVar12 = func_0x0c1d8286(*(undefined1 *)(unaff_r4 + 0x38),3,100,5);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar12;
  func_0x0c1c3e7c(unaff_r7 + 0x90);
  func_0x0c1ba83a();
  *(undefined2 *)(unaff_r7 + 0x90) = 0;
  sVar1 = (short)*(undefined4 *)(unaff_r7 + 4) + *(short *)(unaff_r7 + 0x1c);
  *(short *)(unaff_r7 + 0x2c) = sVar1;
  *(short *)(unaff_r7 + 0x30) = sVar1 + (short)*(undefined4 *)(unaff_r7 + 0xc);
  *(short *)(unaff_r7 + 0x32) =
       (short)*(undefined4 *)(unaff_r7 + 8) + *(short *)(unaff_r7 + 0x26) + -2;
  *(short *)(unaff_r7 + 0x2e) = sVar7 + sVar9 + *(short *)(unaff_r7 + 0x1e) + 1;
  *(undefined4 *)(unaff_r7 + 0x94) = uVar11;
  *(undefined1 *)(unaff_r7 + 0x93) = uVar18;
  func_0x0c1c1a90(uVar10,unaff_r7 + 0x90,unaff_r7 + 0x2c);
  func_0x0c1c3e1c(unaff_r7 + 100);
  func_0x0c1baae4();
  bVar3 = *(byte *)(unaff_r4 + 100);
  uVar17 = bVar3 & 1;
  if ((bVar3 & 1) == 0) {
    uVar11 = 0xff000000;
  }
  else {
    uVar11 = 0xffffffff;
  }
  *(undefined4 *)(unaff_r7 + 0x74) = uVar11;
  if (*(int *)(unaff_r4 + 0x28) == 0) {
    uVar17 = 0;
  }
  else if ((bVar3 & 1) != 0) {
    *(int *)(unaff_r7 + 0x14) = (int)*(short *)(unaff_r4 + 0x2e);
    uVar17 = (uint)(short)(*(short *)(unaff_r7 + 0x82) + 0x12);
  }
  if ((int)((uint)bVar3 << 0x1e) < 0) {
    func_0x0c068350(unaff_r7 + 0x34,4,0x2c7af0ac,*(undefined1 *)(unaff_r4 + 0x38));
    func_0x0c1d9f40(unaff_r7 + 0x4c,unaff_r7 + 0x34,*(undefined4 *)(unaff_r7 + 0x68),
                    (int)*(short *)(unaff_r7 + 0x82));
    sVar1 = *(short *)(unaff_r7 + 0x1c) + -2 +
            (short)((*(int *)(unaff_r7 + 0x10) - (int)*(short *)(unaff_r7 + 0x4c)) / 2);
    sVar2 = *(short *)(unaff_r7 + 0x1e) + (short)((iVar16 - *(short *)(unaff_r7 + 0x4e)) / 2);
    *(short *)(unaff_r7 + 0x24) = sVar1;
    *(short *)(unaff_r7 + 0x26) = sVar2;
    *(short *)(unaff_r7 + 0x28) = sVar1 + *(short *)(unaff_r7 + 0x4c);
    *(short *)(unaff_r7 + 0x2a) = sVar2 + *(short *)(unaff_r7 + 0x4e);
    func_0x0c1c5d14(uVar10,unaff_r7 + 100,unaff_r7 + 0x24,unaff_r7 + 0x34);
  }
  func_0x0c1c3df4(unaff_r7 + 0x34);
  func_0x0c1bab84();
  *(short *)(unaff_r7 + 0x38) = *(short *)(unaff_r4 + 0x2c) >> 1;
  *(short *)(unaff_r7 + 0x3a) = *(short *)(unaff_r4 + 0x2e) >> 1;
  *(short *)(unaff_r7 + 0x24) = *(short *)(unaff_r7 + 0x1c) + -2;
  *(short *)(unaff_r7 + 0x26) = *(short *)(unaff_r7 + 0x1e) + -1;
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x20);
  func_0x0c1c6378(uVar10,unaff_r7 + 0x34,unaff_r7 + 0x24,*(undefined4 *)(unaff_r4 + 0x24));
  if (0 < (int)uVar17) {
    func_0x0c1c3df4(unaff_r7 + 0x4c);
    func_0x0c1bab84();
    sVar1 = *(short *)(unaff_r4 + 0x2c);
    *(short *)(unaff_r7 + 0x50) = (short)((int)sVar1 >> 1);
    sVar2 = *(short *)(unaff_r4 + 0x2e);
    *(short *)(unaff_r7 + 0x52) = (short)((int)sVar2 >> 1);
    if ((*(byte *)(unaff_r4 + 100) & 4) == 0) {
      *(short *)(unaff_r7 + 0x28) = *(short *)(unaff_r7 + 0x20) + 0x14;
      *(short *)(unaff_r7 + 0x24) = *(short *)(unaff_r7 + 0x20) + 2;
      sVar14 = *(short *)(unaff_r7 + 0x1e) + (short)((iVar16 - *(int *)(unaff_r7 + 0x14)) / 2);
      *(short *)(unaff_r7 + 0x26) = sVar14;
      sVar14 = sVar14 + (short)*(int *)(unaff_r7 + 0x14) + -1;
    }
    else {
      sVar14 = *(short *)(unaff_r7 + 0x1e) + (short)((iVar16 - sVar2) / 2);
      sVar5 = *(short *)(unaff_r7 + 0x1c) + (short)((*(int *)(unaff_r7 + 0x10) - (int)sVar1) / 2);
      *(short *)(unaff_r7 + 0x24) = sVar5;
      *(short *)(unaff_r7 + 0x26) = sVar14;
      sVar14 = sVar14 + sVar2;
      *(short *)(unaff_r7 + 0x28) = sVar5 + sVar1;
    }
    *(short *)(unaff_r7 + 0x2a) = sVar14;
    func_0x0c1c6378(uVar10,unaff_r7 + 0x4c,unaff_r7 + 0x24,*(undefined4 *)(unaff_r4 + 0x28));
  }
  return;
}


