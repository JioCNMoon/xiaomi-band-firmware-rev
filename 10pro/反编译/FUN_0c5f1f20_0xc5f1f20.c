// FUN_0c5f1f20 @ 0xc5f1f20  (thumb)

undefined4 FUN_0c5f1f20(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r7;
  
  func_0x0c4c8980();
  uVar1 = uRam2cbfd4bc;
  *unaff_r7 = uRam2cbfd4b8;
  *(short *)(unaff_r7 + 1) = (short)uVar1;
  *(char *)((int)unaff_r7 + 6) = (char)((uint)uVar1 >> 0x10);
  iVar2 = FUN_0c31b204(0x2cbfd34c,0x201249e0,0x40);
  if (iVar2 == 0x40) {
    if (cRam201249eb == '\0') {
      FUN_0c5ed29c(0x2cbfd37c);
      return 1;
    }
    if (cRam201249eb == '\x01') {
      FUN_0c5ed29c(0x2cbfd388);
      return 1;
    }
    if (cRam201249eb == '\x02') {
      FUN_0c5ed29c(0x2cbfd394);
      return 1;
    }
  }
  FUN_0c5ed29c(0x2cbfd368);
  return 1;
}


