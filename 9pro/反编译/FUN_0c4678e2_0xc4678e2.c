// FUN_0c4678e2 @ 0xc4678e2  (thumb)

void FUN_0c4678e2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  uint unaff_r4;
  byte unaff_r5;
  float *unaff_r7;
  float fVar7;
  float in_s15;
  
  pfVar5 = *(float **)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x10) = param_4;
  bVar1 = *(byte *)(param_1 + 1);
  uVar6 = (uint)bVar1;
  for (; uVar2 = (uint)unaff_r5, uVar2 <= uVar6; unaff_r5 = unaff_r5 + 1) {
    pfVar5[uVar2] = *(float *)(&stack0x00000000 + uVar2 * 4);
  }
  pfVar3 = *(float **)(param_1 + 4);
  uVar2 = 0;
  pfVar4 = pfVar3;
  do {
    uVar2 = uVar2 + 1 & 0xff;
    *pfVar4 = *unaff_r7;
    unaff_r7 = unaff_r7 + 1;
    pfVar4 = pfVar4 + 1;
  } while (uVar2 <= unaff_r4);
  fVar7 = *pfVar3;
  uVar2 = 0;
  pfVar4 = pfVar3;
  do {
    uVar2 = uVar2 + 1 & 0xff;
    *pfVar4 = (in_s15 / fVar7) * *pfVar4;
    pfVar4 = pfVar4 + 1;
  } while (uVar2 <= unaff_r4);
  uVar2 = 0;
  pfVar4 = pfVar5;
  do {
    uVar2 = uVar2 + 1 & 0xff;
    *pfVar4 = (in_s15 / fVar7) * *pfVar4;
    pfVar4 = pfVar4 + 1;
  } while (uVar2 <= uVar6);
  if (unaff_r4 == uVar6) {
    *(float *)(param_1 + 0x10) = *pfVar5;
    uVar2 = 0;
    pfVar4 = pfVar5;
    do {
      fVar7 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      uVar2 = uVar2 + 1 & 0xff;
      *pfVar4 = *pfVar4 + -*(float *)(param_1 + 0x10) * fVar7;
      pfVar4 = pfVar4 + 1;
    } while (uVar2 <= uVar6);
    pfVar4 = pfVar5 + uVar6;
    for (; pfVar4 != pfVar5; pfVar5 = pfVar5 + 1) {
      *pfVar5 = pfVar5[1];
    }
    *(byte *)(param_1 + 1) = bVar1 - 1;
  }
  return;
}


