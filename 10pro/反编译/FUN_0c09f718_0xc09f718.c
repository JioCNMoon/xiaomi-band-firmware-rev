// FUN_0c09f718 @ 0xc09f718  (thumb)

int FUN_0c09f718(void)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  
  do {
    iVar2 = *(int *)(unaff_r5 + 0x20) + unaff_r8;
    if (((*(int *)(unaff_r7 + 0x14) <= iVar2) &&
        (uVar1 = iVar2 - (*(int *)(unaff_r4 + 0x20) + *(int *)(unaff_r7 + 0xc)),
        iVar2 <= *(int *)(unaff_r7 + 0x10))) &&
       ((int)((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) <
        (int)((unaff_r10 ^ (int)unaff_r10 >> 0x1f) - ((int)unaff_r10 >> 0x1f)))) {
      unaff_r10 = uVar1;
    }
    do {
      unaff_r11 = unaff_r11 + 1;
      if (unaff_r9 == unaff_r11) {
        if (unaff_r10 == 0x1fffffff) {
          return 0;
        }
        return -unaff_r10;
      }
      unaff_r5 = *(int *)(**(int **)(unaff_r4 + 8) + unaff_r11 * 4);
      iVar2 = FUN_0c0761ec(unaff_r5);
    } while ((iVar2 != 0) || (iVar2 = FUN_0c0761d4(unaff_r5,0x1000), iVar2 == 0));
  } while( true );
}


