// onPressed @ 0xc3c26d8  (thumb)

void onPressed(void)

{
  short sVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  for (; unaff_r4 != 0; unaff_r4 = *(int *)(*(int *)(unaff_r5 + 0x24) + unaff_r4 + 4)) {
    if (*(short *)(unaff_r4 + 0x10) == 0) {
      uVar2 = *(undefined4 *)(unaff_r4 + 8);
      *(undefined4 *)(unaff_r7 + 4) = uVar2;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
      *(undefined1 *)(unaff_r7 + 0x10) = 0;
      *(undefined2 *)(unaff_r7 + 0x12) = 0;
      sVar1 = *(short *)(unaff_r5 + 0x82);
      *(undefined1 *)(unaff_r7 + 8) = 0xff;
      *(short *)(unaff_r7 + 0x14) = sVar1 + -1;
      if ((int)((0x12U >> (*(byte *)(unaff_r5 + 0x88) & 7)) << 0x1f) < 0) {
        *(undefined2 *)(unaff_r4 + 0x10) = 1;
        uVar2 = func_0x0c1d998c(*(undefined4 *)(unaff_r4 + 0x14),0x14);
        *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
        func_0x0c1ba740(uVar2,unaff_r7 + 4,0x14);
      }
      else {
        func_0x0c1d97ec(2,0x2c6bde47,0xc13);
      }
    }
  }
  return;
}


