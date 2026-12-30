// FUN_0c423b94 @ 0xc423b94  (thumb)

int FUN_0c423b94(void)

{
  int iVar1;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  int unaff_r11;
  char in_ZR;
  
  if (in_ZR == '\0') {
    do {
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r11 + 0xc);
      *(undefined4 *)(unaff_r7 + 0x14) = unaff_r10;
      FUN_0c1349ac(unaff_r7 + 0x10,unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r11 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x14) = unaff_r10;
      FUN_0c1349ac(unaff_r7 + 0x10,unaff_r7 + 0x80);
      if ((((*(int *)(unaff_r7 + 0x60) == *(int *)(unaff_r7 + 0x34)) &&
           (*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0x38))) &&
          (*(int *)(unaff_r7 + 0x68) == *(int *)(unaff_r7 + 0x3c))) &&
         (((*(int *)(unaff_r7 + 0x60) == *(int *)(unaff_r7 + 0x8c) &&
           (*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0x90))) &&
          ((*(int *)(unaff_r7 + 0x68) == *(int *)(unaff_r7 + 0x94) &&
           (unaff_r8 < (int)(uint)(unaff_r6 < *(uint *)(unaff_r11 + 0x10)))))))) {
        if (*(int *)(unaff_r7 + 0xc) == *(int *)(unaff_r7 + 8)) {
          return unaff_r11;
        }
        *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
      }
      unaff_r11 = func_0x0c4c84f8(0x200cf55c,unaff_r11);
    } while (unaff_r11 != 0);
  }
  iVar1 = func_0x0c4c8c50(0x200cf55c);
  if (iVar1 != 0) {
    do {
      while( true ) {
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        FUN_0c1349ac(unaff_r7 + 0x10,unaff_r7 + 0x54);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        FUN_0c1349ac(unaff_r7 + 0x10,unaff_r7 + 0x80);
        if (((*(int *)(unaff_r7 + 0x60) == *(int *)(unaff_r7 + 0x34)) &&
            (*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0x38))) &&
           ((*(int *)(unaff_r7 + 0x68) == *(int *)(unaff_r7 + 0x3c) &&
            ((((*(int *)(unaff_r7 + 0x60) != *(int *)(unaff_r7 + 0x8c) ||
               (*(int *)(unaff_r7 + 100) != *(int *)(unaff_r7 + 0x90))) ||
              (*(int *)(unaff_r7 + 0x68) != *(int *)(unaff_r7 + 0x94))) &&
             ((unaff_r8 < (int)(uint)(unaff_r6 < *(uint *)(iVar1 + 0x10)) &&
              (*(char *)(iVar1 + 0x14) == '\0')))))))) break;
        iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
        if (iVar1 == 0) goto LAB_0c423d28;
      }
      if (*(int *)(unaff_r7 + 0xc) == *(int *)(unaff_r7 + 8)) {
        return iVar1;
      }
      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
      iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
    } while (iVar1 != 0);
  }
LAB_0c423d28:
  FUN_0c130d20(3,0x2cb92e0c,0x2cb9406c,0x2cd1d914);
  return 0x2010eb30;
}


