// FUN_0c34e626 @ 0xc34e626  (thumb)

void FUN_0c34e626(void)

{
  byte bVar1;
  short sVar2;
  code *in_r3;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  (*in_r3)();
  (*(code *)*unaff_r5)(1);
  if (pcRam20107120 == (code *)0x0) {
    sVar2 = 3;
    do {
      *(undefined1 *)(unaff_r7 + 7) = 0;
      bVar1 = *(byte *)(unaff_r7 + 7);
      while (bVar1 < 9) {
        *(char *)(unaff_r7 + 7) = *(char *)(unaff_r7 + 7) + '\x01';
        bVar1 = *(byte *)(unaff_r7 + 7);
      }
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
    return;
  }
  (*pcRam20107120)(3);
  return;
}


