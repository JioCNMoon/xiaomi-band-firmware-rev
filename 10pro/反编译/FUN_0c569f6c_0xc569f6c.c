// FUN_0c569f6c @ 0xc569f6c  (thumb)

void FUN_0c569f6c(void)

{
  int unaff_r4;
  int unaff_r7;
  
  FUN_0c130d20();
  if (unaff_r4 == 1) {
    *(undefined1 *)(unaff_r7 + 7) = 0;
    FUN_0c566b44(unaff_r7 + 7);
    uRam2011d0ec = (uint)*(byte *)(unaff_r7 + 7);
    uRam2011d0c4 = 1;
    FUN_0c569ce4();
    uRam2011d0c5 = 1;
  }
  else {
    uRam2011d0c5 = 0;
    FUN_0c569a64();
  }
  uRam2011d0f0 = FUN_0c981450(0x40001,&UNK_0c62adc9,0);
  return;
}


