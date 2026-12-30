// FUN_0c260884 @ 0xc260884  (thumb)

void FUN_0c260884(void)

{
  uint *unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r9;
  
  *(undefined1 *)((int)unaff_r4 + 0x16) = 1;
  switch(unaff_r9) {
  case 1:
  case 3:
    *(short *)unaff_r4 = (short)(unaff_r5 / 0xe10);
    *(short *)((int)unaff_r4 + 2) = (short)((unaff_r5 % 0xe10) / 0x3c);
    *(short *)(unaff_r4 + 1) = (short)unaff_r5 + (short)(unaff_r5 / 0x3c) * -0x3c;
    *(undefined1 *)((int)unaff_r4 + 0x16) = 0;
    break;
  case 2:
    *unaff_r4 = unaff_r5 / 1000;
    *(short *)(unaff_r4 + 1) = (short)unaff_r5 + (short)(unaff_r5 / 1000) * -1000;
    break;
  case 10:
    *(undefined1 *)((int)unaff_r4 + 0x16) = 0;
  }
  return;
}


