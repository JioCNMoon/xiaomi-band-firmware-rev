// FUN_0c626c60 @ 0xc626c60  (thumb)

undefined4 FUN_0c626c60(undefined4 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  longlong lVar24;
  longlong lVar25;
  undefined4 uStack_40;
  uint uStack_2c;
  
  puVar3 = (uint *)FUN_0c609bd8(param_1,0xfff0b9d7);
  uVar13 = puVar3[2];
  uVar10 = puVar3[3];
  uVar8 = uVar10 + (uVar10 << 2 | uVar13 >> 0x1e) + (uint)CARRY4(uVar13 * 4,uVar13);
  uVar15 = uVar13 ^ puVar3[6];
  uVar20 = *puVar3 ^ puVar3[4];
  uVar6 = puVar3[7] ^ uVar10;
  uVar17 = puVar3[1] ^ puVar3[5];
  *puVar3 = *puVar3 ^ uVar15;
  puVar3[1] = puVar3[1] ^ uVar6;
  uVar12 = uVar8 * 0x80 | uVar13 * 5 >> 0x19;
  puVar3[3] = uVar10 ^ uVar17;
  uVar9 = uVar13 * 0x280 | uVar8 >> 0x19;
  puVar3[6] = uVar15 >> 0x13 | uVar6 << 0xd;
  uVar8 = uVar9 * 9;
  puVar3[5] = (uVar10 << 0x11 | uVar13 >> 0xf) ^ uVar17;
  puVar3[7] = uVar6 >> 0x13 | uVar15 << 0xd;
  puVar3[2] = uVar13 ^ uVar20;
  puVar3[4] = uVar20 ^ uVar13 << 0x11;
  uVar12 = uVar12 + (uVar12 << 3 | uVar13 * 0x280 >> 0x1d) + (uint)CARRY4(uVar9 * 8,uVar9);
  iVar4 = FUN_0c6090a4(param_1);
  if (iVar4 == 1) {
    lVar25 = FUN_0c60c3e8(param_1,1);
    iVar4 = (int)((ulonglong)lVar25 >> 0x20);
    if (lVar25 == 0) {
      FUN_0c609dbc(param_1,iVar4,uVar8,uVar12);
      return 1;
    }
    lVar24 = 1;
    lVar2 = 1;
    if ((int)(uint)((int)lVar25 == 0) <= iVar4) goto LAB_0c626d70;
  }
  else {
    if (iVar4 != 2) {
      if (iVar4 == 0) {
        uVar23 = FUN_0c67de40(uVar8 >> 0xb | uVar12 * 0x200000,uVar12 >> 0xb);
        uVar5 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3ca00000);
        FUN_0c609da0(uVar5,param_1);
        return 1;
      }
      uVar5 = FUN_0c60b864(param_1,0x2cc05ce0);
      return uVar5;
    }
    lVar24 = FUN_0c60c3e8(param_1,1);
    iVar4 = (int)((ulonglong)lVar24 >> 0x20);
    lVar25 = FUN_0c60c3e8(param_1,2);
    iVar7 = (int)((ulonglong)lVar25 >> 0x20);
    bVar22 = (uint)lVar25 < (uint)lVar24;
    lVar2 = lVar24;
    if ((int)((iVar7 - iVar4) - (uint)bVar22) < 0 ==
        (SBORROW4(iVar7,iVar4) != SBORROW4(iVar7 - iVar4,(uint)bVar22))) goto LAB_0c626d70;
  }
  lVar24 = lVar2;
  FUN_0c60b8d8(param_1,1,0x2cc05cfc);
LAB_0c626d70:
  uStack_40 = (undefined4)((ulonglong)lVar24 >> 0x20);
  uVar1 = lVar25 - lVar24;
  uVar6 = (uint)uVar1;
  uVar9 = (uint)(uVar1 >> 0x20);
  if ((uVar1 + 1 & uVar1) == 0) {
    uVar8 = uVar6 & uVar8;
    uVar12 = uVar9 & uVar12;
  }
  else {
    uVar15 = uVar6 >> 1 | uVar9 * -0x80000000 | uVar6;
    uVar10 = uVar9 | uVar9 >> 1;
    uVar15 = uVar15 | uVar15 >> 2 | uVar10 << 0x1e;
    uVar10 = uVar10 | uVar10 >> 2;
    uVar15 = uVar15 | uVar15 >> 4 | uVar10 << 0x1c;
    uVar10 = uVar10 | uVar10 >> 4;
    uVar15 = uVar15 | uVar15 >> 8 | uVar10 << 0x18;
    uVar10 = uVar10 | uVar10 >> 8;
    uVar13 = uVar10 | uVar10 >> 0x10;
    uVar10 = uVar15 | uVar15 >> 0x10 | uVar10 << 0x10 | uVar13;
    uVar8 = uVar8 & uVar10;
    uVar12 = uVar12 & uVar13;
    if (uVar9 <= uVar12 && (uint)(uVar8 <= uVar6) <= uVar9 - uVar12) {
      uVar17 = puVar3[5];
      uVar19 = puVar3[6];
      uVar21 = puVar3[1];
      uVar14 = puVar3[3];
      uVar18 = puVar3[4];
      uStack_2c = *puVar3;
      uVar20 = puVar3[7];
      uVar15 = puVar3[2];
      do {
        uVar16 = uVar19 ^ uVar15;
        uVar18 = uStack_2c ^ uVar18;
        uStack_2c = uVar16 ^ uStack_2c;
        uVar8 = uVar14 + (uVar14 << 2 | uVar15 >> 0x1e) + (uint)CARRY4(uVar15 * 4,uVar15);
        uVar11 = uVar14 << 0x11;
        uVar19 = uVar15 * 0x280 | uVar8 >> 0x19;
        uVar12 = uVar8 * 0x80 | uVar15 * 5 >> 0x19;
        uVar20 = uVar20 ^ uVar14;
        uVar14 = uVar14 ^ uVar21 ^ uVar17;
        uVar17 = (uVar11 | uVar15 >> 0xf) ^ uVar21 ^ uVar17;
        uVar8 = uVar10 & uVar19 * 9;
        uVar12 = uVar13 & uVar12 + (uVar12 << 3 | uVar15 * 0x280 >> 0x1d) +
                                   (uint)CARRY4(uVar19 * 8,uVar19);
        uVar21 = uVar20 ^ uVar21;
        uVar19 = uVar16 >> 0x13 | uVar20 << 0xd;
        uVar11 = uVar18 ^ uVar15;
        uVar20 = uVar20 >> 0x13 | uVar16 << 0xd;
        uVar18 = uVar18 ^ uVar15 << 0x11;
        uVar15 = uVar11;
      } while (uVar9 <= uVar12 && (uint)(uVar8 <= uVar6) <= uVar9 - uVar12);
      *puVar3 = uStack_2c;
      puVar3[1] = uVar21;
      puVar3[2] = uVar11;
      puVar3[3] = uVar14;
      puVar3[4] = uVar18;
      puVar3[5] = uVar17;
      puVar3[6] = uVar19;
      puVar3[7] = uVar20;
    }
  }
  lVar24 = lVar24 + CONCAT44(uVar12,uVar8);
  FUN_0c609dbc(param_1,uStack_40,(int)lVar24,(int)((ulonglong)lVar24 >> 0x20));
  return 1;
}


