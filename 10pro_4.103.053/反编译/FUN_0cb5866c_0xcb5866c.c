// FUN_0cb5866c @ 0xcb5866c  (thumb)

void FUN_0cb5866c(float param_1,float param_2,undefined4 param_3,short *param_4,int param_5,
                 int param_6,float *param_7,undefined8 *param_8,float *param_9)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  short sVar5;
  float *pfVar6;
  undefined8 *puVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float fVar13;
  float fVar14;
  float fStack_84;
  float fStack_80;
  undefined8 uStack_7c;
  undefined8 uStack_70;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  float afStack_4c [9];
  
  psVar3 = param_4;
  pfVar10 = afStack_4c;
  do {
    psVar4 = psVar3 + 3;
    sVar5 = psVar3[1];
    *pfVar10 = (float)(longlong)(int)*psVar3;
    sVar1 = psVar3[2];
    pfVar10[1] = (float)(longlong)(int)sVar5;
    pfVar10[2] = (float)(longlong)(int)sVar1;
    pfVar10 = pfVar10 + 3;
    psVar3 = psVar4;
  } while (psVar4 != param_4 + 9);
  uStack_7c = FUN_0cb568de(afStack_4c,param_3);
  FUN_0cb51740(&uStack_7c,0x20,1,param_7);
  if (0x1f < param_6) {
    param_6 = 0x20;
  }
  if (param_6 < 1) {
    param_6 = 1;
  }
  iVar2 = FUN_0cb51678(param_7,0x20,param_6);
  if (iVar2 != 0) {
    fVar14 = 0.0;
    *param_9 = 0.0;
    param_9[1] = 0.0;
    sVar5 = 0;
    while( true ) {
      param_9[2] = fVar14;
      if (iVar2 <= sVar5) break;
      *param_9 = *param_7 + *param_9;
      param_9[1] = param_7[1] + param_9[1];
      sVar5 = sVar5 + 1;
      fVar14 = fVar14 + param_7[2];
      param_7 = param_7 + 3;
    }
    fVar13 = 1.0 / (float)(longlong)iVar2;
    *param_9 = fVar13 * *param_9;
    param_9[1] = fVar13 * param_9[1];
    param_9[2] = fVar13 * fVar14;
  }
  if ((param_5 != 0) && (-1 < (int)((uint)(param_2 - param_1 < 1.1920929e-07) << 0x1f))) {
    pfVar9 = param_9 + 6;
    iVar2 = FUN_0cb51678(pfVar9,1);
    pfVar10 = param_9 + 3;
    if (iVar2 != 0) {
      uStack_64 = FUN_0cb56836(param_9,pfVar9);
      iVar2 = FUN_0cb56934(&uStack_64,&fStack_80);
      if (iVar2 == 0) {
        fStack_80 = 0.0;
      }
      else {
        fStack_80 = fStack_80 * 0.75;
      }
      uStack_70 = FUN_0cb56836(param_9,pfVar10);
      pfVar8 = (float *)&uStack_70;
      uStack_64 = uStack_70;
      iVar2 = FUN_0cb56934(&uStack_64,&fStack_84);
      if (iVar2 == 0) {
        fStack_84 = 0.0;
      }
      FUN_0cb51740(&uStack_64,8,1,param_8);
      uVar12 = *param_8;
      uStack_5c = *(undefined4 *)(param_8 + 1);
      if ((int)((uint)(fStack_80 < fStack_84) << 0x1f) < 0) {
        fStack_80 = fStack_84;
      }
      fStack_80 = (fStack_80 - param_1) / (param_2 - param_1);
      fVar14 = 1.0;
      puVar7 = (undefined8 *)((int)param_8 + 0xc);
      do {
        uStack_64 = uVar12;
        iVar2 = FUN_0cb51678(puVar7,1);
        uVar12 = uStack_64;
        if (iVar2 == 0) break;
        uVar12 = FUN_0cb5680c(&uStack_64,puVar7);
        puVar7 = (undefined8 *)((int)puVar7 + 0xc);
        fVar14 = fVar14 + 1.0;
        uStack_5c = extraout_s2;
      } while (puVar7 != param_8 + 0xc);
      fStack_84 = 0.8 / fVar14;
      uStack_64 = uVar12;
      uStack_58 = FUN_0cb56860(&uStack_64);
      uStack_50 = extraout_s2_00;
      puVar7 = &uStack_58;
      pfVar6 = param_9;
      do {
        uVar11 = *(undefined4 *)puVar7;
        puVar7 = (undefined8 *)((int)puVar7 + 4);
        uVar11 = FUN_0caa3d34(uVar11);
        uVar11 = FPMaxNum(fStack_80,uVar11);
        uVar11 = FPMinNum(uVar11,0x3f800000);
        fStack_84 = (float)FPMaxNum(uVar11,0);
        fVar14 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        *pfVar6 = pfVar6[3] + fStack_84 * fVar14;
        pfVar6 = pfVar6 + 1;
      } while (pfVar6 != pfVar10);
    }
    *pfVar9 = *pfVar10;
    param_9[7] = param_9[4];
    param_9[8] = param_9[5];
    *pfVar10 = *param_9;
    param_9[4] = param_9[1];
    param_9[5] = param_9[2];
  }
  return;
}


