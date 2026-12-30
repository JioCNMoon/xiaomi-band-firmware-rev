// FUN_0c65775c @ 0xc65775c  (thumb)

undefined4 FUN_0c65775c(void)

{
  byte bVar1;
  int iVar2;
  undefined4 unaff_r4;
  char unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined1 unaff_r9;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  do {
    iVar2 = *(int *)(unaff_r6 + 4);
    if ((bool)in_ZR || in_NG != in_OV) {
LAB_0c6577a2:
      FUN_0c6560e0(iVar2);
      *(undefined4 *)(unaff_r6 + 4) = 0;
      return unaff_r4;
    }
    bVar1 = *(byte *)(iVar2 + 0xb);
    if (*(int *)(unaff_r7 + 4) == 1) {
      if ((bVar1 & 0x10) != 0) goto LAB_0c6577a2;
      bVar1 = bVar1 | 0x10;
    }
    else {
      if ((*(int *)(unaff_r7 + 4) != 0) || ((bVar1 & 0x10) == 0)) goto LAB_0c6577a2;
      bVar1 = bVar1 & 0xef;
    }
    *(byte *)(iVar2 + 0xb) = bVar1;
    *unaff_r8 = *(undefined4 *)(iVar2 + 5);
    *(undefined2 *)(unaff_r8 + 1) = *(undefined2 *)(iVar2 + 9);
    *(byte *)((int)unaff_r8 + 6) = bVar1;
    iVar2 = FUN_0c658a5c(0xb);
    if (iVar2 == 0) {
      iVar2 = *(int *)(unaff_r6 + 4);
      unaff_r4 = 0;
      goto LAB_0c6577a2;
    }
    while( true ) {
      unaff_r5 = unaff_r5 + -1;
      if (unaff_r5 == '\0') {
        unaff_r4 = 0xff;
        iVar2 = *(int *)(unaff_r6 + 4);
        goto LAB_0c6577a2;
      }
      *unaff_r6 = unaff_r9;
      iVar2 = FUN_0c658a5c(6,unaff_r7 + 8);
      if (iVar2 == 0) break;
      *unaff_r6 = 0;
    }
    iVar2 = *(int *)(unaff_r6 + 4);
    *unaff_r6 = 0;
    unaff_r4 = 0;
    if (*(char *)(iVar2 + 3) != '\0') goto LAB_0c6577a2;
    iVar2 = FUN_0c65a9ac(0x49,unaff_r7 + 4);
    in_NG = iVar2 < 0;
    in_ZR = iVar2 == 0;
    in_OV = '\0';
  } while( true );
}


