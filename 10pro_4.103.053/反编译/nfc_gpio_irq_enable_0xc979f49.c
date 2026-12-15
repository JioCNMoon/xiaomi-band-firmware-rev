// nfc_gpio_irq_enable @ 0xc979f49  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nfc_gpio_irq_enable(int *param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  undefined8 uVar2;
  
  if (param_1 == (int *)0x0) {
    func_0x0ca3dfe4(_DAT_0c979fb0,0xb61,0);
  }
  else {
    if (*param_1 != 0x36) {
      return 0xffffffea;
    }
    if (param_3 != (float *)0x0) {
      fVar1 = *param_3;
      if (fVar1 <= 0.0) {
        fVar1 = *(float *)(*(int *)param_1[0xb] + 0x30);
      }
      param_1[0x113] = (int)fVar1;
      uVar2 = func_0x0ca9d35c(fVar1);
      func_0x0c983d1c(_DAT_0c979fa8,_DAT_0c979fac,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
      return 0;
    }
  }
  func_0x0c983d6c(_DAT_0c979fa8,_DAT_0c979fb4);
  return 0xffffffea;
}


