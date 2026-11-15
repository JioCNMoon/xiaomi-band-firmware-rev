//  @ 0xc3bd474  (thumb)

void FUN_0c3bd474(void)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  ushort uVar14;
  ushort uVar15;
  int unaff_r4;
  int unaff_r5;
  short sVar16;
  short sVar17;
  int unaff_r6;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  undefined4 *puVar20;
  short sVar21;
  undefined4 unaff_r10;
  short sVar22;
  bool bVar23;
  int unaff_s16;
  
  unaff_r7[0x26] = unaff_r10;
  func_0x0c1c13b2();
  if ((unaff_r6 != 0) && (unaff_r9 != 0)) {
    iVar18 = unaff_r6 + 0x10;
    do {
      func_0x0c4349c0(unaff_r7 + 0x12,0,0x18);
      func_0x0c1bacb8();
      unaff_r7[0x12] = *(undefined4 *)(iVar18 + -0x10);
      *(undefined1 *)(unaff_r7 + 0x16) = *(undefined1 *)(iVar18 + -0xc);
      uVar6 = func_0x0c1ba7bc();
      uVar14 = *(ushort *)(iVar18 + -4);
      uVar1 = *(ushort *)(unaff_r4 + 0x2c);
      bVar23 = *(ushort *)(unaff_r4 + 0x2a) == uVar14;
      if (bVar23) {
        uVar14 = (ushort)*(byte *)(unaff_r7 + 0x17);
      }
      if (bVar23) {
        *(byte *)(unaff_r7 + 0x17) = (byte)uVar14 & 0xfe | (byte)uVar6 & 1;
      }
      uVar14 = *(ushort *)(iVar18 + -2);
      bVar23 = uVar14 == uVar1;
      if (bVar23) {
        uVar14 = (ushort)*(byte *)(unaff_r7 + 0x17);
      }
      unaff_r8 = unaff_r8 + 1 & 0xffff;
      if (bVar23) {
        *(byte *)(unaff_r7 + 0x17) = (byte)uVar14 & 0xfd | (byte)((uVar6 & 1) << 1);
      }
      iVar18 = iVar18 + 0x10;
      *(byte *)((int)unaff_r7 + 0x59) =
           *(byte *)((int)unaff_r7 + 0x59) & 0xfb |
           (byte)((((uint)*(byte *)(unaff_r7 + 0x17) << 0x1e |
                   (uint)*(byte *)(unaff_r7 + 0x17) << 0x1f) >> 0x1f) << 2);
      FUN_0c3bc466(unaff_r7 + 0x12,unaff_r7 + 0x16,unaff_r7 + 3);
      func_0x0c1c13b2();
    } while (unaff_r9 != unaff_r8);
  }
  func_0x0c1c0ad4();
  iVar18 = func_0x0c1ba2b8();
  iVar7 = func_0x0c1ba2c6();
  iVar8 = func_0x0c1ba18c();
  iVar9 = func_0x0c1ba19a();
  if (iVar18 < iVar7) {
    iVar18 = iVar7;
  }
  sVar16 = (short)iVar18;
  if (sVar16 < iVar8) {
    sVar16 = (short)iVar8;
  }
  iVar18 = (int)sVar16;
  if (iVar9 <= iVar18) {
    iVar7 = unaff_r5 - iVar18;
  }
  sVar21 = (short)iVar7;
  sVar16 = (short)unaff_r5;
  if (iVar18 < iVar9) {
    sVar21 = sVar16 - (short)iVar9;
  }
  if (0 < sVar21) {
    puVar19 = unaff_r7 + 0xd;
    func_0x0c1c3dd8(puVar19);
    func_0x0c1bacb8();
    FUN_0c3bc466(puVar19,unaff_r7 + 0x11,unaff_r7 + 3);
    unaff_r7[0x2b] = 0x20000;
    *(byte *)((int)unaff_r7 + 0x59) =
         *(byte *)((int)unaff_r7 + 0x59) & 0xfb |
         (byte)((((uint)*(byte *)(unaff_r7 + 0x17) << 0x1e |
                 (uint)*(byte *)(unaff_r7 + 0x17) << 0x1f) >> 0x1f) << 2);
    unaff_r7[0x1f] = 0x2c6b9554;
    unaff_r7[0x20] = 1;
    unaff_r7[0x27] = unaff_r7 + 4;
    *(short *)(unaff_r7 + 0x2d) = sVar21;
    unaff_r7[0x26] = puVar19;
    func_0x0c1c0ad4();
    func_0x0c1c13b2();
    puVar19 = (undefined4 *)(*(int *)(unaff_r4 + 0x44) + (unaff_r9 + 0xfffffff) * 0x10);
    uVar1 = *(ushort *)(unaff_r4 + 0x26);
    uVar14 = *(ushort *)(unaff_r4 + 0x28);
    puVar20 = puVar19 + unaff_r9 * -4;
    for (; puVar19 != puVar20; puVar19 = puVar19 + -4) {
      if ((uVar1 < *(ushort *)((int)puVar19 + 0xe)) && (*(ushort *)(puVar19 + 3) < uVar14)) {
        uVar6 = func_0x0c1ba7bc();
        func_0x0c4349c0(unaff_r7 + 0x12,0,0x18);
        func_0x0c1bacb8();
        unaff_r7[0x12] = *puVar19;
        uVar11 = func_0x0c1ba7bc();
        uVar15 = *(ushort *)(puVar19 + 3);
        uVar2 = *(ushort *)(unaff_r4 + 0x2c);
        bVar23 = *(ushort *)(unaff_r4 + 0x2a) == uVar15;
        if (bVar23) {
          uVar15 = (ushort)*(byte *)(unaff_r7 + 0x17);
        }
        if (bVar23) {
          *(byte *)(unaff_r7 + 0x17) = (byte)uVar15 & 0xfe | (byte)uVar11 & 1;
        }
        uVar15 = *(ushort *)((int)puVar19 + 0xe);
        bVar23 = uVar15 == uVar2;
        if (bVar23) {
          uVar15 = (ushort)*(byte *)(unaff_r7 + 0x17);
        }
        bVar13 = (byte)uVar15;
        if (bVar23) {
          bVar13 = bVar13 & 0xfd | (byte)((uVar11 & 1) << 1);
        }
        if (bVar23) {
          *(byte *)(unaff_r7 + 0x17) = bVar13;
        }
        FUN_0c3bc466(unaff_r7 + 0x12,unaff_r7 + 0x16,unaff_r7 + 3);
        if (*(ushort *)(puVar19 + 3) <= uVar1) {
          *(byte *)(unaff_r7 + 0x17) = *(byte *)(unaff_r7 + 0x17) & 0xfe | (byte)uVar6 & 1;
        }
        if (uVar14 <= *(ushort *)((int)puVar19 + 0xe)) {
          *(byte *)(unaff_r7 + 0x17) = *(byte *)(unaff_r7 + 0x17) & 0xfd | (byte)((uVar6 & 1) << 1);
        }
        func_0x0c1c13b2();
      }
    }
    func_0x0c1c0ad4();
  }
  sVar21 = *(short *)(unaff_r7 + 4);
  sVar4 = *(short *)((int)unaff_r7 + 0x12);
  iVar18 = func_0x0c1c427c();
  if (iVar18 == 0) {
    return;
  }
  sVar5 = func_0x0c1ba7ae();
  iVar7 = func_0x0c1ba6ba();
  if (iVar7 == 0x7fff) {
    iVar7 = (int)(short)(sVar16 - sVar5);
  }
  uVar10 = func_0x0c1ba2b8();
  unaff_r7[1] = uVar10;
  uVar10 = func_0x0c1ba18c();
  bVar13 = *(byte *)(unaff_r4 + 0x34);
  sVar5 = *(short *)(unaff_r4 + 0x24);
  bVar12 = bVar13 & 6;
  *unaff_r7 = uVar10;
  if ((bVar13 & 6) == 0) {
LAB_0c3bd6d2:
    sVar17 = *(short *)(unaff_r4 + 0x28);
  }
  else {
    if (bVar12 != 4) {
      if (bVar12 != 2) goto LAB_0c3bd7b0;
      if (((int)*(short *)(unaff_r4 + 0x30) + (int)*(short *)(unaff_r4 + 0x32)) / 2 <=
          (int)*(short *)(unaff_r4 + 0x2e)) goto LAB_0c3bd6d2;
    }
    sVar17 = *(short *)(unaff_r4 + 0x26);
  }
  sVar5 = sVar17 + sVar5;
