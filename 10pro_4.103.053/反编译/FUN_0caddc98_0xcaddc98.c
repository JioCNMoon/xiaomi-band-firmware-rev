// FUN_0caddc98 @ 0xcaddc98  (thumb)

undefined4 FUN_0caddc98(void)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float extraout_s0;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar7 = FUN_0caddb88();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  pfVar3 = (float *)uVar7;
  fVar6 = 0.0;
  for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
    fVar5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    uVar7 = FUN_0ca9d35c(fVar5 - extraout_s0);
    uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar7 = FUN_0ca9d40c((int)uVar7,uVar1,(int)uVar7,uVar1);
    uVar8 = FUN_0ca9d35c(fVar6);
    FUN_0ca9d0a0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                 (int)((ulonglong)uVar8 >> 0x20));
    fVar6 = (float)FUN_0ca9d9fc();
  }
  uVar1 = FUN_0ca9d35c(fVar6 / (float)(longlong)iVar2);
  uVar7 = FUN_0caa097c(uVar1);
  uVar1 = FUN_0ca9d9fc((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  return uVar1;
}


