// FUN_0c5f1be0 @ 0xc5f1be0  (thumb)

undefined4 FUN_0c5f1be0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r7;
  
  uVar1 = uRam2cbfd480;
  *unaff_r7 = uRam2cbfd47c;
  *(short *)(unaff_r7 + 1) = (short)uVar1;
  iVar2 = FUN_0c31b204(0x2cbfd34c,0x201249e0,0x40);
  if (iVar2 == 0x40) {
    if (cRam201249e8 == '\0') {
      FUN_0c5ed29c(0x2cbfd37c);
      return 1;
    }
    if (cRam201249e8 == '\x01') {
      FUN_0c5ed29c(0x2cbfd388);
      return 1;
    }
    if (cRam201249e8 == '\x02') {
      FUN_0c5ed29c(0x2cbfd394);
      return 1;
    }
  }
  FUN_0c5ed29c(0x2cbfd368);
  return 1;
}


