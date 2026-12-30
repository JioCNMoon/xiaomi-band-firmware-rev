// FUN_0c664c64 @ 0xc664c64  (thumb)

void FUN_0c664c64(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  int unaff_r4;
  char unaff_r5;
  undefined4 *puVar3;
  undefined1 *unaff_r7;
  
  if ((param_3 != 0 || param_1 != 0) || param_4 != 0) {
    *(byte *)(unaff_r4 + 0x144) = *(byte *)(unaff_r4 + 0x144) | 2;
  }
  *(undefined1 *)(unaff_r4 + 0xa7) = 0;
  if (((*(short *)(unaff_r4 + 0x78) != 0 || *(short *)(unaff_r4 + 0x7a) != 0) ||
      *(short *)(unaff_r4 + 0x7c) != 0) ||
      ((*(char *)(unaff_r4 + 0x7e) != '\0' || *(char *)(unaff_r4 + 0x7f) != '\0') ||
      *(char *)(unaff_r4 + 0x80) != '\0')) {
    *(byte *)(unaff_r4 + 0x144) = *(byte *)(unaff_r4 + 0x144) | 4;
  }
  *(undefined1 *)(unaff_r4 + 0xe3) = 0;
  if (((*(char *)(unaff_r4 + 0xbb) == '\0' && *(char *)(unaff_r4 + 0xba) == '\0') &&
      *(char *)(unaff_r4 + 0xbc) == '\0') &&
      ((*(short *)(unaff_r4 + 0xb6) == 0 && *(short *)(unaff_r4 + 0xb4) == 0) &&
      *(short *)(unaff_r4 + 0xb8) == 0)) {
    cVar1 = *(char *)(unaff_r4 + 0x141);
  }
  else {
    *(byte *)(unaff_r4 + 0x144) = *(byte *)(unaff_r4 + 0x144) | 8;
    cVar1 = *(char *)(unaff_r4 + 0x141);
  }
  if (cVar1 == '\0') {
    if (unaff_r5 < '\0') {
      puVar3 = (undefined4 *)0x20127fbc;
      *(byte *)(unaff_r4 + 0x146) = *(byte *)(unaff_r4 + 0x146) & 0xcf;
      *unaff_r7 = 0;
      do {
        puVar3 = puVar3 + 1;
        if ((code *)*puVar3 != (code *)0x0) {
          (*(code *)*puVar3)(9);
        }
      } while (puVar3 != (undefined4 *)0x20127fc8);
    }
  }
  else {
    if (unaff_r5 < '\0') {
      bVar2 = *(byte *)(unaff_r4 + 0x146) | 0x30;
    }
    else {
      bVar2 = *(byte *)(unaff_r4 + 0x146) | 0x20;
    }
    *(byte *)(unaff_r4 + 0x146) = bVar2;
  }
  return;
}


