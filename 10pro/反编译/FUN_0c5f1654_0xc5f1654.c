// FUN_0c5f1654 @ 0xc5f1654  (thumb)

undefined4 FUN_0c5f1654(void)

{
  int iVar1;
  uint unaff_r4;
  char in_CY;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  if (in_CY == '\0') {
    FUN_0c5ed29c(0x2cbfd368);
    return 1;
  }
  if (unaff_r4 < 0xbf) {
    FUN_0c5ed29c(0x2cbfd374);
    return 1;
  }
  func_0x0c4c8980(&uStack_30,0,0x20);
  uStack_30 = uRam2cbfd44c;
  uStack_2c = (undefined2)uRam2cbfd450;
  iVar1 = FUN_0c31b204(0x2cbfd34c,0x201249e0,0x40);
  if (iVar1 == 0x40) {
    if (cRam201249e0 == '\0') {
      FUN_0c5ed29c(0x2cbfd37c,&uStack_30);
      return 1;
    }
    if (cRam201249e0 == '\x01') {
      FUN_0c5ed29c(0x2cbfd388,&uStack_30);
      return 1;
    }
    if (cRam201249e0 == '\x02') {
      FUN_0c5ed29c(0x2cbfd394,&uStack_30);
      return 1;
    }
  }
  FUN_0c5ed29c(0x2cbfd368,&uStack_30);
  return 1;
}


