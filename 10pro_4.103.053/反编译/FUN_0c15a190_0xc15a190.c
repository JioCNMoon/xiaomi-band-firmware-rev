// FUN_0c15a190 @ 0xc15a190  (thumb)

void FUN_0c15a190(int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  int iVar19;
  float fVar20;
  int iVar21;
  float fVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 *puStack_150;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  undefined1 *puStack_11c;
  undefined1 *puStack_118;
  undefined1 *puStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int *piStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  int *piStack_ec;
  byte bStack_e8;
  undefined2 uStack_e7;
  undefined1 uStack_e5;
  byte *pbStack_e4;
  undefined1 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined1 auStack_d0 [56];
  undefined1 auStack_98 [56];
  undefined1 auStack_60 [60];
  
  fVar18 = *(float *)(param_2 + 0x74);
  fVar20 = *(float *)(param_2 + 0x7c);
  fVar25 = *(float *)(param_2 + 0x84);
  if ((int)((uint)(fVar18 < fVar20) << 0x1f) < 0) {
    if ((int)((uint)(fVar18 < fVar25) << 0x1f) < 0) {
      iStack_13c = (int)fVar18;
    }
    else {
LAB_0c15a1c0:
      iStack_13c = (int)fVar25;
    }
  }
  else {
    if (-1 < (int)((uint)(fVar20 < fVar25) << 0x1f)) goto LAB_0c15a1c0;
    iStack_13c = (int)fVar20;
  }
  fVar22 = *(float *)(param_2 + 0x78);
  fVar24 = *(float *)(param_2 + 0x80);
  fVar26 = *(float *)(param_2 + 0x88);
  if ((int)((uint)(fVar22 < fVar24) << 0x1f) < 0) {
    if ((int)((uint)(fVar22 < fVar26) << 0x1f) < 0) {
      iStack_138 = (int)fVar22;
    }
    else {
LAB_0c15a542:
      iStack_138 = (int)fVar26;
    }
  }
  else {
    if (-1 < (int)((uint)(fVar24 < fVar26) << 0x1f)) goto LAB_0c15a542;
    iStack_138 = (int)fVar24;
  }
  if (fVar18 == fVar20 || fVar18 < fVar20 != (NAN(fVar18) || NAN(fVar20))) {
    fVar18 = fVar20;
    if (fVar20 == fVar25 || fVar20 < fVar25 != (NAN(fVar20) || NAN(fVar25))) goto LAB_0c15a50e;
LAB_0c15a214:
    iStack_134 = (int)fVar18;
    if (fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) goto LAB_0c15a224;
LAB_0c15a522:
    if (fVar24 == fVar26 || fVar24 < fVar26 != (NAN(fVar24) || NAN(fVar26))) goto LAB_0c15a560;
    iStack_130 = (int)fVar24;
  }
  else {
    if (fVar18 != fVar25 && fVar18 < fVar25 == (NAN(fVar18) || NAN(fVar25))) goto LAB_0c15a214;
LAB_0c15a50e:
    iStack_134 = (int)fVar25;
    if (fVar22 == fVar24 || fVar22 < fVar24 != (NAN(fVar22) || NAN(fVar24))) goto LAB_0c15a522;
LAB_0c15a224:
    if (fVar22 == fVar26 || fVar22 < fVar26 != (NAN(fVar22) || NAN(fVar26))) {
LAB_0c15a560:
      iStack_130 = (int)fVar26;
    }
    else {
      iStack_130 = (int)fVar22;
    }
  }
  iVar1 = FUN_0c172e1c(&iStack_12c,&iStack_13c,*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    return;
  }
  fVar25 = *(float *)(param_2 + 0x74);
  fVar20 = *(float *)(param_2 + 0x7c);
  iVar1 = (int)fVar25;
  fVar18 = *(float *)(param_2 + 0x84);
  iVar16 = (int)fVar20;
  iVar19 = (int)*(float *)(param_2 + 0x88);
  iVar21 = (int)*(float *)(param_2 + 0x80);
  iVar17 = (int)fVar18;
  iVar23 = (int)*(float *)(param_2 + 0x78);
  iVar11 = iVar16;
  iVar4 = iVar21;
  iVar8 = iVar23;
  iVar13 = iVar19;
  iVar14 = iVar1;
  iVar15 = iVar17;
  if (((fVar25 != fVar20) &&
      (iVar11 = iVar17, iVar4 = iVar19, iVar13 = iVar21, iVar15 = iVar16, fVar25 != fVar18)) &&
     (iVar8 = iVar21, iVar13 = iVar23, iVar14 = iVar16, iVar15 = iVar1, fVar20 != fVar18)) {
    iVar11 = iVar16;
    iVar4 = iVar21;
    if (iVar21 < iVar23) {
      iVar11 = iVar1;
      iVar4 = iVar23;
      iVar23 = iVar21;
      iVar1 = iVar16;
    }
    iVar8 = iVar19;
    iVar13 = iVar23;
    iVar14 = iVar17;
    iVar15 = iVar1;
    if ((iVar23 <= iVar19) &&
       (iVar8 = iVar23, iVar16 = iVar4, iVar13 = iVar19, iVar14 = iVar1, iVar21 = iVar11,
       iVar15 = iVar17, iVar4 < iVar19)) goto LAB_0c15a33a;
  }
  iVar1 = iVar11;
  iVar23 = iVar4;
  iVar19 = iVar8;
  iVar16 = iVar13;
  iVar17 = iVar14;
  iVar21 = iVar15;
  if (iVar8 <= iVar4) {
    iVar1 = iVar14;
    iVar23 = iVar8;
    iVar19 = iVar4;
    iVar17 = iVar11;
  }
LAB_0c15a33a:
  uVar9 = (iVar16 - iVar23) * (iVar17 - iVar1) - (iVar21 - iVar1) * (iVar19 - iVar23);
  uVar10 = ~uVar9 >> 0x1f;
  puStack_11c = (undefined1 *)0x0;
  puStack_118 = (undefined1 *)0x0;
  puStack_114 = (undefined1 *)0x0;
  uStack_110 = 0;
  FUN_0c157a30(auStack_d0,iVar1,iVar23,iVar17,iVar19,uVar9 >> 0x1f);
  FUN_0c157a30(auStack_98,iVar1,iVar23,iVar21,iVar16,uVar10);
  if (iVar19 == iVar16) {
    FUN_0c157a30(auStack_60,iVar17,iVar19,iVar21,iVar19,2);
  }
  else {
    FUN_0c157a30(auStack_60,iVar17,iVar19,iVar21,iVar16,uVar10);
  }
  puStack_150 = auStack_60;
  puStack_11c = auStack_d0;
  puStack_118 = auStack_98;
  puStack_114 = puStack_150;
  iVar1 = iStack_124 - iStack_12c;
  iVar11 = iVar1 + 1;
  pbVar2 = (byte *)FUN_0c17a2c4(iVar11);
  piStack_fc = &iStack_10c;
  uStack_e7 = *(undefined2 *)(param_2 + 0x1d);
  uStack_e5 = *(undefined1 *)(param_2 + 0x1f);
  bVar12 = *(byte *)(param_2 + 0x71);
  bStack_e8 = *(byte *)(param_2 + 0x1c);
  iStack_f8 = 0;
  uStack_f4 = 0;
  iStack_10c = iStack_12c;
  iStack_108 = iStack_128;
  iStack_104 = iStack_124;
  uStack_d8 = 0;
  uStack_d4 = 0;
  iStack_100 = iStack_128;
  pbStack_e4 = pbVar2;
  piStack_dc = piStack_fc;
  piVar3 = (int *)FUN_0c155600(param_2 + 0x20,(iStack_134 - iStack_13c) + 1,
                               (iStack_130 - iStack_138) + 1);
  bVar12 = bVar12 & 7;
  if (piVar3 == (int *)0x0) {
    pbVar7 = (byte *)0x0;
  }
  else if (bVar12 == 2) {
    piStack_ec = &iStack_10c;
    iStack_f8 = *piVar3 + (iStack_12c - iStack_13c) * 3;
    uStack_f0 = 0xf;
    pbVar7 = (byte *)(piVar3[1] + (iStack_12c - iStack_13c));
  }
  else {
    pbVar7 = (byte *)0x0;
  }
  iVar23 = iStack_128;
  if (iStack_128 <= iStack_120) {
    do {
      iStack_108 = iVar23;
      iStack_100 = iVar23;
      FUN_0c17a1f8(pbVar2,0xff,iVar11);
      iVar4 = FUN_0c15795c(&puStack_11c,pbVar2,iStack_12c,iVar23,iVar11);
      uStack_e0 = (undefined1)iVar4;
      if (bVar12 == 1) {
        iVar4 = (iVar23 - iStack_138) * 3;
        uStack_e7 = *(undefined2 *)(*piVar3 + iVar4);
        uStack_e5 = *(undefined1 *)(*piVar3 + iVar4 + 2);
        bStack_e8 = *(byte *)(piVar3[1] + (iVar23 - iStack_138));
        if (*(byte *)(param_2 + 0x1c) < 0xfd) {
          bStack_e8 = (byte)((uint)((int)(short)(ushort)bStack_e8 *
                                   (int)(short)(ushort)*(byte *)(param_2 + 0x1c)) >> 8);
        }
LAB_0c15a464:
        FUN_0c14d124(param_1,&piStack_fc);
      }
      else {
        if ((bVar12 != 2) || (pbVar7 == (byte *)0x0)) goto LAB_0c15a464;
        if (iVar4 == 2) {
          pbStack_e4 = pbVar2;
          if (0 < iVar11) {
            pbVar6 = pbVar7 + -1;
            pbVar5 = pbVar2;
            do {
              pbVar6 = pbVar6 + 1;
              if (*pbVar6 < 0xfd) {
                *pbVar5 = (byte)((uint)((int)(short)(ushort)*pbVar5 * (int)(short)(ushort)*pbVar6)
                                >> 8);
              }
              pbVar5 = pbVar5 + 1;
            } while (pbVar6 != pbVar7 + iVar1);
          }
          goto LAB_0c15a464;
        }
        if (iVar4 == 1) {
          uStack_e0 = 2;
          pbStack_e4 = pbVar7;
          goto LAB_0c15a464;
        }
        if (iVar4 != 0) goto LAB_0c15a464;
      }
      iVar23 = iVar23 + 1;
    } while (iVar23 <= iStack_120);
  }
  FUN_0c17a334(pbVar2);
  FUN_0c1579bc(puStack_150);
  FUN_0c1579bc(auStack_d0);
  FUN_0c1579bc(auStack_98);
  if (piVar3 != (int *)0x0) {
    FUN_0c155970(piVar3);
  }
  return;
}


