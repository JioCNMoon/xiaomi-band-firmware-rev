// FUN_0c66b5c4 @ 0xc66b5c4  (thumb)

void FUN_0c66b5c4(void)

{
  code *pcVar1;
  uint unaff_r4;
  char *unaff_r5;
  int unaff_r6;
  
  do {
    pcVar1 = (code *)**(undefined4 **)(unaff_r6 + (int)unaff_r5 * 4);
    if (pcVar1 == (code *)0x0) {
      FUN_0c66b3f0(unaff_r4);
    }
    else {
      (*pcVar1)();
    }
    do {
      unaff_r4 = unaff_r4 + 1 & 0xff;
      if (unaff_r4 == 7) {
        return;
      }
      unaff_r5 = unaff_r5 + 1;
    } while (*unaff_r5 == '\0');
  } while( true );
}


