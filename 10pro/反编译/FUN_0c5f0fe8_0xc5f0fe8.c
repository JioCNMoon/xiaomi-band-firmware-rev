// FUN_0c5f0fe8 @ 0xc5f0fe8  (thumb)

undefined4 FUN_0c5f0fe8(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = FUN_0c31b204(0x2cbfd34c,0x201249e0,0x40,in_r3,in_r3);
  if (iVar1 == 0x40) {
    uRam201249ed = 0;
    uRam201249ea = 0;
    uRam201249e8 = 0;
    uRam201249e3 = 0;
    uRam201249e5 = 0;
    iVar1 = FUN_0c5f7ab8(0x2cbfd34c,0x201249e0,0x40);
    if (iVar1 == 0) {
      FUN_0c5ed29c(0x2cbfd418);
      return 1;
    }
  }
  FUN_0c5ed29c(0x2cbfd3fc);
  return 0;
}


