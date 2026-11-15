//  @ 0xc326822  (thumb)

void FUN_0c326822(void)

{
  int in_r3;
  byte *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r10;
  uint unaff_r11;
  
  do {
    if (unaff_r4 == (byte *)0x0) {
      *(int *)(unaff_r7 + 4) = in_r3;
      unaff_r4 = (byte *)func_0x0c30e954(8);
      *unaff_r4 = (byte)unaff_r11;
      unaff_r4[1] = (byte)unaff_r10;
      func_0x0c30e976(*(int *)(unaff_r7 + 0xc) + 0x18,unaff_r4);
      in_r3 = *(int *)(unaff_r7 + 4);
LAB_0c3268b6:
      *(int *)(unaff_r4 + 4) = in_r3;
LAB_0c3268b8:
      FUN_0c31eecc(*(undefined4 *)(unaff_r5 + 0xc),*(undefined1 *)((int)unaff_r6 + 0xf));
      func_0x0c32a6cc();
      func_0x0c30ea04(0x200d52f8);
      if (*(short *)(unaff_r6 + 2) == 0) {
        func_0x0c070790(*unaff_r6);
        func_0x0c070790();
      }
      else {
        func_0x0c32a64c();
      }
      func_0x0c070790(unaff_r5 + -4);
      func_0x0c070790(*(undefined4 *)(unaff_r8 + 0xc));
      func_0x0c070790();
      return;
    }
    if ((*unaff_r4 == unaff_r11) && (unaff_r4[1] == unaff_r10)) {
      if (in_r3 != *(int *)(unaff_r4 + 4)) goto LAB_0c3268b6;
      goto LAB_0c3268b8;
    }
    unaff_r4 = *(byte **)(unaff_r4 + -4);
  } while( true );
}


