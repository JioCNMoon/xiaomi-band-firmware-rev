//  @ 0xc3bd578  (thumb)

void FUN_0c3bd578(int param_1)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  byte bVar12;
  ushort uVar13;
  int unaff_r4;
  int unaff_r5;
  short sVar14;
  short sVar15;
  int unaff_r6;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *unaff_r7;
  int unaff_r9;
  undefined4 *puVar18;
  short sVar19;
  int unaff_r10;
  short sVar20;
  bool bVar21;
  int unaff_s16;
  
  iVar7 = func_0x0c1ba19a();
  if (unaff_r6 < unaff_r10) {
    unaff_r6 = unaff_r10;
  }
  sVar14 = (short)unaff_r6;
  if (sVar14 < param_1) {
    sVar14 = (short)param_1;
  }
  iVar16 = (int)sVar14;
  if (iVar7 <= iVar16) {
    unaff_r10 = unaff_r5 - iVar16;
  }
  sVar19 = (short)unaff_r10;
  sVar14 = (short)unaff_r5;
  if (iVar16 < iVar7) {
    sVar19 = sVar14 - (short)iVar7;
  }
  if (0 < sVar19) {
    puVar17 = unaff_r7 + 0xd;
    func_0x0c1c3dd8(puVar17);
    func_0x0c1bacb8();
    FUN_0c3bc466(puVar17,unaff_r7 + 0x11,unaff_r7 + 3);
    unaff_r7[0x2b] = 0x20000;
    *(byte *)((int)unaff_r7 + 0x59) =
         *(byte *)((int)unaff_r7 + 0x59) & 0xfb |
         (byte)((((uint)*(byte *)(unaff_r7 + 0x17) << 0x1e |
                 (uint)*(byte *)(unaff_r7 + 0x17) << 0x1f) >> 0x1f) << 2);
    unaff_r7[0x1f] = 0x2c6b9554;
    unaff_r7[0x20] = 1;
    unaff_r7[0x27] = unaff_r7 + 4;
    *(short *)(unaff_r7 + 0x2d) = sVar19;
    unaff_r7[0x26] = puVar17;
    func_0x0c1c0ad4();
    func_0x0c1c13b2();
    puVar17 = (undefined4 *)(*(int *)(unaff_r4 + 0x44) + (unaff_r9 + 0xfffffff) * 0x10);
    uVar3 = *(ushort *)(unaff_r4 + 0x26);
    uVar4 = *(ushort *)(unaff_r4 + 0x28);
    puVar18 = puVar17 + unaff_r9 * -4;
    for (; puVar17 != puVar18; puVar17 = puVar17 + -4) {
      if ((uVar3 < *(ushort *)((int)puVar17 + 0xe)) && (*(ushort *)(puVar17 + 3) < uVar4)) {
        uVar9 = func_0x0c1ba7bc();
        func_0x0c4349c0(unaff_r7 + 0x12,0,0x18);
        func_0x0c1bacb8();
        unaff_r7[0x12] = *puVar17;
        uVar10 = func_0x0c1ba7bc();
        uVar13 = *(ushort *)(puVar17 + 3);
        uVar1 = *(ushort *)(unaff_r4 + 0x2c);
        bVar21 = *(ushort *)(unaff_r4 + 0x2a) == uVar13;
        if (bVar21) {
          uVar13 = (ushort)*(byte *)(unaff_r7 + 0x17);
        }
        if (bVar21) {
          *(byte *)(unaff_r7 + 0x17) = (byte)uVar13 & 0xfe | (byte)uVar10 & 1;
        }
        uVar13 = *(ushort *)((int)puVar17 + 0xe);
        bVar21 = uVar13 == uVar1;
        if (bVar21) {
          uVar13 = (ushort)*(byte *)(unaff_r7 + 0x17);
        }
        bVar12 = (byte)uVar13;
        if (bVar21) {
          bVar12 = bVar12 & 0xfd | (byte)((uVar10 & 1) << 1);
        }
        if (bVar21) {
          *(byte *)(unaff_r7 + 0x17) = bVar12;
        }
        FUN_0c3bc466(unaff_r7 + 0x12,unaff_r7 + 0x16,unaff_r7 + 3);
        if (*(ushort *)(puVar17 + 3) <= uVar3) {
          *(byte *)(unaff_r7 + 0x17) = *(byte *)(unaff_r7 + 0x17) & 0xfe | (byte)uVar9 & 1;
        }
        if (uVar4 <= *(ushort *)((int)puVar17 + 0xe)) {
          *(byte *)(unaff_r7 + 0x17) = *(byte *)(unaff_r7 + 0x17) & 0xfd | (byte)((uVar9 & 1) << 1);
        }
        func_0x0c1c13b2();
      }
    }
    func_0x0c1c0ad4();
  }
  sVar19 = *(short *)(unaff_r7 + 4);
  sVar5 = *(short *)((int)unaff_r7 + 0x12);
  iVar7 = func_0x0c1c427c();
  if (iVar7 == 0) {
    return;
  }
  sVar6 = func_0x0c1ba7ae();
  iVar16 = func_0x0c1ba6ba();
  if (iVar16 == 0x7fff) {
    iVar16 = (int)(short)(sVar14 - sVar6);
  }
  uVar8 = func_0x0c1ba2b8();
  unaff_r7[1] = uVar8;
  uVar8 = func_0x0c1ba18c();
  bVar12 = *(byte *)(unaff_r4 + 0x34);
  sVar6 = *(short *)(unaff_r4 + 0x24);
  bVar11 = bVar12 & 6;
  *unaff_r7 = uVar8;
  if ((bVar12 & 6) == 0) {
LAB_0c3bd6d2:
    sVar15 = *(short *)(unaff_r4 + 0x28);
  }
  else {
    if (bVar11 != 4) {
      if (bVar11 != 2) goto LAB_0c3bd7b0;
      if (((int)*(short *)(unaff_r4 + 0x30) + (int)*(short *)(unaff_r4 + 0x32)) / 2 <=
          (int)*(short *)(unaff_r4 + 0x2e)) goto LAB_0c3bd6d2;
    }
    sVar15 = *(short *)(unaff_r4 + 0x26);
  }
  sVar6 = sVar15 + sVar6;
