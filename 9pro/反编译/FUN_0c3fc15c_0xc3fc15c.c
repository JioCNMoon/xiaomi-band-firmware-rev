// FUN_0c3fc15c @ 0xc3fc15c  (thumb)

undefined8 FUN_0c3fc15c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined4 *puVar2;
  undefined4 unaff_r7;
  undefined4 *puVar3;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(unaff_r7,unaff_r6);
  while( true ) {
    uVar4 = FUN_0c4860d8(*unaff_r5,unaff_r5[1],param_3,param_4);
    uVar5 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20));
    if (unaff_r4 == unaff_r8) break;
    param_3 = unaff_r4[-2];
    param_4 = unaff_r4[-1];
    unaff_r4 = unaff_r4 + -2;
    unaff_r5 = unaff_r5 + 2;
  }
  *(undefined8 *)(unaff_r8 + 0xc) = uVar5;
  uVar5 = 0;
  puVar2 = unaff_r8 + 0xe;
  puVar3 = (undefined4 *)&stack0x00000038;
  do {
    puVar1 = puVar2 + -2;
    uVar4 = FUN_0c4860d8(*puVar3,puVar3[1],*puVar1,puVar2[-1]);
    uVar5 = FUN_0c485d6c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                         (int)((ulonglong)uVar4 >> 0x20));
    puVar2 = puVar1;
    puVar3 = puVar3 + 2;
  } while (puVar1 != unaff_r8);
  do {
    puVar2 = unaff_r9 + 2;
    *unaff_r9 = unaff_r9[2];
    unaff_r9[1] = unaff_r9[3];
    unaff_r9 = puVar2;
  } while (unaff_r8 + 0xe != puVar2);
  return uVar5;
}


