// FUN_0c65a69c @ 0xc65a69c  (thumb)

int FUN_0c65a69c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r6;
  int unaff_r9;
  char *unaff_r11;
  
  iVar1 = FUN_0c11129c();
  if (iVar1 == 0) {
    if (*unaff_r11 == '\0') {
      if (unaff_r9 == 2) {
        iVar1 = FUN_0c11129c();
        if (iVar1 != 0) goto LAB_0c65a6cc;
        if (*unaff_r11 != '\0') goto LAB_0c65a6b4;
        uVar3 = *(byte *)(unaff_r6 + 2) + 1;
      }
      else {
        uVar3 = (*(byte *)(unaff_r6 + 2) + 3) - unaff_r9 & 0xffff;
        if (uVar3 == 0) {
          iVar1 = 3;
          goto LAB_0c65a6d0;
        }
      }
    }
    else {
LAB_0c65a6b4:
      uVar3 = (*(byte *)(unaff_r6 + 1) + 4) - unaff_r9 & 0xffff;
    }
    iVar1 = FUN_0c11129c();
    if (iVar1 == 0) {
      iVar1 = uVar3 + unaff_r9;
      goto LAB_0c65a6d0;
    }
  }
LAB_0c65a6cc:
  iVar1 = -1;
LAB_0c65a6d0:
  FUN_0c1101a4();
  iVar2 = FUN_0c653738();
  if (iVar2 == 0) {
    FUN_0c1101a4();
    return iVar1;
  }
  return iVar1;
}


