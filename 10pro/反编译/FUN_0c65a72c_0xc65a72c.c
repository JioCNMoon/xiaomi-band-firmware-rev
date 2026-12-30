// FUN_0c65a72c @ 0xc65a72c  (thumb)

int FUN_0c65a72c(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  uint uVar2;
  char *unaff_r11;
  
  iVar1 = FUN_0c11129c();
  if (iVar1 == 0) {
    if (*unaff_r11 == '\0') {
LAB_0c65a708:
      iVar1 = *(byte *)(unaff_r6 + 2) + 3;
LAB_0c65a676:
      uVar2 = iVar1 - unaff_r4 & 0xffff;
      if (uVar2 == 0) goto LAB_0c65a6f8;
    }
    else {
      if (cRam201279b8 != '\x01') {
LAB_0c65a66e:
        iVar1 = *(byte *)(unaff_r6 + 2) + 4;
        goto LAB_0c65a676;
      }
      if (unaff_r4 == 3) {
        iVar1 = FUN_0c11129c();
        if (iVar1 != 0) goto LAB_0c65a6f4;
        if (*unaff_r11 == '\0') goto LAB_0c65a708;
        if ((cRam20127610 != '\0') || (cRam201279b8 != '\x01')) goto LAB_0c65a66e;
      }
      else if (cRam20127610 != '\0') goto LAB_0c65a66e;
      uVar2 = (*(byte *)(unaff_r6 + 3) + 5) - unaff_r4 & 0xffff;
    }
    iVar1 = FUN_0c11129c();
    if (iVar1 == 0) {
      unaff_r4 = unaff_r4 + uVar2;
      goto LAB_0c65a6f8;
    }
  }
LAB_0c65a6f4:
  unaff_r4 = -1;
LAB_0c65a6f8:
  iVar1 = FUN_0c65a47c();
  if (iVar1 == 1) {
    FUN_0c65640c(0x20127614);
  }
  FUN_0c1101a4();
  iVar1 = FUN_0c653738();
  if (iVar1 != 0) {
    return unaff_r4;
  }
  FUN_0c1101a4();
  return unaff_r4;
}


