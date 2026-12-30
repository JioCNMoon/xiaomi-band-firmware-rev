// FUN_0c5f4240 @ 0xc5f4240  (thumb)

void FUN_0c5f4240(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 extraout_r1;
  int unaff_r7;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float unaff_s16;
  float fVar7;
  undefined8 unaff_d9;
  float fVar8;
  undefined8 unaff_d12;
  undefined8 uVar9;
  
  uVar1 = *(undefined8 *)(unaff_r7 + 0x14);
  fVar8 = *(float *)(unaff_r7 + 0x1c);
  fVar3 = *(float *)(unaff_r7 + 0x20);
  fVar6 = *(float *)(unaff_r7 + 0x24);
  fVar5 = *(float *)(unaff_r7 + 0x28);
  fVar4 = *(float *)(unaff_r7 + 0x2c);
  *(undefined1 *)(unaff_r7 + 3) = param_4;
  FUN_0c22982c(param_1,0xa86,unaff_r7 + 3);
  if (*(char *)(unaff_r7 + 3) == -0x1b) {
    cVar2 = FUN_0c322d9c();
    if ((byte)(cVar2 - 1U) < 2) {
      fVar7 = 1000.0;
    }
    else {
      fVar7 = 550.0;
    }
  }
  else {
    fVar7 = 2500.0;
  }
  uVar9 = FUN_0c67ddfc((unaff_s16 * (float)((ulonglong)unaff_d12 >> 0x20)) / fVar7);
  FUN_0c67ddfc((unaff_s16 * fVar4) / fVar7);
  FUN_0c67ddfc((unaff_s16 * fVar5) / fVar7);
  FUN_0c67ddfc((unaff_s16 * fVar6) / fVar7);
  FUN_0c67ddfc((unaff_s16 * fVar3) / fVar7);
  FUN_0c67ddfc((unaff_s16 * fVar8) / fVar7);
  FUN_0c67ddfc((unaff_s16 * (float)((ulonglong)uVar1 >> 0x20)) / fVar7);
  FUN_0c67ddfc((unaff_s16 * (float)uVar1) / fVar7);
  FUN_0c67ddfc((unaff_s16 * (float)((ulonglong)unaff_d9 >> 0x20)) / fVar7);
  FUN_0c67ddfc((unaff_s16 * (float)unaff_d9) / fVar7);
  FUN_0c5ed29c(0x2cbfe49c,extraout_r1,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  FUN_0c229650();
  return;
}


