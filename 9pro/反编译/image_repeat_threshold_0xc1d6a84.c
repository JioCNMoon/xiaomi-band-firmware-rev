// image_repeat_threshold @ 0xc1d6a84  (thumb)

void image_repeat_threshold(void)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  int in_r3;
  int unaff_r4;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if ((in_r3 != 0x14) && (in_r3 != 0x12)) {
      return;
    }
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r4 + 0x24);
    bVar2 = *(byte *)(unaff_r4 + 0x3c) & 3;
    if (bVar2 == 1) {
      if (*(char *)(unaff_r4 + 0x26) == '\0') {
        cVar3 = 'd';
      }
      else {
        cVar3 = *(char *)(unaff_r4 + 0x26) + -1;
      }
      goto LAB_0c1d6ada;
    }
    if (bVar2 == 2) {
      if (*(char *)(unaff_r4 + 0x27) == '\0') {
        cVar3 = 'd';
      }
      else {
        cVar3 = *(char *)(unaff_r4 + 0x27) + -1;
      }
      goto LAB_0c1d6af0;
    }
    if ((*(byte *)(unaff_r4 + 0x3c) & 3) != 0) goto LAB_0c1d6ab0;
    if (*(short *)(unaff_r4 + 0x24) == 0) {
      sVar4 = 0x168;
    }
    else {
      sVar4 = *(short *)(unaff_r4 + 0x24) + -1;
    }
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r4 + 0x24);
    bVar2 = *(byte *)(unaff_r4 + 0x3c) & 3;
    if (bVar2 == 1) {
      cVar3 = (char)((*(byte *)(unaff_r4 + 0x26) + 1) % 100);
LAB_0c1d6ada:
      *(char *)(unaff_r7 + 0x5a) = cVar3;
      goto LAB_0c1d6ab0;
    }
    if (bVar2 == 2) {
      cVar3 = (char)((*(byte *)(unaff_r4 + 0x27) + 1) % 100);
LAB_0c1d6af0:
      *(char *)(unaff_r7 + 0x5b) = cVar3;
      goto LAB_0c1d6ab0;
    }
    if ((*(byte *)(unaff_r4 + 0x3c) & 3) != 0) goto LAB_0c1d6ab0;
    sVar4 = (short)((*(ushort *)(unaff_r4 + 0x24) + 1) % 0x168);
  }
  *(short *)(unaff_r7 + 0x58) = sVar4;
LAB_0c1d6ab0:
  iVar1 = FUN_0c1d19f6();
  if (iVar1 != 0) {
    FUN_0c1c0ad4();
  }
  return;
}