LAB_0c3bd7b0:
  func_0x0c1c4020(iVar7,unaff_r7 + 5);
  uVar3 = *(ushort *)((int)unaff_r7 + 0x16);
  sVar15 = *(short *)(unaff_r4 + 0x16);
  sVar2 = *(short *)(unaff_r4 + 0x14);
  sVar20 = ((sVar5 - (uVar3 >> 6)) - sVar15) - (short)*unaff_r7;
  sVar14 = sVar14 + (short)iVar16;
  sVar5 = sVar2 + sVar14;
  unaff_r7[7] = 0;
  unaff_r7[8] = 0;
  sVar15 = sVar15 + sVar20;
  *(short *)(unaff_r7 + 9) = sVar5;
  *(ushort *)(unaff_r7 + 10) = sVar5 + ((ushort)((uint)(unaff_r7[5] << 0xb) >> 0x15) - 1);
  *(short *)((int)unaff_r7 + 0x26) = sVar15;
  *(ushort *)((int)unaff_r7 + 0x1a) = uVar3 >> 6;
  *(short *)(unaff_r7 + 6) = ((sVar19 - sVar2) - (short)unaff_r7[1]) - sVar14;
  *(ushort *)((int)unaff_r7 + 0x2a) = sVar15 + ((uVar3 >> 5) - 1);
  func_0x0c1c1b86(unaff_r7 + 7,(uint)(unaff_r7[5] << 0xb) >> 0x15,((uint)uVar3 << 0x10) >> 0x15,
                  (int)(short)(sVar6 * 10));
  sVar19 = *(short *)(unaff_r7 + 7);
  sVar14 = sVar14 + *(short *)(unaff_r4 + 0x14);
  sVar5 = *(short *)(unaff_r7 + 8);
  sVar2 = *(short *)((int)unaff_r7 + 0x1e);
  sVar20 = sVar20 + *(short *)(unaff_r4 + 0x16);
  sVar15 = *(short *)((int)unaff_r7 + 0x22);
  func_0x0c1c3df4(unaff_r7 + 0x18);
  func_0x0c1bab84();
  unaff_r7[0x19] = unaff_r7[6];
  uVar8 = *(undefined4 *)(unaff_s16 + 0xc);
  *(short *)(unaff_r7 + 0x18) = sVar6 * 10;
  *(short *)(unaff_r7 + 0xb) = sVar19 + sVar14;
  *(short *)((int)unaff_r7 + 0x2e) = sVar2 + sVar20;
  *(short *)(unaff_r7 + 0xc) = sVar5 + sVar14;
  *(short *)((int)unaff_r7 + 0x32) = sVar15 + sVar20;
  func_0x0c1d7a44(unaff_r7 + 0xb,uVar8);
  func_0x0c1c6378();
  return;
}


