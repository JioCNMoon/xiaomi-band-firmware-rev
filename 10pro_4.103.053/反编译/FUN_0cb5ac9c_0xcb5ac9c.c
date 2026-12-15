// FUN_0cb5ac9c @ 0xcb5ac9c  (thumb)

void FUN_0cb5ac9c(undefined4 *param_1,float *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int *param_7)

{
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  char cStack_51;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  cStack_51 = '\0';
  func_0x0cbbb510(&uStack_40,0,0x18);
  uStack_50 = 0;
  uStack_4c = *param_1;
  uStack_48 = param_1[1];
  uStack_44 = param_1[2];
  FUN_0cb5a6cc(&uStack_4c,0x2014cd50,&uStack_40,&uStack_50,&cStack_51);
  uRam2014cd08 = uRam2014cd58;
  uRam2014cce8 = uRam2014cd54;
  uRam2014ccc8 = uRam2014cd50;
  uRam2014cda0 = uRam2014cd50;
  uRam2014cda4 = uRam2014cd54;
  uRam2014cda8 = uRam2014cd58;
  cRam2014cdac = cStack_51;
  bVar1 = 0 < iRam2014cc40;
  if (bVar1) {
    iRam2014cc40 = iRam2014cc40 + -1;
  }
  uRam2014cc44 = (uint)bVar1;
  if ((uRam2014cc44 == 1) || (cRam2014cd5c == '\0')) {
    iVar4 = 7;
    puVar7 = (undefined4 *)0x2014ccac;
    puVar5 = (undefined4 *)0x2014cccc;
    puVar6 = (undefined4 *)0x2014ccec;
    do {
      iVar4 = iVar4 + -1;
      *puVar7 = uRam2014ccc8;
      puVar7 = puVar7 + 1;
      *puVar5 = uRam2014cce8;
      *puVar6 = uRam2014cd08;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar4 != 0);
    cRam2014cd5c = '\x01';
  }
  pfVar8 = (float *)0x2014ccac;
  pfVar2 = (float *)0x2014cccc;
  pfVar3 = (float *)0x2014ccec;
  puVar6 = (undefined4 *)0x2014cccc;
  puVar5 = (undefined4 *)0x2014ccec;
  puVar7 = (undefined4 *)0x2014ccac;
  iVar4 = 7;
  do {
    *puVar7 = puVar7[1];
    puVar7 = puVar7 + 1;
    *puVar6 = puVar6[1];
    puVar6 = puVar6 + 1;
    iVar4 = iVar4 + -1;
    *puVar5 = puVar5[1];
    puVar5 = puVar5 + 1;
  } while (iVar4 != 0);
  fRam2014cc2c = 0.0;
  iVar4 = 8;
  fRam2014cc30 = fRam2014cc2c;
  fRam2014cc34 = fRam2014cc2c;
  do {
    fVar9 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    fRam2014cc2c = fRam2014cc2c + fVar9;
    fVar9 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fRam2014cc30 = fRam2014cc30 + fVar9;
    fVar9 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    iVar4 = iVar4 + -1;
    fRam2014cc34 = fRam2014cc34 + fVar9;
  } while (iVar4 != 0);
  fRam2014cdb8 = fRam2014cc2c * 0.125;
  fVar9 = fRam2014cc30 * 0.125;
  fVar10 = fRam2014cc34 * 0.125;
  uRam2014cdb0 = param_5;
  uRam2014cdb4 = param_6;
  cRam2014cdc4 = cStack_51;
  fRam2014cdbc = fVar9;
  fRam2014cdc0 = fVar10;
  *param_2 = fRam2014cdb8;
  param_2[1] = fVar9;
  param_2[2] = fVar10;
  *param_3 = uStack_40;
  param_3[1] = uStack_3c;
  param_3[2] = uStack_38;
  param_3[3] = uStack_50;
  param_3[4] = 0;
  param_3[5] = 0;
  uRam2014cd98 = param_5;
  uRam2014cd9c = param_6;
  *param_7 = (int)cStack_51;
  return;
}


