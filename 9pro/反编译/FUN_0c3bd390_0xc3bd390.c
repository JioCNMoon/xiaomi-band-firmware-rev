//  @ 0xc3bd390  (thumb)

void FUN_0c3bd390(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  byte bVar13;
  byte bVar14;
  ushort uVar15;
  ushort uVar16;
  uint uVar17;
  int unaff_r4;
  short sVar18;
  undefined4 *puVar19;
  undefined4 *unaff_r7;
  uint uVar20;
  uint uVar21;
  short sVar22;
  undefined4 *puVar23;
  short sVar24;
  bool bVar25;
  int unaff_s16;
  
  iVar7 = func_0x0c1ba2c6();
  iVar8 = func_0x0c1ba18c();
  iVar9 = func_0x0c1ba19a();
  sVar22 = *(short *)(unaff_r4 + 0x16);
  iVar9 = ((short)((*(short *)(unaff_r4 + 0x1a) + 1) - sVar22) - iVar8) - iVar9;
  iVar7 = ((short)((*(short *)(unaff_r4 + 0x18) + 1) - *(short *)(unaff_r4 + 0x14)) - param_1) -
          iVar7;
  if (iVar7 < iVar9) {
    iVar9 = iVar7 - (iVar7 >> 0x1f);
  }
  else {
    iVar9 = iVar9 - (iVar9 >> 0x1f);
  }
  uVar17 = iVar9 * 0x8000 >> 0x10;
  sVar5 = (short)((uint)(iVar9 * 0x8000) >> 0x10);
  *(short *)(unaff_r7 + 4) = *(short *)(unaff_r4 + 0x14) + (short)param_1 + sVar5;
  unaff_r7[1] = uVar17;
  *(short *)((int)unaff_r7 + 0x12) = sVar22 + (short)iVar8 + sVar5;
  func_0x0c1bf0b8(unaff_r7 + 0x1e);
  uVar21 = (uint)*(ushort *)(unaff_r4 + 0x40);
  puVar19 = *(undefined4 **)(unaff_r4 + 0x44);
  func_0x0c1c0ad4();
  if (0 < (int)unaff_r7[1]) {
    uVar20 = 0;
    puVar23 = unaff_r7 + 0xd;
    func_0x0c1c3dd8(puVar23);
    func_0x0c1bacb8();
    FUN_0c3bc466(puVar23,unaff_r7 + 0x11,unaff_r7 + 3);
    unaff_r7[0x2b] = 0;
    *(short *)(unaff_r7 + 0x2d) = (short)unaff_r7[1];
    unaff_r7[0x27] = unaff_r7 + 4;
    unaff_r7[0x1f] = 0x2c6b9554;
    unaff_r7[0x20] = 0;
    unaff_r7[0x26] = puVar23;
    func_0x0c1c13b2();
    if ((puVar19 != (undefined4 *)0x0) && (uVar21 != 0)) {
      do {
        func_0x0c4349c0(unaff_r7 + 0x12,0,0x18);
        func_0x0c1bacb8();
        unaff_r7[0x12] = *puVar19;
        *(undefined1 *)(unaff_r7 + 0x16) = *(undefined1 *)(puVar19 + 1);
        uVar10 = func_0x0c1ba7bc();
        uVar15 = *(ushort *)(puVar19 + 3);
        uVar1 = *(ushort *)(unaff_r4 + 0x2c);
        bVar25 = *(ushort *)(unaff_r4 + 0x2a) == uVar15;
        if (bVar25) {
          uVar15 = (ushort)*(byte *)(unaff_r7 + 0x17);
        }
        if (bVar25) {
          *(byte *)(unaff_r7 + 0x17) = (byte)uVar15 & 0xfe | (byte)uVar10 & 1;
        }
        uVar15 = *(ushort *)((int)puVar19 + 0xe);
        bVar25 = uVar15 == uVar1;
        if (bVar25) {
          uVar15 = (ushort)*(byte *)(unaff_r7 + 0x17);
        }
        uVar20 = uVar20 + 1 & 0xffff;
        if (bVar25) {
          *(byte *)(unaff_r7 + 0x17) = (byte)uVar15 & 0xfd | (byte)((uVar10 & 1) << 1);
        }
        *(byte *)((int)unaff_r7 + 0x59) =
             *(byte *)((int)unaff_r7 + 0x59) & 0xfb |
             (byte)((((uint)*(byte *)(unaff_r7 + 0x17) << 0x1e |
                     (uint)*(byte *)(unaff_r7 + 0x17) << 0x1f) >> 0x1f) << 2);
        FUN_0c3bc466(unaff_r7 + 0x12,unaff_r7 + 0x16,unaff_r7 + 3);
        func_0x0c1c13b2();
        puVar19 = puVar19 + 4;
      } while (uVar21 != uVar20);
    }
  }
  func_0x0c1c0ad4();
  iVar9 = func_0x0c1ba2b8();
  iVar7 = func_0x0c1ba2c6();
  iVar8 = func_0x0c1ba18c();
  iVar11 = func_0x0c1ba19a();
  if (iVar9 < iVar7) {
    iVar9 = iVar7;
  }
  sVar22 = (short)iVar9;
  if (sVar22 < iVar8) {
    sVar22 = (short)iVar8;
  }
  iVar9 = (int)sVar22;
  if (iVar11 <= iVar9) {
    iVar7 = (uVar17 & 0xffff) - iVar9;
  }
  sVar22 = (short)iVar7;
  if (iVar9 < iVar11) {
    sVar22 = sVar5 - (short)iVar11;
  }
  if (0 < sVar22) {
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
    *(short *)(unaff_r7 + 0x2d) = sVar22;
    unaff_r7[0x26] = puVar19;
    func_0x0c1c0ad4();
    func_0x0c1c13b2();
    puVar19 = (undefined4 *)(*(int *)(unaff_r4 + 0x44) + (uVar21 + 0xfffffff) * 0x10);
    uVar1 = *(ushort *)(unaff_r4 + 0x26);
    uVar15 = *(ushort *)(unaff_r4 + 0x28);
    puVar23 = puVar19 + uVar21 * -4;
    for (; puVar19 != puVar23; puVar19 = puVar19 + -4) {
      if ((uVar1 < *(ushort *)((int)puVar19 + 0xe)) && (*(ushort *)(puVar19 + 3) < uVar15)) {
        uVar17 = func_0x0c1ba7bc();
        func_0x0c4349c0(unaff_r7 + 0x12,0,0x18);
        func_0x0c1bacb8();
        unaff_r7[0x12] = *puVar19;
        uVar21 = func_0x0c1ba7bc();
        uVar16 = *(ushort *)(puVar19 + 3);
        uVar2 = *(ushort *)(unaff_r4 + 0x2c);
        bVar25 = *(ushort *)(unaff_r4 + 0x2a) == uVar16;
        if (bVar25) {
          uVar16 = (ushort)*(byte *)(unaff_r7 + 0x17);
        }
        if (bVar25) {
          *(byte *)(unaff_r7 + 0x17) = (byte)uVar16 & 0xfe | (byte)uVar21 & 1;
        }
        uVar16 = *(ushort *)((int)puVar19 + 0xe);
        bVar25 = uVar16 == uVar2;
        if (bVar25) {
          uVar16 = (ushort)*(byte *)(unaff_r7 + 0x17);
        }
        bVar14 = (byte)uVar16;
        if (bVar25) {
          bVar14 = bVar14 & 0xfd | (byte)((uVar21 & 1) << 1);
        }
        if (bVar25) {
          *(byte *)(unaff_r7 + 0x17) = bVar14;
        }
        FUN_0c3bc466(unaff_r7 + 0x12,unaff_r7 + 0x16,unaff_r7 + 3);
        if (*(ushort *)(puVar19 + 3) <= uVar1) {
          *(byte *)(unaff_r7 + 0x17) = *(byte *)(unaff_r7 + 0x17) & 0xfe | (byte)uVar17 & 1;
        }
        if (uVar15 <= *(ushort *)((int)puVar19 + 0xe)) {
          *(byte *)(unaff_r7 + 0x17) = *(byte *)(unaff_r7 + 0x17) & 0xfd | (byte)((uVar17 & 1) << 1)
          ;
        }
        func_0x0c1c13b2();
      }
    }
    func_0x0c1c0ad4();
  }
  sVar22 = *(short *)(unaff_r7 + 4);
  sVar4 = *(short *)((int)unaff_r7 + 0x12);
  iVar9 = func_0x0c1c427c();
  if (iVar9 == 0) {
    return;
  }
  sVar6 = func_0x0c1ba7ae();
  iVar7 = func_0x0c1ba6ba();
  if (iVar7 == 0x7fff) {
    iVar7 = (int)(short)(sVar5 - sVar6);
  }
  uVar12 = func_0x0c1ba2b8();
  unaff_r7[1] = uVar12;
  uVar12 = func_0x0c1ba18c();
  bVar14 = *(byte *)(unaff_r4 + 0x34);
  sVar6 = *(short *)(unaff_r4 + 0x24);
  bVar13 = bVar14 & 6;
  *unaff_r7 = uVar12;
  if ((bVar14 & 6) == 0) {
LAB_0c3bd6d2:
    sVar18 = *(short *)(unaff_r4 + 0x28);
  }
  else {
    if (bVar13 != 4) {
      if (bVar13 != 2) goto LAB_0c3bd7b0;
      if (((int)*(short *)(unaff_r4 + 0x30) + (int)*(short *)(unaff_r4 + 0x32)) / 2 <=
          (int)*(short *)(unaff_r4 + 0x2e)) goto LAB_0c3bd6d2;
    }
    sVar18 = *(short *)(unaff_r4 + 0x26);
  }
  sVar6 = sVar18 + sVar6;
LAB_0c3bd7b0:
  func_0x0c1c4020(iVar9,unaff_r7 + 5);
  uVar1 = *(ushort *)((int)unaff_r7 + 0x16);
  sVar18 = *(short *)(unaff_r4 + 0x16);
  sVar3 = *(short *)(unaff_r4 + 0x14);
  sVar24 = ((sVar4 - (uVar1 >> 6)) - sVar18) - (short)*unaff_r7;
  sVar5 = sVar5 + (short)iVar7;
  sVar4 = sVar3 + sVar5;
  unaff_r7[7] = 0;
  unaff_r7[8] = 0;
  sVar18 = sVar18 + sVar24;
  *(short *)(unaff_r7 + 9) = sVar4;
  *(ushort *)(unaff_r7 + 10) = sVar4 + ((ushort)((uint)(unaff_r7[5] << 0xb) >> 0x15) - 1);
  *(short *)((int)unaff_r7 + 0x26) = sVar18;
  *(ushort *)((int)unaff_r7 + 0x1a) = uVar1 >> 6;
  *(short *)(unaff_r7 + 6) = ((sVar22 - sVar3) - (short)unaff_r7[1]) - sVar5;
  *(ushort *)((int)unaff_r7 + 0x2a) = sVar18 + ((uVar1 >> 5) - 1);
  func_0x0c1c1b86(unaff_r7 + 7,(uint)(unaff_r7[5] << 0xb) >> 0x15,((uint)uVar1 << 0x10) >> 0x15,
                  (int)(short)(sVar6 * 10));
  sVar22 = *(short *)(unaff_r7 + 7);
  sVar5 = sVar5 + *(short *)(unaff_r4 + 0x14);
  sVar4 = *(short *)(unaff_r7 + 8);
  sVar3 = *(short *)((int)unaff_r7 + 0x1e);
  sVar24 = sVar24 + *(short *)(unaff_r4 + 0x16);
  sVar18 = *(short *)((int)unaff_r7 + 0x22);
  func_0x0c1c3df4(unaff_r7 + 0x18);
  func_0x0c1bab84();
  unaff_r7[0x19] = unaff_r7[6];
  uVar12 = *(undefined4 *)(unaff_s16 + 0xc);
  *(short *)(unaff_r7 + 0x18) = sVar6 * 10;
  *(short *)(unaff_r7 + 0xb) = sVar22 + sVar5;
  *(short *)((int)unaff_r7 + 0x2e) = sVar3 + sVar24;
  *(short *)(unaff_r7 + 0xc) = sVar4 + sVar5;
  *(short *)((int)unaff_r7 + 0x32) = sVar18 + sVar24;
  func_0x0c1d7a44(unaff_r7 + 0xb,uVar12);
  func_0x0c1c6378();
  return;
}


