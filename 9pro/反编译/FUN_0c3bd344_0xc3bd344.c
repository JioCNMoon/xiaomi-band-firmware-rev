//  @ 0xc3bd344  (thumb)

void FUN_0c3bd344(undefined4 param_1,int *param_2)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;
  ushort uVar14;
  ushort uVar15;
  uint uVar16;
  int iVar17;
  short sVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint uVar21;
  undefined4 *puVar22;
  short sVar23;
  short sVar24;
  bool bVar25;
  undefined4 uStack_e4;
  short sStack_e0;
  short sStack_de;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  short sStack_cc;
  short sStack_ca;
  short sStack_c8;
  short sStack_c6;
  short sStack_c4;
  short sStack_c2;
  short sStack_c0;
  short sStack_be;
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [4];
  undefined4 auStack_a8 [4];
  undefined1 uStack_98;
  byte bStack_97;
  byte bStack_94;
  short asStack_90 [2];
  undefined4 uStack_8c;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 *puStack_58;
  short *psStack_54;
  undefined4 uStack_44;
  short sStack_3c;
  
  bVar13 = *(byte *)(param_2 + 2);
  uVar6 = 0x2c6b9554;
  if ((bVar13 & 0x7f) == 0x16) {
    uVar6 = 0x2c6832f0;
  }
  iVar7 = func_0x0c1c098c(uVar6);
  if (iVar7 != 1) {
    return;
  }
  if ((bVar13 & 0x7f) != 0x16) {
    return;
  }
  iVar17 = *param_2;
  uStack_e4 = func_0x0c1ba684(iVar17,0);
  iVar8 = func_0x0c1c12d0(param_2);
  iVar9 = func_0x0c1ba2b8(iVar17,0);
  iVar10 = func_0x0c1ba2c6(iVar17,0);
  iVar11 = func_0x0c1ba18c(iVar17,0);
  iVar7 = func_0x0c1ba19a(iVar17,0);
  iVar7 = ((short)((*(short *)(iVar17 + 0x1a) + 1) - *(short *)(iVar17 + 0x16)) - iVar11) - iVar7;
  iVar10 = ((short)((*(short *)(iVar17 + 0x18) + 1) - *(short *)(iVar17 + 0x14)) - iVar9) - iVar10;
  if (iVar10 < iVar7) {
    iVar7 = iVar10 - (iVar10 >> 0x1f);
  }
  else {
    iVar7 = iVar7 - (iVar7 >> 0x1f);
  }
  uVar16 = iVar7 * 0x8000 >> 0x10;
  sVar18 = (short)((uint)(iVar7 * 0x8000) >> 0x10);
  sStack_e0 = *(short *)(iVar17 + 0x14) + (short)iVar9 + sVar18;
  sStack_de = *(short *)(iVar17 + 0x16) + (short)iVar11 + sVar18;
  uVar19 = uVar16 & 0xffff;
  func_0x0c1bf0b8(auStack_78,iVar8);
  uVar21 = (uint)*(ushort *)(iVar17 + 0x40);
  puVar20 = *(undefined4 **)(iVar17 + 0x44);
  func_0x0c1c0ad4(iVar17,0x1b,auStack_78);
  if (0 < (int)uVar16) {
    uVar16 = 0;
    func_0x0c1c3dd8(auStack_bc);
    func_0x0c1bacb8(iVar17,0,auStack_bc);
    FUN_0c3bc466(auStack_bc,auStack_ac,&uStack_e4);
    uStack_44 = 0;
    uStack_74 = 0x2c6b9554;
    uStack_70 = 0;
    puStack_58 = auStack_bc;
    psStack_54 = &sStack_e0;
    sStack_3c = sVar18;
    func_0x0c1c13b2(iVar8,auStack_bc,&sStack_e0,uVar19,
                    *(short *)(iVar17 + 0x24) + *(short *)(iVar17 + 0x2a),
                    *(short *)(iVar17 + 0x2c) + *(short *)(iVar17 + 0x24));
    if ((puVar20 != (undefined4 *)0x0) && (uVar21 != 0)) {
      do {
        func_0x0c4349c0(auStack_a8,0,0x18);
        func_0x0c1bacb8(iVar17,0,auStack_a8);
        auStack_a8[0] = *puVar20;
        uStack_98 = *(undefined1 *)(puVar20 + 1);
        uVar12 = func_0x0c1ba7bc(iVar17,0);
        uVar14 = *(ushort *)(puVar20 + 3);
        bVar25 = *(ushort *)(iVar17 + 0x2a) == uVar14;
        if (bVar25) {
          uVar14 = (ushort)bStack_94;
        }
        if (bVar25) {
          bStack_94 = (byte)uVar14 & 0xfe | (byte)uVar12 & 1;
        }
        uVar14 = *(ushort *)((int)puVar20 + 0xe);
        bVar25 = uVar14 == *(ushort *)(iVar17 + 0x2c);
        if (bVar25) {
          uVar14 = (ushort)bStack_94;
        }
        uVar16 = uVar16 + 1 & 0xffff;
        if (bVar25) {
          bStack_94 = (byte)uVar14 & 0xfd | (byte)((uVar12 & 1) << 1);
        }
        bStack_97 = bStack_97 & 0xfb |
                    (byte)((((uint)bStack_94 << 0x1e | (uint)bStack_94 << 0x1f) >> 0x1f) << 2);
        FUN_0c3bc466(auStack_a8,&uStack_98,&uStack_e4);
        func_0x0c1c13b2(iVar8,auStack_a8,&sStack_e0,uVar19,
                        *(short *)(iVar17 + 0x24) + *(short *)(puVar20 + 3),
                        *(short *)((int)puVar20 + 0xe) + *(short *)(iVar17 + 0x24));
        puVar20 = puVar20 + 4;
      } while (uVar21 != uVar16);
    }
  }
  func_0x0c1c0ad4(iVar17,0x1c,auStack_78);
  iVar7 = func_0x0c1ba2b8(iVar17,0x20000);
  iVar9 = func_0x0c1ba2c6(iVar17,0x20000);
  iVar10 = func_0x0c1ba18c(iVar17,0x20000);
  iVar11 = func_0x0c1ba19a(iVar17,0x20000);
  if (iVar7 < iVar9) {
    iVar7 = iVar9;
  }
  sVar23 = (short)iVar7;
  if (sVar23 < iVar10) {
    sVar23 = (short)iVar10;
  }
  iVar7 = (int)sVar23;
  if (iVar11 <= iVar7) {
    iVar9 = uVar19 - iVar7;
  }
  sVar23 = (short)iVar9;
  if (iVar7 < iVar11) {
    sVar23 = sVar18 - (short)iVar11;
  }
  if (0 < sVar23) {
    func_0x0c1c3dd8(auStack_bc);
    func_0x0c1bacb8(iVar17,0x20000,auStack_bc);
    FUN_0c3bc466(auStack_bc,auStack_ac,&uStack_e4);
    bStack_97 = bStack_97 & 0xfb |
                (byte)((((uint)bStack_94 << 0x1e | (uint)bStack_94 << 0x1f) >> 0x1f) << 2);
    uStack_44 = 0x20000;
    uStack_74 = 0x2c6b9554;
    uStack_70 = 1;
    puStack_58 = auStack_bc;
    psStack_54 = &sStack_e0;
    sStack_3c = sVar23;
    func_0x0c1c0ad4(iVar17,0x1b,auStack_78);
    func_0x0c1c13b2(iVar8,auStack_bc,&sStack_e0,sStack_3c,
                    *(short *)(iVar17 + 0x24) + *(short *)(iVar17 + 0x26),
                    *(short *)(iVar17 + 0x28) + *(short *)(iVar17 + 0x24));
    puVar20 = (undefined4 *)(*(int *)(iVar17 + 0x44) + (uVar21 + 0xfffffff) * 0x10);
    uVar14 = *(ushort *)(iVar17 + 0x26);
    uVar2 = *(ushort *)(iVar17 + 0x28);
    puVar22 = puVar20 + uVar21 * -4;
    for (; puVar20 != puVar22; puVar20 = puVar20 + -4) {
      if ((uVar14 < *(ushort *)((int)puVar20 + 0xe)) && (*(ushort *)(puVar20 + 3) < uVar2)) {
        uVar16 = func_0x0c1ba7bc(iVar17,0x20000);
        func_0x0c4349c0(auStack_a8,0,0x18);
        func_0x0c1bacb8(iVar17,0x20000,auStack_a8);
        auStack_a8[0] = *puVar20;
        uVar21 = func_0x0c1ba7bc(iVar17,0x20000);
        uVar15 = *(ushort *)(puVar20 + 3);
        bVar25 = *(ushort *)(iVar17 + 0x2a) == uVar15;
        if (bVar25) {
          uVar15 = (ushort)bStack_94;
        }
        if (bVar25) {
          bStack_94 = (byte)uVar15 & 0xfe | (byte)uVar21 & 1;
        }
        uVar15 = *(ushort *)((int)puVar20 + 0xe);
        bVar25 = uVar15 == *(ushort *)(iVar17 + 0x2c);
        if (bVar25) {
          uVar15 = (ushort)bStack_94;
        }
        bVar13 = (byte)uVar15;
        if (bVar25) {
          bVar13 = bVar13 & 0xfd | (byte)((uVar21 & 1) << 1);
        }
        if (bVar25) {
          bStack_94 = bVar13;
        }
        FUN_0c3bc466(auStack_a8,&uStack_98,&uStack_e4);
        uVar15 = *(ushort *)(puVar20 + 3);
        if (*(ushort *)(puVar20 + 3) <= uVar14) {
          bStack_94 = bStack_94 & 0xfe | (byte)uVar16 & 1;
          uVar15 = uVar14;
        }
        uVar3 = *(ushort *)((int)puVar20 + 0xe);
        if (uVar2 <= *(ushort *)((int)puVar20 + 0xe)) {
          bStack_94 = bStack_94 & 0xfd | (byte)((uVar16 & 1) << 1);
          uVar3 = uVar2;
        }
        func_0x0c1c13b2(iVar8,auStack_a8,&sStack_e0,uVar19,*(short *)(iVar17 + 0x24) + uVar15,
                        uVar3 + *(short *)(iVar17 + 0x24));
      }
    }
    func_0x0c1c0ad4(iVar17,0x1c,auStack_78);
  }
  sVar24 = sStack_de;
  sVar23 = sStack_e0;
  iVar7 = func_0x0c1c427c(iVar17,0x30000,0x54);
  if (iVar7 == 0) {
    return;
  }
  sVar4 = func_0x0c1ba7ae(iVar17,0x30000);
  iVar9 = func_0x0c1ba6ba(iVar17,0x30000);
  if (iVar9 == 0x7fff) {
    iVar9 = (int)(short)(sVar18 - sVar4);
  }
  sVar5 = func_0x0c1ba2b8(iVar17,0);
  uVar6 = func_0x0c1ba18c(iVar17,0);
  sVar4 = *(short *)(iVar17 + 0x24);
  bVar13 = *(byte *)(iVar17 + 0x34) & 6;
  if ((*(byte *)(iVar17 + 0x34) & 6) == 0) {
LAB_0c3bd6d2:
    sVar1 = *(short *)(iVar17 + 0x28);
  }
  else {
    if (bVar13 != 4) {
      if (bVar13 != 2) goto LAB_0c3bd7b0;
      if (((int)*(short *)(iVar17 + 0x30) + (int)*(short *)(iVar17 + 0x32)) / 2 <=
          (int)*(short *)(iVar17 + 0x2e)) goto LAB_0c3bd6d2;
    }
    sVar1 = *(short *)(iVar17 + 0x26);
  }
  sVar4 = sVar1 + sVar4;
