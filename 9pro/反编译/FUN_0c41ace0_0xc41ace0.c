// FUN_0c41ace0 @ 0xc41ace0  (thumb)

undefined4 FUN_0c41ace0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ushort *puVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  ushort *puVar8;
  undefined1 uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if (param_1 == 0) {
    return 1;
  }
  iVar7 = 0;
  puVar8 = *(ushort **)(param_1 + 0x14);
  FUN_0c4174cc(puVar8);
  FUN_0c416fe4(puVar8,puVar8 + 8,0x1d,0x3a,0);
  if (9 < *puVar8 - 1) {
    *puVar8 = 0;
    return 0;
  }
  uVar4 = extraout_r1;
  if (*puVar8 != 1) goto LAB_0c41ae9a;
  iVar10 = 0;
  iVar5 = 0;
  iVar3 = 0;
  uVar9 = 0xc;
  cVar6 = '\x01';
  puVar2 = puVar8;
  do {
    fVar13 = *(float *)(puVar2 + 0x10);
    fVar11 = *(float *)(puVar8 + iVar3 * 6 + 10);
    if (fVar13 == fVar11 || fVar13 < fVar11 != (NAN(fVar13) || NAN(fVar11))) {
      if ((int)((uint)(fVar13 < *(float *)(puVar8 + iVar5 * 6 + 10)) << 0x1f) < 0) {
        iVar5 = (int)cVar6;
      }
    }
    else {
      iVar3 = (int)cVar6;
    }
    fVar13 = *(float *)(puVar2 + 0x12);
    fVar11 = *(float *)(puVar8 + iVar10 * 6 + 0xc);
    if (fVar13 == fVar11 || fVar13 < fVar11 != (NAN(fVar13) || NAN(fVar11))) {
      if ((int)((uint)(fVar13 < *(float *)(puVar8 + iVar7 * 6 + 0xc)) << 0x1f) < 0) {
        iVar7 = (int)cVar6;
      }
    }
    else {
      iVar10 = (int)cVar6;
    }
    cVar6 = cVar6 + '\x01';
    puVar2 = puVar2 + 6;
  } while (cVar6 != '\t');
  fVar11 = *(float *)(puVar8 + iVar10 * 6 + 0xc);
  fVar12 = *(float *)(puVar8 + iVar7 * 6 + 0xc);
  fVar13 = fVar11 - fVar12;
  if (fVar13 == 12.0 || fVar13 < 12.0 != NAN(fVar13)) {
LAB_0c41aee8:
    uVar9 = 0;
  }
  else {
    fVar14 = *(float *)(puVar8 + iVar5 * 6 + 10);
    fVar13 = *(float *)(puVar8 + iVar3 * 6 + 10) - fVar14;
    if (fVar13 == 10.0 || fVar13 < 10.0 != NAN(fVar13)) goto LAB_0c41aee8;
    if ((((iVar10 < iVar3) && (iVar5 < iVar7)) && ((iVar10 - iVar7) + 4U < 9)) &&
       ((fVar13 = fVar14 + 10.0, fVar11 != fVar13 && fVar11 < fVar13 == (NAN(fVar11) || NAN(fVar13))
        && ((int)((uint)(fVar12 < *(float *)(puVar8 + iVar3 * 6 + 10)) << 0x1f) < 0)))) {
      uVar9 = 0xff;
    }
    else {
      if ((iVar7 - iVar5) + 4U < 9) {
        if (-1 < (int)((uint)(fVar12 < -20.0) << 0x1f)) goto LAB_0c41adf6;
      }
      else {
        if (10 < (iVar7 - iVar5) + 5U) goto LAB_0c41aee8;
LAB_0c41adf6:
        if (-1 < (int)((uint)(fVar12 < -40.0) << 0x1f)) goto LAB_0c41aee8;
      }
      fVar14 = fVar14 - fVar12;
      if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
        uVar9 = fVar14 != -37.0 && fVar14 < -37.0 == NAN(fVar14);
      }
      else {
        iVar1 = (uint)(fVar14 < 37.0) << 0x1f;
        if (iVar1 < 0) {
          uVar9 = 1;
        }
        if (-1 < iVar1) {
          uVar9 = 0;
        }
      }
    }
  }
  FUN_0c486028(*(undefined4 *)(puVar8 + iVar3 * 6 + 10));
  FUN_0c486028(*(undefined4 *)(puVar8 + iVar5 * 6 + 10));
  city_list_create(2,0x2c76a369,0x2c76a3b4,0x49,0x2c76a369);
  FUN_0c486028(*(undefined4 *)(puVar8 + iVar10 * 6 + 0xc));
  FUN_0c486028(*(undefined4 *)(puVar8 + iVar7 * 6 + 0xc));
  city_list_create(2,0x2c76a369,0x2c76a3d6,0x49,0x2c76a369);
  *(undefined1 *)((int)puVar8 + 0xb1) = uVar9;
  uVar4 = extraout_r1_00;
LAB_0c41ae9a:
  FUN_0c41abc0(param_1,uVar4,param_3,param_4,0);
  return 0;
}


