// FUN_0cb116b0 @ 0xcb116b0  (thumb)

void FUN_0cb116b0(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  undefined1 uVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined1 *puVar14;
  float *pfVar15;
  bool bVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined1 *puStack_358;
  undefined1 *puStack_354;
  undefined1 auStack_350 [804];
  
  pfVar15 = *(float **)(param_1 + 0x358);
  pfVar11 = *(float **)(param_1 + 0x28);
  pfVar3 = pfVar11 + 199;
  pfVar7 = pfVar15;
  do {
    pfVar1 = pfVar11 + 1;
    fVar17 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    *pfVar7 = *pfVar1 - fVar17;
    pfVar7 = pfVar7 + 1;
  } while (pfVar3 != pfVar11);
  fVar17 = (float)FUN_0cacd1a0(pfVar15,199);
  pfVar7 = pfVar15 + 199;
  do {
    *pfVar15 = *pfVar15 - fVar17;
    pfVar15 = pfVar15 + 1;
  } while (pfVar7 != pfVar15);
  uVar4 = FUN_0cb0703c(*(undefined4 *)(param_1 + 0x378),*(undefined4 *)(param_1 + 0x358),199,
                       *(undefined4 *)(param_1 + 0x358),0x100);
  FUN_0c561478(*(undefined4 *)(param_1 + 0x35c),uVar4,0x200);
  pfVar15 = *(float **)(param_1 + 0x358);
  pfVar11 = *(float **)(param_1 + 0x2c);
  pfVar3 = pfVar11 + 199;
  pfVar7 = pfVar15;
  do {
    pfVar1 = pfVar11 + 1;
    fVar17 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    *pfVar7 = *pfVar1 - fVar17;
    pfVar7 = pfVar7 + 1;
  } while (pfVar3 != pfVar11);
  fVar17 = (float)FUN_0cacd1a0(pfVar15,199);
  pfVar7 = pfVar15 + 199;
  do {
    *pfVar15 = *pfVar15 - fVar17;
    pfVar15 = pfVar15 + 1;
  } while (pfVar7 != pfVar15);
  uVar4 = FUN_0cb0703c(*(undefined4 *)(param_1 + 0x378),*(undefined4 *)(param_1 + 0x358),199,
                       *(undefined4 *)(param_1 + 0x358),0x100);
  FUN_0c561478(*(undefined4 *)(param_1 + 0x360),uVar4,0x200);
  puVar14 = (undefined1 *)(*(int *)(param_1 + 0x36c) + 0x78);
  FUN_0c561478(auStack_350,puVar14,800);
  iVar5 = FUN_0cb11008(auStack_350,*(undefined4 *)(param_1 + 0x2c));
  puVar12 = puVar14;
  if (iVar5 != 0) {
    puVar12 = auStack_350;
  }
  uStack_364 = FUN_0cb0703c(*(undefined4 *)(param_1 + 0x378),puVar12,200,
                            *(undefined4 *)(param_1 + 0x358),0x100);
  uStack_378 = *(undefined4 *)(param_2 + 8);
  uStack_374 = *(undefined4 *)(param_2 + 0xc);
  uStack_360 = *(undefined4 *)(param_1 + 0x35c);
  uStack_35c = *(undefined4 *)(param_1 + 0x360);
  uStack_36c = *(undefined4 *)(param_1 + 0x2c);
  uStack_368 = *(undefined4 *)(param_1 + 0x30);
  uStack_370 = *(undefined4 *)(param_1 + 0x28);
  puStack_358 = puVar14;
  puStack_354 = puVar14;
  FUN_0cb0beec(*(undefined4 *)(param_1 + 0x370),&uStack_378,*(undefined1 *)(param_1 + 5),
               *(undefined1 *)(param_2 + 0x44));
  puVar12 = *(undefined1 **)(param_1 + 0x370);
  if (puVar12[0xae] != '\0') goto LAB_0cb118dc;
  if ((*(char *)(param_1 + 5) != '\x02') || (puVar12[8] != '\f')) goto LAB_0cb11810;
  uVar13 = *(uint *)(param_1 + 0x3c8);
  uVar9 = *(uint *)(param_1 + 0x3cc);
  uVar6 = *(uint *)(param_2 + 8);
  uVar8 = *(uint *)(param_2 + 0xc);
  if ((uVar13 != 0 || uVar9 != 0) &&
     ((uVar8 <= uVar9 && (uint)(uVar13 <= uVar6) <= uVar8 - uVar9 ||
      (uVar8 - uVar9 == (uint)(uVar6 < uVar13) &&
       (uint)(10799999 < uVar6 - uVar13) <= (uVar8 - uVar9) - (uint)(uVar6 < uVar13)))))
  goto LAB_0cb11810;
  iVar5 = FUN_0cb0703c(*(undefined4 *)(param_1 + 0x378),*(int *)(param_1 + 0x36c) + 0x78,200,
                       *(undefined4 *)(param_1 + 0x358),0x100);
  if (iVar5 == 0) {
    FUN_0c561638(3,0x2cd111e8,0x2cd116d8,(int)cRam2ce47c6b,0x2cd111e8);
    uVar6 = *(uint *)(param_2 + 8);
    iVar5 = *(int *)(param_2 + 0xc);
    puVar12 = *(undefined1 **)(param_1 + 0x370);
    uVar4 = *(undefined4 *)(puVar12 + 0x20c);
  }
  else {
    uVar6 = *(uint *)(param_2 + 8);
    iVar5 = *(int *)(param_2 + 0xc);
    puVar12 = *(undefined1 **)(param_1 + 0x370);
    uVar4 = *(undefined4 *)(puVar12 + 0x20c);
  }
  if (*(char *)(param_1 + 5) == '\x02') {
    uVar8 = *(uint *)(param_1 + 0x3c8);
    iVar10 = *(int *)(param_1 + 0x3cc);
    if (uVar8 != 0 || iVar10 != 0) {
      bVar16 = uVar6 < uVar8;
      uVar8 = uVar6 - uVar8;
      uVar9 = (iVar5 - iVar10) - (uint)bVar16;
      iVar10 = uVar9 - (10799999 >= uVar8);
      if (uVar9 == 0 && (10799999 < uVar8) <= uVar9) goto LAB_0cb118d4;
    }
    uVar18 = FUN_0ca9d35c(uVar4,uVar8,iVar10);
    uVar19 = 0;
    uVar20 = uVar18;
    FUN_0c561638(3,0x2cd11710,0x2cd11790,(int)cRam2ce47c6b,0x2cd11710,1,1);
    FUN_0c5616c0(0x393ba51d,0x2cd117b8,1,1,0,uVar18,uVar19,uVar20);
    puVar12 = *(undefined1 **)(param_1 + 0x370);
    *(uint *)(param_1 + 0x3c8) = uVar6;
    *(int *)(param_1 + 0x3cc) = iVar5;
  }
LAB_0cb118d4:
  if (puVar12[0xae] == '\0') {
LAB_0cb11810:
    *(undefined2 *)(param_3 + 1) = 0;
    return;
  }
LAB_0cb118dc:
  *(undefined1 *)(param_1 + 0x18) = 1;
  uVar2 = *puVar12;
  *(ushort *)(param_1 + 0x19) = CONCAT11(uVar2,uVar2);
  if (*(char *)(param_1 + 5) == '\x02') {
    *(undefined1 *)(param_1 + 0x808) = *puVar12;
    uVar4 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x810) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x814) = uVar4;
  }
  FUN_0c561638(2,0x2cd111e8,0x2cd11874,(int)cRam2ce47c6a,0x2cd111e8,uVar2,uRam20149290,puVar12[8]);
  FUN_0cacc60c((float)*(byte *)(param_1 + 0x19),*(undefined4 *)(param_1 + 0x1c));
  FUN_0cacc60c((float)*(byte *)(param_1 + 0x19),*(undefined4 *)(param_1 + 0xa98));
  fVar17 = *(float *)(*(int *)(param_1 + 0x370) + 0x20c);
  *(undefined1 *)(param_3 + 1) = 1;
  *(undefined1 *)(param_3 + 2) = *(undefined1 *)(param_1 + 0x19);
  if (fVar17 == 0.8 || fVar17 < 0.8 != NAN(fVar17)) {
    if (fVar17 == 0.6 || fVar17 < 0.6 != NAN(fVar17)) {
      *(bool *)(param_3 + 3) = fVar17 != 0.5 && fVar17 < 0.5 == NAN(fVar17);
    }
    else {
      *(undefined1 *)(param_3 + 3) = 2;
    }
  }
  else {
    *(undefined1 *)(param_3 + 3) = 3;
  }
  return;
}