LAB_0c3bd7b0:
  func_0x0c1c4020(iVar7,&uStack_dc);
  sVar24 = ((sVar24 - (uStack_dc._2_2_ >> 6)) - *(short *)(iVar17 + 0x16)) - (short)uVar6;
  sVar18 = sVar18 + (short)iVar9;
  sStack_cc = *(short *)(iVar17 + 0x14) + sVar18;
  uStack_d4 = 0;
  uStack_d0 = 0;
  sStack_ca = *(short *)(iVar17 + 0x16) + sVar24;
  sStack_c8 = sStack_cc + ((ushort)((uint)(uStack_dc << 0xb) >> 0x15) - 1);
  sStack_c6 = sStack_ca + ((uStack_dc._2_2_ >> 5) - 1);
  uStack_d8 = CONCAT22(uStack_dc._2_2_ >> 6,((sVar23 - *(short *)(iVar17 + 0x14)) - sVar5) - sVar18)
  ;
  func_0x0c1c1b86(&uStack_d4,(uint)(uStack_dc << 0xb) >> 0x15,
                  ((uint)uStack_dc._2_2_ << 0x10) >> 0x15,(int)(short)(sVar4 * 10),0x100,&uStack_d8,
                  uVar6);
  sVar18 = sVar18 + *(short *)(iVar17 + 0x14);
  sVar23 = (short)uStack_d4 + sVar18;
  sVar18 = (short)uStack_d0 + sVar18;
  sVar24 = sVar24 + *(short *)(iVar17 + 0x16);
  sVar5 = uStack_d4._2_2_ + sVar24;
  sVar24 = uStack_d0._2_2_ + sVar24;
  func_0x0c1c3df4(asStack_90);
  func_0x0c1bab84(iVar17,0x30000,asStack_90);
  uStack_8c = uStack_d8;
  sStack_c4 = sVar23;
  sStack_c2 = sVar5;
  sStack_c0 = sVar18;
  sStack_be = sVar24;
  asStack_90[0] = sVar4 * 10;
  func_0x0c1d7a44(&sStack_c4,*(undefined4 *)(iVar8 + 0xc));
  func_0x0c1c6378(iVar8,asStack_90,&sStack_cc,iVar7);
  return;
}


