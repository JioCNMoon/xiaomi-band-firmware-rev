// FUN_0c20fea4 @ 0xc20fea4  (thumb)

void FUN_0c20fea4(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined8 uVar4;
  
  uVar4 = FUN_0c486004((int)(short)((param_4 + 1) - param_3));
  uVar4 = FUN_0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x9999999a,0x3ff19999);
  hal_codec_set_adc_hbf_bypass_cnt((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40140000);
  FUN_0c486638();
  FUN_0c1baf58();
  FUN_0c1efff6();
  unaff_r7[0x1b] = 0x100;
  unaff_r7[0x1c] = 0x100;
  unaff_r7[0x1d] = 0x119;
  FUN_0c1c2f4a();
  unaff_r7[0x14] = &UNK_0c28f573;
  FUN_0c1dbb58(unaff_r7 + 0x13);
  FUN_0c1d9218();
  puVar3 = &UNK_0c28f251;
  if (unaff_r5 == 0) {
    puVar3 = &UNK_0c28fd99;
    uVar2 = 0;
    uVar1 = 0x1e;
  }
  else {
    uVar2 = 0x1e;
    uVar1 = 0;
  }
  unaff_r7[0xb] = 300;
  unaff_r7[8] = uVar2;
  unaff_r7[9] = uVar2;
  *unaff_r7 = unaff_r4;
  unaff_r7[10] = uVar1;
  unaff_r7[1] = puVar3;
  FUN_0c1dbb58();
  return;
}


