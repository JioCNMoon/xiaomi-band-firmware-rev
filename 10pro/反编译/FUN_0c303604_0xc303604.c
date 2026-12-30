// FUN_0c303604 @ 0xc303604  (thumb)

undefined4 FUN_0c303604(uint param_1)

{
  int iVar1;
  
  uRam201047a0 = 1 << (param_1 & 0xff) | uRam201047a0;
  uRam201047a4 = 1 << (param_1 - 0x20 & 0xff) | 1U >> (0x20 - param_1 & 0xff) | uRam201047a4;
  iVar1 = FUN_0c3042a4(7);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c130d20(7,0x2cb5771c,0x2cd0020c,uRam201047a4,uRam201047a0,uRam201047a4);
  return 0;
}


