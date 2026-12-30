// FUN_0c6d7dd8 @ 0xc6d7dd8  (thumb)

void FUN_0c6d7dd8(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  undefined1 uVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  float *pfVar10;
  float fVar11;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined1 *puStack_348;
  undefined1 *puStack_344;
  undefined1 auStack_340 [804];
  
  pfVar10 = *(float **)(param_1 + 0x358);
  pfVar7 = *(float **)(param_1 + 0x28);
  pfVar3 = pfVar7 + 199;
  pfVar6 = pfVar10;
  do {
    pfVar1 = pfVar7 + 1;
    fVar11 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    *pfVar6 = *pfVar1 - fVar11;
    pfVar6 = pfVar6 + 1;
  } while (pfVar7 != pfVar3);
  fVar11 = (float)FUN_0c695c7c(pfVar10,199);
  pfVar6 = pfVar10 + 199;
  do {
    *pfVar10 = *pfVar10 - fVar11;
    pfVar10 = pfVar10 + 1;
  } while (pfVar6 != pfVar10);
  uVar4 = FUN_0c6cd940(*(undefined4 *)(param_1 + 0x378),*(undefined4 *)(param_1 + 0x358),199,
                       *(undefined4 *)(param_1 + 0x358),0x100);
  start_btmsg_client(*(undefined4 *)(param_1 + 0x35c),uVar4,0x200);
  pfVar10 = *(float **)(param_1 + 0x358);
  pfVar7 = *(float **)(param_1 + 0x2c);
  pfVar3 = pfVar7 + 199;
  pfVar6 = pfVar10;
  do {
    pfVar1 = pfVar7 + 1;
    fVar11 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    *pfVar6 = *pfVar1 - fVar11;
    pfVar6 = pfVar6 + 1;
  } while (pfVar3 != pfVar7);
  fVar11 = (float)FUN_0c695c7c(pfVar10,199);
  pfVar6 = pfVar10 + 199;
  do {
    *pfVar10 = *pfVar10 - fVar11;
    pfVar10 = pfVar10 + 1;
  } while (pfVar6 != pfVar10);
  uVar4 = FUN_0c6cd940(*(undefined4 *)(param_1 + 0x378),*(undefined4 *)(param_1 + 0x358),199,
                       *(undefined4 *)(param_1 + 0x358),0x100);
  start_btmsg_client(*(undefined4 *)(param_1 + 0x360),uVar4,0x200);
  puVar9 = (undefined1 *)(*(int *)(param_1 + 0x36c) + 0x78);
  start_btmsg_client(auStack_340,puVar9,800);
  iVar5 = FUN_0c6d7800(auStack_340,*(undefined4 *)(param_1 + 0x2c));
  puVar8 = puVar9;
  if (iVar5 != 0) {
    puVar8 = auStack_340;
  }
  uStack_354 = FUN_0c6cd940(*(undefined4 *)(param_1 + 0x378),puVar8,200,
                            *(undefined4 *)(param_1 + 0x358),0x100);
  uStack_368 = *(undefined4 *)(param_2 + 8);
  uStack_364 = *(undefined4 *)(param_2 + 0xc);
  uStack_350 = *(undefined4 *)(param_1 + 0x35c);
  uStack_34c = *(undefined4 *)(param_1 + 0x360);
  uStack_35c = *(undefined4 *)(param_1 + 0x2c);
  uStack_358 = *(undefined4 *)(param_1 + 0x30);
  uStack_360 = *(undefined4 *)(param_1 + 0x28);
  puStack_348 = puVar9;
  puStack_344 = puVar9;
  FUN_0c6d2760(*(undefined4 *)(param_1 + 0x370),&uStack_368,*(undefined1 *)(param_1 + 5),
               *(undefined1 *)(param_2 + 0x44));
  puVar8 = *(undefined1 **)(param_1 + 0x370);
  if (puVar8[0xae] == '\0') {
    *(undefined2 *)(param_3 + 1) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x18) = 1;
  uVar2 = *puVar8;
  *(ushort *)(param_1 + 0x19) = CONCAT11(uVar2,uVar2);
  if (*(char *)(param_1 + 5) == '\x02') {
    *(undefined1 *)(param_1 + 0x390) = *puVar8;
    uVar4 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x398) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x39c) = uVar4;
  }
  FUN_0c36f218(2,0x2cc1fd30,0x2cc202c0,(int)cRam2cd5489a,0x2cc1fd30,uVar2,uRam201356e8,puVar8[8]);
  FUN_0c6950e8((float)*(byte *)(param_1 + 0x19),*(undefined4 *)(param_1 + 0x1c));
  FUN_0c6950e8((float)*(byte *)(param_1 + 0x19),*(undefined4 *)(param_1 + 0x620));
  fVar11 = *(float *)(*(int *)(param_1 + 0x370) + 0x20c);
  *(undefined1 *)(param_3 + 1) = 1;
  *(undefined1 *)(param_3 + 2) = *(undefined1 *)(param_1 + 0x19);
  if (fVar11 == 0.8 || fVar11 < 0.8 != NAN(fVar11)) {
    if (fVar11 == 0.6 || fVar11 < 0.6 != NAN(fVar11)) {
      *(bool *)(param_3 + 3) = fVar11 != 0.5 && fVar11 < 0.5 == NAN(fVar11);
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


