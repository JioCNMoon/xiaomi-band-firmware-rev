// FUN_0c6e9280 @ 0xc6e9280  (thumb)

void FUN_0c6e9280(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined1 unaff_r8;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  
  uVar2 = param_1[2];
  *(undefined1 *)(param_2 + 5) = unaff_r8;
  param_2[4] = uVar2;
  uRam201375cc = *param_1;
  uRam201375ec = param_1[1];
  uRam2013760c = param_1[2];
  if ((iRam201375a8 == 1) || (cRam2013759c == '\0')) {
    iVar1 = 7;
    puVar6 = (undefined4 *)0x201375f0;
    puVar7 = (undefined4 *)0x201375d0;
    puVar8 = (undefined4 *)0x201375b0;
    do {
      iVar1 = iVar1 + -1;
      *puVar8 = uRam201375cc;
      *puVar7 = uRam201375ec;
      *puVar6 = uRam2013760c;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar1 != 0);
    cRam2013759c = '\x01';
  }
  pfVar5 = (float *)0x201375b0;
  pfVar4 = (float *)0x201375d0;
  pfVar3 = (float *)0x201375f0;
  puVar7 = (undefined4 *)0x201375d0;
  puVar6 = (undefined4 *)0x201375f0;
  puVar8 = (undefined4 *)0x201375b0;
  iVar1 = 7;
  do {
    *puVar8 = puVar8[1];
    puVar8 = puVar8 + 1;
    *puVar7 = puVar7[1];
    puVar7 = puVar7 + 1;
    iVar1 = iVar1 + -1;
    *puVar6 = puVar6[1];
    puVar6 = puVar6 + 1;
  } while (iVar1 != 0);
  fRam20137584 = 0.0;
  iVar1 = 8;
  fRam20137588 = fRam20137584;
  fRam2013758c = fRam20137584;
  do {
    fVar9 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fRam20137584 = fRam20137584 + fVar9;
    fVar9 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fRam20137588 = fRam20137588 + fVar9;
    fVar9 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    iVar1 = iVar1 + -1;
    fRam2013758c = fRam2013758c + fVar9;
  } while (iVar1 != 0);
  param_2[6] = param_3;
  param_2[7] = param_4;
  fVar9 = fRam20137588 * 0.125;
  fVar10 = fRam2013758c * 0.125;
  param_2[8] = fRam20137584 * 0.125;
  param_2[9] = fVar9;
  param_2[10] = fVar10;
  *param_2 = param_3;
  param_2[1] = param_4;
  *(undefined1 *)(param_2 + 0xb) = unaff_r8;
  return;
}


