// FUN_0c5f199c @ 0xc5f199c  (thumb)

undefined4 FUN_0c5f199c(void)

{
  int iVar1;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  func_0x0c4c8980(&uStack_30,0,0x20);
  uStack_30 = uRam2cbfd4a0;
  uStack_2c = (undefined2)uRam2cbfd4a4;
  uStack_2a = (undefined1)((uint)uRam2cbfd4a4 >> 0x10);
  iVar1 = FUN_0c31b204(0x2cbfd34c,0x201249e0,0x40);
  if (iVar1 == 0x40) {
    if (cRam201249e6 == '\0') {
      FUN_0c5ed29c(0x2cbfd37c,&uStack_30);
      return 1;
    }
    if (cRam201249e6 == '\x01') {
      FUN_0c5ed29c(0x2cbfd388,&uStack_30);
      return 1;
    }
    if (cRam201249e6 == '\x02') {
      FUN_0c5ed29c(0x2cbfd394,&uStack_30);
      return 1;
    }
  }
  FUN_0c5ed29c(0x2cbfd368,&uStack_30);
  return 1;
}


