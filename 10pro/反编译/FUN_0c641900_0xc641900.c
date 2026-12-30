// FUN_0c641900 @ 0xc641900  (thumb)

void FUN_0c641900(void)

{
  FUN_0c130d20(6,0x2cbaffac,0x2cb9da58,0x2cd49344);
  if (cRam200defd9 != '\x02') {
    FUN_0c130d20(4,0x2cc10874,0x2cb9da58,0x2cd49344,cRam200defd9,2);
    return;
  }
  cRam200defd9 = 0;
  FUN_0c646aa8();
  FUN_0c646994();
  if (cRam20125883 == '\0') {
    cRam20125883 = '\x01';
    FUN_0c223994(uRam201259e4,0x201258c8);
  }
  FUN_0c223b84(0x201258c8,&UNK_0c700ce5,1000,0,0);
  return;
}


