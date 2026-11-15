/* taekwondo @ 0xc34e670 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void taekwondo(void)

{
  byte bVar1;
  short sVar2;
  code *pcVar3;
  undefined1 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  pcVar3 = (code *)*_DAT_0c34e6bc;
  *(undefined1 *)(unaff_r7 + 4) = unaff_r4;
  (*pcVar3)(unaff_r7 + 4,1);
  (*(code *)*unaff_r5)(1);
  if ((code *)*puRam0c34e6c0 == (code *)0x0) {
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
  (*(code *)*puRam0c34e6c0)(3);
  return;
}

