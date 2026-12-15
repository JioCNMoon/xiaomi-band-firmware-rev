// FUN_0cb5b7e8 @ 0xcb5b7e8  (thumb)

void FUN_0cb5b7e8(int *param_1)

{
  code *pcVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  bool bVar12;
  float extraout_s10;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fStack_9c4;
  float fStack_9c0;
  float fStack_9bc;
  undefined4 auStack_9b8 [300];
  undefined1 auStack_508 [1200];
  undefined4 uStack_58;
  int iStack_54;
  
  iVar9 = *param_1;
  uVar19 = *(uint *)(iVar9 + 0x38);
  uVar20 = *(uint *)(iVar9 + 0x3c);
  uVar21 = *(uint *)(iVar9 + 0x40);
  fVar17 = (float)uVar19 / 15101.0;
  fVar22 = (float)uVar20 / 28399.0;
  fVar16 = (float)uVar21 / 4581.0;
  fVar14 = (fVar17 + fVar22) * 0.5;
  iStack_54 = iRam2ce276f0;
  if ((int)((uint)(fVar14 < 0.9) << 0x1f) < 0) {
    fVar14 = fVar17 * 0.8049 + fVar17 * fVar17 * -0.1367 + 0.3321;
    fVar17 = fVar22 * 0.8049 + fVar22 * fVar22 * -0.1367 + 0.3321;
    fVar16 = fVar16 * 0.8049 + fVar16 * -0.1367 * fVar16 + 0.3321;
LAB_0cb5b88e:
    fVar22 = 1.0;
  }
  else {
    if ((int)((uint)(fVar14 < 1.2) << 0x1f) < 0) {
      fVar14 = fVar17 * 0.6872 + fVar17 * fVar17 * -0.1153 + 0.428;
      fVar16 = fVar16 * 0.6987 + fVar16 * -0.1158 * fVar16 + 0.417;
      fVar17 = fVar22 * 0.6872 + fVar22 * fVar22 * -0.1153 + 0.428;
      goto LAB_0cb5b88e;
    }
    fVar14 = fVar17 * 7.0 * 0.125;
    fVar17 = fVar22 * 7.0 * 0.125;
    fVar16 = fVar16 * 7.0 * 0.125;
    fVar14 = fVar14 * 0.6872 + fVar14 * fVar14 * -0.1153 + 0.428;
    fVar16 = fVar16 * 0.6987 + fVar16 * fVar16 * -0.1158 + 0.417;
    fVar17 = fVar17 * 0.6872 + fVar17 * fVar17 * -0.1153 + 0.428;
    fVar22 = 1.1428572;
  }
  fVar25 = 0.0;
  pbVar7 = (byte *)(iVar9 + 0x7f);
  fVar26 = fVar25;
  do {
    iVar5 = 0;
    pbVar2 = pbVar7;
    do {
      pbVar2 = pbVar2 + 1;
      iVar5 = iVar5 + 1;
      fVar25 = fVar25 + (float)*pbVar2 * (float)*pbVar2;
      fVar26 = fVar26 + 1.0;
    } while (iVar5 != 0x28);
    pbVar7 = pbVar7 + 0x28;
  } while (pbVar7 != (byte *)(iVar9 + 0x6bf));
  fVar24 = 0.0;
  do {
    iVar5 = 0;
    pbVar2 = pbVar7;
    do {
      pbVar2 = pbVar2 + 1;
      iVar5 = iVar5 + 1;
      fVar24 = fVar24 + (float)*pbVar2 * (float)*pbVar2;
    } while (iVar5 != 0x28);
    pbVar7 = pbVar7 + 0x28;
  } while (pbVar7 != (byte *)(iVar9 + 0xcff));
  fVar27 = 0.0;
  do {
    iVar5 = 0;
    pbVar2 = pbVar7;
    do {
      pbVar2 = pbVar2 + 1;
      iVar5 = iVar5 + 1;
      fVar27 = fVar27 + (float)*pbVar2 * (float)*pbVar2;
    } while (iVar5 != 0x28);
    pbVar7 = pbVar7 + 0x28;
  } while ((byte *)(iVar9 + 0x133f) != pbVar7);
  fStack_9c4 = fVar14;
  fStack_9c0 = fVar17;
  fStack_9bc = fVar16;
  fVar25 = (float)FUN_0ca9f204(fVar25 / fVar26);
  fVar24 = (float)FUN_0ca9f204(fVar24 / fVar26);
  fVar26 = (float)FUN_0ca9f204(fVar27 / fVar26);
  *(float *)(iVar9 + 0x1340) = fVar25;
  *(float *)(*param_1 + 0x1344) = fVar24;
  *(float *)(*param_1 + 0x1348) = fVar26;
  iVar5 = *param_1;
  FUN_0cb5b670(iVar5 + 0x80,auStack_9b8,&fStack_9c4);
  puVar3 = auStack_9b8;
  puVar10 = puVar3;
  iVar9 = 0;
  do {
    iVar4 = 0;
    puVar6 = puVar3;
    puVar8 = puVar10;
    while( true ) {
      bVar12 = iVar4 == iVar9;
      iVar4 = iVar4 + 1;
      if (bVar12) break;
      uVar11 = *puVar6;
      *puVar6 = *puVar8;
      *puVar8 = uVar11;
      uVar11 = puVar6[100];
      puVar6[100] = puVar8[100];
      puVar8[100] = uVar11;
      uVar11 = puVar6[200];
      puVar6[200] = puVar8[200];
      puVar8[200] = uVar11;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 10;
    }
    puVar3 = puVar3 + 10;
    puVar10 = puVar10 + 1;
    iVar9 = iVar4;
  } while (iVar4 != 10);
  func_0x0cbbb388(auStack_508,auStack_9b8,0x4b0);
  iVar9 = param_1[1];
  uStack_58 = 0x3f800000;
  fVar27 = (float)FUN_0cb5b71c(auStack_508,iVar9,iVar9 + 0x4b40,iVar9 + 0x4b80,iVar9 + 0x4f80,
                               iVar9 + 0x4fc0,iVar9 + 0x53c0,iVar9 + 0x5400,iVar9 + 0x5440);
  fVar15 = (float)(longlong)*(int *)(iVar5 + 0x5c);
  if (fVar15 <= 600.0) {
    fVar22 = ((fVar27 * 3000.0 * fVar15) / 600.0) * fVar22;
    goto LAB_0cb5bb04;
  }
  fVar18 = 1001.0;
  iVar9 = (uint)(fVar15 < 1001.0) << 0x1f;
  fVar13 = extraout_s10;
  if (iVar9 < 0) {
    fVar13 = 0.00145;
    fVar18 = 0.1284;
  }
  if (-1 < iVar9) {
    fVar13 = 0.00158;
    fVar18 = -0.00325;
  }
  fVar23 = (float)uVar19 + (float)uVar20 + (float)uVar21;
  fVar22 = (fVar18 + fVar15 * fVar13) * fVar27 * 3000.0 * fVar22;
  if ((int)((uint)(fVar23 * 1.1 < fVar22) << 0x1f) < 0) {
    if ((int)((uint)(fVar23 * 1.62 < fVar22) << 0x1f) < 0) {
      fVar26 = 0.91;
    }
    else {
      fVar26 = fVar25 + fVar24 + fVar26;
      if (fVar26 == 600.0 || fVar26 < 600.0 != NAN(fVar26)) goto LAB_0cb5bc7c;
      fVar26 = 0.94;
    }
  }
  else {
    fVar26 = fVar25 + fVar24 + fVar26;
    if ((fVar26 == 600.0 || fVar26 < 600.0 != NAN(fVar26)) || (*(int *)(iVar5 + 0x5c) < 0x321))
    goto LAB_0cb5bb04;
LAB_0cb5bc7c:
    fVar26 = 0.97;
  }
  fVar22 = fVar22 * fVar26;
LAB_0cb5bb04:
  if (fVar22 == 0.0 || fVar22 < 0.0 != NAN(fVar22)) {
    iVar9 = 0;
  }
  else {
    iVar9 = (int)(fVar22 + 0.5);
  }
  *(int *)(iVar5 + 0x60) = iVar9;
  iVar9 = *param_1;
  *(float *)(iVar9 + 0x68) =
       ((float)(longlong)*(int *)(iVar9 + 0x60) * (float)(longlong)*(int *)(iVar9 + 0x54)) / 1000.0;
  *(float *)(*param_1 + 0x70) = fVar27;
  *(float *)(*param_1 + 0x7c) = fVar16;
  *(float *)(*param_1 + 0x78) = fVar17;
  *(float *)(*param_1 + 0x74) = fVar14;
  if (iRam2ce276f0 == iStack_54) {
    return;
  }
  FUN_0ca3e018();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0,0xcb5bb70);
  (*pcVar1)();
}


