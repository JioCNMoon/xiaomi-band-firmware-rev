// FUN_0c6e9268 @ 0xc6e9268  (thumb)

void FUN_0c6e9268(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  uRam201376c4 = 1;
  uRam201376d0 = *param_1;
  uRam201376d4 = param_1[1];
  uRam201376d8 = param_1[2];
  uRam201376dc = param_5;
  uRam201375cc = *param_1;
  uRam201375ec = param_1[1];
  uRam2013760c = param_1[2];
  if ((iRam201375a8 == 1) || (cRam2013759c == '\0')) {
    iVar1 = 7;
    puVar5 = (undefined4 *)0x201375f0;
    puVar6 = (undefined4 *)0x201375d0;
    puVar7 = (undefined4 *)0x201375b0;
    do {
      iVar1 = iVar1 + -1;
      *puVar7 = uRam201375cc;
      *puVar6 = uRam201375ec;
      *puVar5 = uRam2013760c;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar1 != 0);
    cRam2013759c = '\x01';
  }
  pfVar4 = (float *)0x201375b0;
  pfVar3 = (float *)0x201375d0;
  pfVar2 = (float *)0x201375f0;
  puVar6 = (undefined4 *)0x201375d0;
  puVar5 = (undefined4 *)0x201375f0;
  puVar7 = (undefined4 *)0x201375b0;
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
  fRam20137584 = 0.0;
  iVar1 = 8;
  fRam20137588 = fRam20137584;
  fRam2013758c = fRam20137584;
  do {
    fVar8 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fRam20137584 = fRam20137584 + fVar8;
    fVar8 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fRam20137588 = fRam20137588 + fVar8;
    fVar8 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    iVar1 = iVar1 + -1;
    fRam2013758c = fRam2013758c + fVar8;
  } while (iVar1 != 0);
  uRam201376e0 = param_3;
  uRam201376e4 = param_4;
  fRam201376e8 = fRam20137584 * 0.125;
  fRam201376ec = fRam20137588 * 0.125;
  fRam201376f0 = fRam2013758c * 0.125;
  uRam201376c8 = param_3;
  uRam201376cc = param_4;
  uRam201376f4 = param_5;
  return;
}


