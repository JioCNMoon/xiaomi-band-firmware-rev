// FUN_0c65ef36 @ 0xc65ef36  (thumb)

undefined4 FUN_0c65ef36(void)

{
  int iVar1;
  char *unaff_r4;
  char *unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  undefined2 *unaff_r9;
  undefined4 *unaff_r10;
  
  FUN_0c660d00();
  if (((cRam201279c5 != '\0') && (*unaff_r6 == '\x01')) && (-1 < *(char *)(unaff_r7 + 0xc))) {
    uRam20127928 = 4;
    iRam2012792c = unaff_r7 + 0x10;
    iVar1 = FUN_0c662580(4,unaff_r7 + 0xc,&UNK_0c71c589);
    if ((iVar1 == 0) && (FUN_0c660d00(uRam201278c0,10000), *(char *)(unaff_r7 + 0x13) == '\0')) {
      if (*unaff_r5 != '\0') {
        *unaff_r6 = '\x02';
        return 0;
      }
      *unaff_r6 = '\x01';
      return 0;
    }
  }
  *unaff_r6 = '\x01';
  *unaff_r9 = 0x1e;
  iVar1 = FUN_0c6624cc();
  if (iVar1 == 0) {
    FUN_0c660d00(*unaff_r10,10000);
    if (*unaff_r4 == '\0') {
      *unaff_r8 = 1;
    }
    else {
      FUN_0c130d20(3,0x2cc17edc);
    }
  }
  else {
    FUN_0c130d20(3,0x2cc17f04,iVar1);
  }
  return 3;
}


