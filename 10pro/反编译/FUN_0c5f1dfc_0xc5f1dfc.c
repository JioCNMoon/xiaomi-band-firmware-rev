// FUN_0c5f1dfc @ 0xc5f1dfc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5f1dfc(void)

{
  int iVar1;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  func_0x0c4c8980(&uStack_30,0,0x20);
  uStack_30 = uRam2cbfd474;
  uStack_2c = (undefined2)uRam2cbfd478;
  uStack_2a = (undefined1)((uint)uRam2cbfd478 >> 0x10);
  iVar1 = FUN_0c31b204(0x2cbfd34c,0x201249e0,0x40);
  if (iVar1 == 0x40) {
    if (cRam201249ea == '\0') {
      FUN_0c5ed29c(0x2cbfd37c,&uStack_30);
      return 1;
    }
    if (cRam201249ea == '\x01') {
      FUN_0c5ed29c(_FUN_0c5f1e88,&uStack_30);
      return 1;
    }
    if (cRam201249ea == '\x02') {
      FUN_0c5ed29c(0x2cbfd394,&uStack_30);
      return 1;
    }
  }
  FUN_0c5ed29c(0x2cbfd368,&uStack_30);
  return 1;
}


