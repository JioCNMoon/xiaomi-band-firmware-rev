// FUN_0c24afbc @ 0xc24afbc  (thumb)

void FUN_0c24afbc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_2;
  unaff_r7[1] = unaff_r5;
  unaff_r7[2] = unaff_r6;
  unaff_r7[3] = unaff_r7;
  *unaff_r7 = param_3;
  unaff_r7[1] = unaff_r4;
  unaff_r7[2] = unaff_r5;
  unaff_r7[3] = unaff_r7;
  iRam200cc87c = FUN_0c071170(0x58,param_2,param_3,param_2);
  if (iRam200cc87c == 0) {
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6adc18,0x2c75d60e);
  }
  else {
    FUN_0c066740(iRam200cc87c,0x58);
    uRam200cc8e8 = param_2;
    FUN_0c3be6bc(param_2,1);
    FUN_0c247c4c();
    uRam200ccadc = FUN_0c3be6a0(param_2);
    uRam200ccae8 = FUN_0c3be6a0(param_2);
    FUN_0c42dc48();
    FUN_0c24ac68();
    FUN_0c2471bc();
    if (iRam200cac80 == 0) {
      iRam200cac80 = FUN_0c3cce60(6,0x2c6ad4a7);
    }
    uRam200cc560 = bg_grad_stop(0x160010,&UNK_0c2cad75,0,param_2);
  }
  return;
}


