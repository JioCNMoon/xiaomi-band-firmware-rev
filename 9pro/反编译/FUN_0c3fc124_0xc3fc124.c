// FUN_0c3fc124 @ 0xc3fc124  (thumb)

undefined8 FUN_0c3fc124(void)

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
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  
  uVar9 = CONCAT44(unaff_r7,unaff_r6);
  uVar2 = unaff_r4[1];
  uVar3 = unaff_r4[2];
  uVar4 = unaff_r4[3];
  *unaff_r5 = *unaff_r4;
  unaff_r5[1] = uVar2;
  unaff_r5[2] = uVar3;
  unaff_r5[3] = uVar4;
  uVar2 = unaff_r4[5];
  uVar3 = unaff_r4[6];
  uVar4 = unaff_r4[7];
  unaff_r5[4] = unaff_r4[4];
  unaff_r5[5] = uVar2;
  unaff_r5[6] = uVar3;
  unaff_r5[7] = uVar4;
  uVar2 = unaff_r4[9];
  uVar3 = unaff_r4[10];
  uVar4 = unaff_r4[0xb];
  unaff_r5[8] = unaff_r4[8];
  unaff_r5[9] = uVar2;
  unaff_r5[10] = uVar3;
  unaff_r5[0xb] = uVar4;
  uVar2 = unaff_r4[0xd];
  unaff_r5[0xc] = unaff_r4[0xc];
  unaff_r5[0xd] = uVar2;
  uStack00000000 = unaff_r4[0xe];
  uStack00000004 = unaff_r4[0xf];
  uStack00000008 = unaff_r4[0x10];
  uStack0000000c = unaff_r4[0x11];
  uStack00000010 = unaff_r4[0x12];
  uStack00000014 = unaff_r4[0x13];
  uStack00000018 = unaff_r4[0x14];
  uStack0000001c = unaff_r4[0x15];
  uStack00000020 = unaff_r4[0x16];
  uStack00000024 = unaff_r4[0x17];
  uStack00000028 = unaff_r4[0x18];
  uStack0000002c = unaff_r4[0x19];
  uStack00000030 = unaff_r4[0x1a];
  uStack00000034 = unaff_r4[0x1b];
  puVar5 = unaff_r8 + 0xc;
  puVar6 = &stack0x00000008;
  do {
    puVar1 = puVar5 + -2;
    uVar8 = FUN_0c4860d8(*puVar6,puVar6[1],*puVar1,puVar5[-1]);
    uVar9 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
    puVar5 = puVar1;
    puVar6 = puVar6 + 2;
  } while (puVar1 != unaff_r8);
  *(undefined8 *)(unaff_r8 + 0xc) = uVar9;
  uVar9 = 0;
  puVar5 = unaff_r8 + 0xe;
  puVar6 = (undefined4 *)&stack0x00000038;
  do {
    puVar1 = puVar5 + -2;
    uVar8 = FUN_0c4860d8(*puVar6,puVar6[1],*puVar1,puVar5[-1]);
    uVar9 = FUN_0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                         (int)((ulonglong)uVar8 >> 0x20));
    puVar5 = puVar1;
    puVar6 = puVar6 + 2;
    puVar7 = unaff_r8;
  } while (puVar1 != unaff_r8);
  do {
    puVar5 = puVar7 + 2;
    *puVar7 = puVar7[2];
    puVar7[1] = puVar7[3];
    puVar7 = puVar5;
  } while (unaff_r8 + 0xe != puVar5);
  return uVar9;
}


