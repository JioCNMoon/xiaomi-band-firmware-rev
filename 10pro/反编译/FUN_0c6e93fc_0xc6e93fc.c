// FUN_0c6e93fc @ 0xc6e93fc  (thumb)

void FUN_0c6e93fc(undefined4 *param_1,float *param_2,undefined4 *param_3,undefined4 param_4,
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
  func_0x0c4c8980(&uStack_40,0,0x18);
  uStack_50 = 0;
  uStack_4c = *param_1;
  uStack_48 = param_1[1];
  uStack_44 = param_1[2];
  FUN_0c6e8e2c(&uStack_4c,0x201376b4,&uStack_40,&uStack_50,&cStack_51);
  uRam2013766c = uRam201376bc;
  uRam2013764c = uRam201376b8;
  uRam2013762c = uRam201376b4;
  uRam20137700 = uRam201376b4;
  uRam20137704 = uRam201376b8;
  uRam20137708 = uRam201376bc;
  cRam2013770c = cStack_51;
  bVar1 = 0 < iRam201375a4;
  if (bVar1) {
    iRam201375a4 = iRam201375a4 + -1;
  }
  uRam201375a8 = (uint)bVar1;
  if ((uRam201375a8 == 1) || (cRam201376c0 == '\0')) {
    iVar4 = 7;
    puVar7 = (undefined4 *)0x20137610;
    puVar5 = (undefined4 *)0x20137630;
    puVar6 = (undefined4 *)0x20137650;
    do {
      iVar4 = iVar4 + -1;
      *puVar7 = uRam2013762c;
      puVar7 = puVar7 + 1;
      *puVar5 = uRam2013764c;
      *puVar6 = uRam2013766c;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar4 != 0);
    cRam201376c0 = '\x01';
  }
  pfVar8 = (float *)0x20137610;
  pfVar2 = (float *)0x20137630;
  pfVar3 = (float *)0x20137650;
  puVar6 = (undefined4 *)0x20137630;
  puVar5 = (undefined4 *)0x20137650;
  puVar7 = (undefined4 *)0x20137610;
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
  fRam20137590 = 0.0;
  iVar4 = 8;
  fRam20137594 = fRam20137590;
  fRam20137598 = fRam20137590;
  do {
    fVar9 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    fRam20137590 = fRam20137590 + fVar9;
    fVar9 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fRam20137594 = fRam20137594 + fVar9;
    fVar9 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    iVar4 = iVar4 + -1;
    fRam20137598 = fRam20137598 + fVar9;
  } while (iVar4 != 0);
  fRam20137718 = fRam20137590 * 0.125;
  fVar9 = fRam20137594 * 0.125;
  fVar10 = fRam20137598 * 0.125;
  uRam20137710 = param_5;
  uRam20137714 = param_6;
  cRam20137724 = cStack_51;
  fRam2013771c = fVar9;
  fRam20137720 = fVar10;
  *param_2 = fRam20137718;
  param_2[1] = fVar9;
  param_2[2] = fVar10;
  *param_3 = uStack_40;
  param_3[1] = uStack_3c;
  param_3[2] = uStack_38;
  param_3[3] = uStack_50;
  param_3[4] = 0;
  param_3[5] = 0;
  uRam201376f8 = param_5;
  uRam201376fc = param_6;
  *param_7 = (int)cStack_51;
  return;
}


