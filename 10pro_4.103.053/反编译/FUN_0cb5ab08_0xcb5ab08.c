// FUN_0cb5ab08 @ 0xcb5ab08  (thumb)

void FUN_0cb5ab08(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float fVar8;
  
  uRam2014cd60 = 1;
  uRam2014cd70 = *param_1;
  uRam2014cd74 = param_1[1];
  uRam2014cd78 = param_1[2];
  uRam2014cd7c = param_5;
  uRam2014cc68 = *param_1;
  uRam2014cc88 = param_1[1];
  uRam2014cca8 = param_1[2];
  if ((iRam2014cc44 == 1) || (cRam2014cc38 == '\0')) {
    iVar1 = 7;
    puVar5 = (undefined4 *)0x2014cc8c;
    puVar6 = (undefined4 *)0x2014cc6c;
    puVar7 = (undefined4 *)0x2014cc4c;
    do {
      iVar1 = iVar1 + -1;
      *puVar7 = uRam2014cc68;
      *puVar6 = uRam2014cc88;
      *puVar5 = uRam2014cca8;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar1 != 0);
    cRam2014cc38 = '\x01';
  }
  pfVar4 = (float *)0x2014cc4c;
  pfVar3 = (float *)0x2014cc6c;
  pfVar2 = (float *)0x2014cc8c;
  puVar6 = (undefined4 *)0x2014cc6c;
  puVar5 = (undefined4 *)0x2014cc8c;
  puVar7 = (undefined4 *)0x2014cc4c;
  iVar1 = 7;
  do {
    *puVar7 = puVar7[1];
    puVar7 = puVar7 + 1;
    *puVar6 = puVar6[1];
    puVar6 = puVar6 + 1;
    iVar1 = iVar1 + -1;
    *puVar5 = puVar5[1];
    puVar5 = puVar5 + 1;
  } while (iVar1 != 0);
  fRam2014cc20 = 0.0;
  iVar1 = 8;
  fRam2014cc24 = fRam2014cc20;
  fRam2014cc28 = fRam2014cc20;
  do {
    fVar8 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fRam2014cc20 = fRam2014cc20 + fVar8;
    fVar8 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fRam2014cc24 = fRam2014cc24 + fVar8;
    fVar8 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    iVar1 = iVar1 + -1;
    fRam2014cc28 = fRam2014cc28 + fVar8;
  } while (iVar1 != 0);
  uRam2014cd80 = param_3;
  uRam2014cd84 = param_4;
  fRam2014cd88 = fRam2014cc20 * 0.125;
  fRam2014cd8c = fRam2014cc24 * 0.125;
  fRam2014cd90 = fRam2014cc28 * 0.125;
  uRam2014cd68 = param_3;
  uRam2014cd6c = param_4;
  uRam2014cd94 = param_5;
  return;
}


