// FUN_0c74c2f8 @ 0xc74c2f8  (thumb)

void FUN_0c74c2f8(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (puRam2010d240 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda03c,0x2cc8786c,0x2cc52434);
    return;
  }
  uVar1 = func_0x0c597408();
  puVar2 = puRam2010d240;
  if (puRam2010d240 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda070,0x2cc8786c,0x2cc52434);
    puVar2 = puRam2010d240;
  }
  else if (uVar1 < 7) {
    *(byte *)(puRam2010d240 + uVar1 * 5 + 4) = *(byte *)(puRam2010d240 + uVar1 * 5 + 4) ^ 1;
  }
  FUN_0c88a7c0(*puVar2);
  if (puRam2010d240 != (undefined4 *)0x0) {
    if ((((*(char *)(puRam2010d240 + 4) == '\0') && (*(char *)(puRam2010d240 + 9) == '\0')) &&
        (*(char *)(puRam2010d240 + 0xe) == '\0')) &&
       (((*(char *)(puRam2010d240 + 0x13) == '\0' && (*(char *)(puRam2010d240 + 0x18) == '\0')) &&
        ((*(char *)(puRam2010d240 + 0x1d) == '\0' && (*(char *)(puRam2010d240 + 0x22) == '\0'))))))
    {
      func_0x0c596708(puRam2010d240[1],0x99);
      (*(code *)0x1c0293ed)(puRam2010d240[1],0x80);
      return;
    }
    func_0x0c596708(puRam2010d240[1],0xff,0);
    (*(code *)0x1c029429)(puRam2010d240[1],0x80);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda018,0x2cc8786c,0x2cc52434);
  return;
}


