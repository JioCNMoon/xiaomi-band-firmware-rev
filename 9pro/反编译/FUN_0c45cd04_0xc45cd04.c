// FUN_0c45cd04 @ 0xc45cd04  (thumb)

void FUN_0c45cd04(float param_1,undefined2 *param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  char cVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float afStack_3c [8];
  
  fVar11 = 1.0;
  afStack_3c[1] = 2.6132;
  afStack_3c[2] = 3.4143;
  afStack_3c[3] = 2.6132;
  afStack_3c[0] = 1.0;
  afStack_3c[4] = 1.0;
  cVar7 = '\x05';
  pfVar5 = afStack_3c;
  do {
    cVar7 = cVar7 + -1;
    *pfVar5 = *pfVar5 * fVar11;
    fVar1 = afStack_3c[4];
    pfVar5 = pfVar5 + 1;
    fVar11 = fVar11 * param_1;
  } while (cVar7 != '\0');
  if (param_2 != (undefined2 *)0x0) {
    *(undefined4 *)(param_2 + 8) = 0;
    uVar2 = app_watchface_mass_data_handle(4);
    *(undefined4 *)(param_2 + 4) = uVar2;
    uVar2 = app_watchface_mass_data_handle(0x14);
    *(undefined4 *)(param_2 + 2) = uVar2;
    puVar3 = (undefined4 *)app_watchface_mass_data_handle(0x10);
    pfVar6 = *(float **)(param_2 + 2);
    *param_2 = 4;
    pfVar4 = *(float **)(param_2 + 4);
    *(undefined4 **)(param_2 + 6) = puVar3;
    *pfVar4 = fVar1;
    pfVar10 = pfVar6 + 5;
    pfVar5 = pfVar6;
    pfVar9 = afStack_3c;
    do {
      pfVar8 = pfVar5 + 1;
      *pfVar5 = *pfVar9;
      pfVar5 = pfVar8;
      pfVar9 = pfVar9 + 1;
    } while (pfVar8 != pfVar10);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    fVar11 = *pfVar6;
    do {
      *pfVar6 = (1.0 / fVar11) * *pfVar6;
      pfVar6 = pfVar6 + 1;
    } while (pfVar6 != pfVar10);
    *pfVar4 = *pfVar4 * (1.0 / fVar11);
  }
  return;
}


