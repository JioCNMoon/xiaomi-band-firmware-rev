// FUN_0c7554c0 @ 0xc7554c0  (thumb)

void FUN_0c7554c0(void)

{
  undefined1 in_r3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0c748cf0();
  }
  else {
    *(undefined4 *)(unaff_r7 + 4) = *unaff_r5;
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(unaff_r5 + 1);
    *(undefined1 *)(unaff_r7 + 0xc) = in_r3;
    *(undefined2 *)(unaff_r7 + 10) = 0x200;
    FUN_0c750fec();
    if (*(int *)(unaff_r4 + 8) != 0) {
      *(undefined1 *)(*(int *)(unaff_r4 + 8) + 1) = 1;
    }
    if (pcRam2013c164 != (code *)0x0) {
      (*pcRam2013c164)(unaff_r7 + 4,1);
    }
  }
  return;
}


