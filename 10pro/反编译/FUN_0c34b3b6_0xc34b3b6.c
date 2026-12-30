// FUN_0c34b3b6 @ 0xc34b3b6  (thumb)

undefined4 FUN_0c34b3b6(void)

{
  char cVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  byte bVar3;
  int in_fpscr;
  float unaff_s16;
  
  if (in_fpscr < 0) {
    unaff_s16 = 400.0;
    iVar2 = 5;
  }
  else if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
    unaff_s16 = 800.0;
    iVar2 = 6;
  }
  else {
    if (-1 < (int)((uint)(unaff_s16 < 1600.1) << 0x1f)) {
      bVar3 = 5;
      goto LAB_0c34b2da;
    }
    unaff_s16 = 1600.0;
    iVar2 = 7;
  }
  bVar3 = *(byte *)(iVar2 * 8 + 0x2cd0b120);
LAB_0c34b2da:
  bVar3 = bVar3 | *(byte *)(unaff_r5 + 0x1e4) & 0xf0;
  *(byte *)(unaff_r5 + 0x1e4) = bVar3;
  *(byte *)(unaff_r7 + 7) = bVar3;
  FUN_0c349adc();
  iVar2 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
  *unaff_r4 = iVar2;
  *(int *)(unaff_r5 + 0x50) = iVar2;
  *(undefined1 *)(unaff_r7 + 7) = 4;
  FUN_0c349adc();
  FUN_0c135d0c(10);
  cVar1 = -1;
  do {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 7) << 0x1d)) {
      return 0;
    }
    FUN_0c349b78();
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return 0;
}


