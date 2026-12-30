// FUN_0c40ac9c @ 0xc40ac9c  (thumb)

void FUN_0c40ac9c(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  uint uVar1;
  short sVar2;
  float *pfVar3;
  short *psVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  float fVar13;
  undefined1 auStack_158 [48];
  float afStack_128 [65];
  
  iVar7 = *(int *)*param_1;
  sport_record_index_get_content(iVar7,param_2,(int)(short)param_4,0x200d7dc0);
  FUN_0c3f1214(0x200d7dc0,**(short **)(iVar7 + 0x10) * (short)param_4);
  iVar7 = *(int *)(*(int *)*param_1 + 0x10);
  iVar7 = (((*(short *)(iVar7 + 8) * 2 + param_4) -
           (int)*(short *)(iVar7 + 10) * (*(short *)(iVar7 + 4) + -1)) + -1) /
          (int)*(short *)(iVar7 + 6) + 1;
  iVar9 = *(int *)param_1[1];
  sVar2 = (short)iVar7;
  sport_record_index_get_content(iVar9,0x200d7dc0,(int)sVar2,param_3);
  FUN_0c3f1214(param_3,**(short **)(iVar9 + 0x10) * sVar2);
  psVar4 = *(short **)(*(int *)param_1[1] + 0x10);
  iVar7 = (((psVar4[4] * 2 + iVar7) - (int)psVar4[5] * (psVar4[2] + -1)) + -1) / (int)psVar4[3];
  uVar8 = iVar7 + 1;
  if (param_5 != '\0') {
    osThreadCreate(param_3,(int)*psVar4,uVar8);
    if ((int)uVar8 < 0) {
      uVar8 = iVar7 + 4;
    }
    uVar8 = (int)uVar8 >> 2;
  }
  puVar12 = (undefined4 *)param_1[2];
  puVar10 = (undefined4 *)param_1[3];
  sVar2 = **(short **)(*(int *)param_1[1] + 0x10);
  iVar9 = (int)sVar2;
  func_0x0c4349c0(afStack_128,0,0x100);
  iVar7 = param_3;
  for (iVar11 = 0; iVar11 < (int)uVar8; iVar11 = iVar11 + 1) {
    FUN_0c43f088(*puVar12,puVar12[1],puVar12[2],iVar7,afStack_128 + iVar11,iVar9,1);
    iVar7 = iVar7 + iVar9 * 4;
  }
  qrcode_aid_create(afStack_128,uVar8 & 0xffff);
  pfVar6 = afStack_128;
  for (iVar7 = 0; iVar7 < (int)uVar8; iVar7 = iVar7 + 1) {
    *pfVar6 = *pfVar6 + 1.0;
    pfVar6 = pfVar6 + 1;
  }
  for (iVar7 = 0; iVar7 < iVar9; iVar7 = iVar7 + 1) {
    pfVar5 = (float *)(param_3 + iVar7 * 4);
    pfVar6 = afStack_128;
    for (iVar11 = 0; iVar11 < (int)uVar8; iVar11 = iVar11 + 1) {
      fVar13 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      *pfVar5 = *pfVar5 * fVar13;
      pfVar5 = pfVar5 + iVar9;
    }
  }
  func_0x0c4349c0(afStack_128,0,0xc0);
  pfVar5 = afStack_128;
  func_0x0c4349c0(auStack_158,0,0x30);
  pfVar6 = pfVar5;
  for (iVar7 = 0; iVar7 < iVar9; iVar7 = iVar7 + 1) {
    pfVar3 = (float *)(param_3 + iVar7 * 4);
    for (iVar11 = 0; iVar11 < (int)uVar8; iVar11 = iVar11 + 1) {
      *pfVar6 = *pfVar3 + *pfVar6;
      pfVar3 = pfVar3 + iVar9;
    }
    *pfVar6 = *pfVar6 / (float)(longlong)(int)uVar8;
    pfVar6 = pfVar6 + 1;
  }
  iVar7 = iVar9;
  if (iVar9 < 0) {
    iVar7 = iVar9 + 3;
  }
  uVar1 = iVar7 >> 2;
  FUN_0c43f088(*puVar10,puVar10[1],puVar10[2],afStack_128,auStack_158,iVar9,uVar1);
  FUN_0c3f1214(auStack_158,uVar1 & 0xffff);
  FUN_0c43f088(puVar10[3],puVar10[4],puVar10[5],auStack_158,afStack_128,uVar1,iVar9);
  qrcode_aid_create(afStack_128,sVar2);
  pfVar6 = afStack_128;
  for (iVar7 = 0; iVar7 < iVar9; iVar7 = iVar7 + 1) {
    *pfVar6 = *pfVar6 + 1.0;
    pfVar6 = pfVar6 + 1;
  }
  for (iVar7 = 0; iVar7 < iVar9; iVar7 = iVar7 + 1) {
    pfVar6 = (float *)(param_3 + iVar7 * 4);
    for (iVar11 = 0; iVar11 < (int)uVar8; iVar11 = iVar11 + 1) {
      *pfVar6 = *pfVar6 * *pfVar5;
      pfVar6 = pfVar6 + iVar9;
    }
    pfVar5 = pfVar5 + 1;
  }
  return;
}


