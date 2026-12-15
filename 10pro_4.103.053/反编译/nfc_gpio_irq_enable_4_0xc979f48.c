// nfc_gpio_irq_enable_4 @ 0xc979f48  (thumb)

undefined4 nfc_gpio_irq_enable_4(int *param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  undefined8 uVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cceebbc,0xb61,0);
  }
  else {
    if (*param_1 != 0x36) {
      return 0xffffffea;
    }
    if (param_3 != (float *)0x0) {
      fVar1 = *param_3;
      if (fVar1 == 0.0 || fVar1 < 0.0 != NAN(fVar1)) {
        fVar1 = *(float *)(*(int *)param_1[0xb] + 0x30);
      }
      param_1[0x113] = (int)fVar1;
      uVar2 = FUN_0ca9d35c(fVar1);
      FUN_0c983d1c(0x2ce0f1b8,0x2cceec18,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
      return 0;
    }
  }
  FUN_0c983d6c(0x2ce0f1b8,0x2cceec04);
  return 0xffffffea;
}


