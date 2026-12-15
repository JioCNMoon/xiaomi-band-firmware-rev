// FUN_0c74c152 @ 0xc74c152  (thumb)

void FUN_0c74c152(void)

{
  if (piRam2010d240 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda008,0x2cc8786c,0x2cc52434);
  }
  else if (*piRam2010d240 != 0) {
    FUN_0c74be84();
    FUN_0c88a7c0(*piRam2010d240);
    if (piRam2010d240 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda018,0x2cc8786c,0x2cc52434);
      return;
    }
    if (((((char)piRam2010d240[4] == '\0') && ((char)piRam2010d240[9] == '\0')) &&
        ((char)piRam2010d240[0xe] == '\0')) &&
       ((((char)piRam2010d240[0x13] == '\0' && ((char)piRam2010d240[0x18] == '\0')) &&
        (((char)piRam2010d240[0x1d] == '\0' && ((char)piRam2010d240[0x22] == '\0')))))) {
      func_0x0c596708(piRam2010d240[1],0x99);
      (*(code *)0x1c0293ed)(piRam2010d240[1],0x80);
      return;
    }
    func_0x0c596708(piRam2010d240[1],0xff,0);
    (*(code *)0x1c029429)(piRam2010d240[1],0x80);
    return;
  }
  return;
}


