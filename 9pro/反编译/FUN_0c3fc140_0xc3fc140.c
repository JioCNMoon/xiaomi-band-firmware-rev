// FUN_0c3fc140 @ 0xc3fc140  (thumb)

undefined8 FUN_0c3fc140(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  undefined4 *puVar5;
  undefined4 *unaff_r5;
  undefined4 *puVar6;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(unaff_r7,unaff_r6);
  *unaff_r5 = param_1;
  unaff_r5[1] = param_2;
  unaff_r5[2] = param_3;
  unaff_r5[3] = param_4;
  uVar2 = unaff_r4[1];
  uVar3 = unaff_r4[2];
  uVar4 = unaff_r4[3];
  unaff_r5[4] = *unaff_r4;
  unaff_r5[5] = uVar2;
  unaff_r5[6] = uVar3;
  unaff_r5[7] = uVar4;
  uVar2 = unaff_r4[5];
  uVar3 = unaff_r4[6];
  uVar4 = unaff_r4[7];
  unaff_r5[8] = unaff_r4[4];
  unaff_r5[9] = uVar2;
  unaff_r5[10] = uVar3;
  unaff_r5[0xb] = uVar4;
  uVar2 = unaff_r4[9];
  unaff_r5[0xc] = unaff_r4[8];
  unaff_r5[0xd] = uVar2;
  puVar5 = unaff_r8 + 0xc;
  puVar6 = (undefined4 *)&stack0x00000008;
  do {
    puVar1 = puVar5 + -2;
    uVar7 = FUN_0c4860d8(*puVar6,puVar6[1],*puVar1,puVar5[-1]);
    uVar8 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                       (int)((ulonglong)uVar7 >> 0x20));
    puVar5 = puVar1;
    puVar6 = puVar6 + 2;
  } while (puVar1 != unaff_r8);
  *(undefined8 *)(unaff_r8 + 0xc) = uVar8;
  uVar8 = 0;
  puVar5 = unaff_r8 + 0xe;
  puVar6 = (undefined4 *)&stack0x00000038;
  do {
    puVar1 = puVar5 + -2;
    uVar7 = FUN_0c4860d8(*puVar6,puVar6[1],*puVar1,puVar5[-1]);
    uVar8 = FUN_0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                         (int)((ulonglong)uVar7 >> 0x20));
    puVar5 = puVar1;
    puVar6 = puVar6 + 2;
  } while (puVar1 != unaff_r8);
  do {
    puVar5 = unaff_r9 + 2;
    *unaff_r9 = unaff_r9[2];
    unaff_r9[1] = unaff_r9[3];
    unaff_r9 = puVar5;
  } while (unaff_r8 + 0xe != puVar5);
  return uVar8;
}


