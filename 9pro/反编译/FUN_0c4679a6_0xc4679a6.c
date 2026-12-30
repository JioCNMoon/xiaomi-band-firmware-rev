// FUN_0c4679a6 @ 0xc4679a6  (thumb)

void FUN_0c4679a6(float param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 )

{
  byte bVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  uint unaff_r4;
  byte bVar7;
  float *pfVar8;
  float fVar9;
  float in_s15;
  undefined4 uStack00000000;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  
  uStack00000008 = param_5;
  uStack0000000c = param_4;
  uStack00000010 = param_4;
  uStack00000014 = param_5;
  fVar9 = 1.0;
  uVar6 = 0;
  pfVar5 = (float *)&stack0x00000004;
  do {
    uVar6 = uVar6 + 1 & 0xff;
    *pfVar5 = *pfVar5 * fVar9;
    pfVar5 = pfVar5 + 1;
    fVar9 = fVar9 * param_1;
  } while (uVar6 <= unaff_r4);
  uStack00000000 = *(undefined4 *)(&stack0x00000004 + unaff_r4 * 4);
  pfVar5 = *(float **)(param_2 + 8);
  *(undefined4 *)(param_2 + 0x10) = 0;
  bVar1 = *(byte *)(param_2 + 1);
  uVar6 = (uint)bVar1;
  for (bVar7 = 0; uVar2 = (uint)bVar7, uVar2 <= uVar6; bVar7 = bVar7 + 1) {
    pfVar5[uVar2] = *(float *)((int)&stack0x00000000 + uVar2 * 4);
  }
  pfVar3 = *(float **)(param_2 + 4);
  uVar2 = 0;
  pfVar4 = (float *)&stack0x00000004;
  pfVar8 = pfVar3;
  do {
    uVar2 = uVar2 + 1 & 0xff;
    *pfVar8 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar8 = pfVar8 + 1;
  } while (uVar2 <= unaff_r4);
  fVar9 = *pfVar3;
  uVar2 = 0;
  pfVar4 = pfVar3;
  do {
    uVar2 = uVar2 + 1 & 0xff;
    *pfVar4 = (in_s15 / fVar9) * *pfVar4;
    pfVar4 = pfVar4 + 1;
  } while (uVar2 <= unaff_r4);
  uVar2 = 0;
  pfVar4 = pfVar5;
  do {
    uVar2 = uVar2 + 1 & 0xff;
    *pfVar4 = (in_s15 / fVar9) * *pfVar4;
    pfVar4 = pfVar4 + 1;
  } while (uVar2 <= uVar6);
  if (unaff_r4 == uVar6) {
    *(float *)(param_2 + 0x10) = *pfVar5;
    uVar2 = 0;
    pfVar4 = pfVar5;
    do {
      fVar9 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      uVar2 = uVar2 + 1 & 0xff;
      *pfVar4 = *pfVar4 + -*(float *)(param_2 + 0x10) * fVar9;
      pfVar4 = pfVar4 + 1;
    } while (uVar2 <= uVar6);
    pfVar4 = pfVar5 + uVar6;
    for (; pfVar4 != pfVar5; pfVar5 = pfVar5 + 1) {
      *pfVar5 = pfVar5[1];
    }
    *(byte *)(param_2 + 1) = bVar1 - 1;
  }
  return;
}


