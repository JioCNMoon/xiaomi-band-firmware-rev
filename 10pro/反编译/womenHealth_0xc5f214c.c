// womenHealth @ 0xc5f214c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 womenHealth(void)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c4c8980(&uStack_30,0,0x20);
  uStack_30 = uRam2cbfd46c;
  uStack_2c = uRam2cbfd470;
  iVar1 = FUN_0c31b204(_FUN_0c5f21c8,0x201249e0,0x40);
  if (iVar1 == 0x40) {
    if (cRam201249ed == '\0') {
      FUN_0c5ed29c(0x2cbfd37c,&uStack_30);
      return 1;
    }
    if (cRam201249ed == '\x01') {
      FUN_0c5ed29c(0x2cbfd388,&uStack_30);
      return 1;
    }
    if (cRam201249ed == '\x02') {
      FUN_0c5ed29c(0x2cbfd394,&uStack_30);
      return 1;
    }
  }
  FUN_0c5ed29c(0x2cbfd368,&uStack_30);
  return 1;
}