LAB_0c3bd7b0:
  func_0x0c1c4020(iVar18,unaff_r7 + 5);
  uVar1 = *(ushort *)((int)unaff_r7 + 0x16);
  sVar17 = *(short *)(unaff_r4 + 0x16);
  sVar3 = *(short *)(unaff_r4 + 0x14);
  sVar22 = ((sVar4 - (uVar1 >> 6)) - sVar17) - (short)*unaff_r7;
  sVar16 = sVar16 + (short)iVar7;
  sVar4 = sVar3 + sVar16;
  unaff_r7[7] = 0;
  unaff_r7[8] = 0;
  sVar17 = sVar17 + sVar22;
  *(short *)(unaff_r7 + 9) = sVar4;
  *(ushort *)(unaff_r7 + 10) = sVar4 + ((ushort)((uint)(unaff_r7[5] << 0xb) >> 0x15) - 1);
  *(short *)((int)unaff_r7 + 0x26) = sVar17;
  *(ushort *)((int)unaff_r7 + 0x1a) = uVar1 >> 6;
  *(short *)(unaff_r7 + 6) = ((sVar21 - sVar3) - (short)unaff_r7[1]) - sVar16;
  *(ushort *)((int)unaff_r7 + 0x2a) = sVar17 + ((uVar1 >> 5) - 1);
  func_0x0c1c1b86(unaff_r7 + 7,(uint)(unaff_r7[5] << 0xb) >> 0x15,((uint)uVar1 << 0x10) >> 0x15,
                  (int)(short)(sVar5 * 10));
  sVar21 = *(short *)(unaff_r7 + 7);
  sVar16 = sVar16 + *(short *)(unaff_r4 + 0x14);
  sVar4 = *(short *)(unaff_r7 + 8);
  sVar3 = *(short *)((int)unaff_r7 + 0x1e);
  sVar22 = sVar22 + *(short *)(unaff_r4 + 0x16);
  sVar17 = *(short *)((int)unaff_r7 + 0x22);
  func_0x0c1c3df4(unaff_r7 + 0x18);
  func_0x0c1bab84();
  unaff_r7[0x19] = unaff_r7[6];
  uVar10 = *(undefined4 *)(unaff_s16 + 0xc);
  *(short *)(unaff_r7 + 0x18) = sVar5 * 10;
  *(short *)(unaff_r7 + 0xb) = sVar21 + sVar16;
  *(short *)((int)unaff_r7 + 0x2e) = sVar3 + sVar22;
  *(short *)(unaff_r7 + 0xc) = sVar4 + sVar16;
  *(short *)((int)unaff_r7 + 0x32) = sVar17 + sVar22;
  func_0x0c1d7a44(unaff_r7 + 0xb,uVar10);
  func_0x0c1c6378();
  return;
}


