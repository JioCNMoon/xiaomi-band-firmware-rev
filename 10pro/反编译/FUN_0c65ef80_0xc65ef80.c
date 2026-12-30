// FUN_0c65ef80 @ 0xc65ef80  (thumb)

int FUN_0c65ef80(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  char *unaff_r5;
  char *unaff_r6;
  undefined2 *unaff_r7;
  char in_ZR;
  
  if (((in_ZR != '\0') && (cRam201279c5 != '\0')) && (*unaff_r6 == '\x01')) {
    FUN_0c65ea34(0);
  }
  uVar2 = uRam2cc18854;
  cVar1 = cRam20127908;
  if (unaff_r4 != 3) {
    return 9;
  }
  *(undefined4 *)(unaff_r7 + 8) = uRam2cc18850;
  *(undefined4 *)(unaff_r7 + 10) = uVar2;
  *(undefined1 *)((int)unaff_r7 + 7) = 3;
  if (cVar1 != '\0') {
    uRam201278bc = 0x1f;
    iVar3 = FUN_0c6624ec();
    if (iVar3 == 0) {
      FUN_0c660d00(uRam201278cc,10000);
      if (cRam20127958 == '\0') {
        cRam20127908 = cRam20127958;
      }
      else {
        FUN_0c130d20();
      }
    }
    else {
      FUN_0c130d20();
    }
    uRam201278bc = 1;
    FUN_0c662454();
    FUN_0c660d00(uRam201278cc,10000);
  }
  if (cRam201279c5 == '\0') {
    if (*unaff_r6 == '\x01') {
      return 4;
    }
  }
  else if (*unaff_r6 == '\x01') {
    if (*(char *)(unaff_r7 + 8) < '\0') {
      return 9;
    }
    puRam2012792c = unaff_r7 + 4;
    sRam20127928 = 4;
    iVar3 = FUN_0c662580(8,unaff_r7 + 8,&UNK_0c71c589);
    if (iVar3 != 0) {
      return iVar3;
    }
    FUN_0c660d00(uRam201278c0,10000);
    if (((cRam201279c5 != '\0') && (*unaff_r6 == '\x01')) &&
       ((sRam20127928 != 0 && (-1 < *(char *)(unaff_r7 + 2))))) {
      puRam2012792c = unaff_r7 + 4;
      iVar3 = FUN_0c662580(4,unaff_r7 + 2,&UNK_0c71c589);
      if (iVar3 == 0) {
        FUN_0c660d00(uRam201278c0,10000);
        uVar2 = uRam2cc17630;
        cVar1 = cRam201279c5;
        *(undefined4 *)(unaff_r7 + 6) = 0;
        *unaff_r7 = (short)uVar2;
        *(char *)(unaff_r7 + 1) = (char)((uint)uVar2 >> 0x10);
        if ((cVar1 != '\0') && (*unaff_r6 == '\x01')) {
          sRam20127928 = 4;
          puRam2012792c = unaff_r7 + 6;
          iVar3 = FUN_0c662580(3);
          if (iVar3 == 0) {
            FUN_0c660d00(uRam201278c0,10000);
            if (*(char *)((int)unaff_r7 + 0xb) == '\0') {
              FUN_0c65a310(0x8005);
            }
            if (*unaff_r5 != '\0') {
              *unaff_r6 = '\x03';
              return 0;
            }
            *unaff_r6 = '\x01';
            return 0;
          }
        }
      }
    }
    *unaff_r6 = '\x01';
    uRam201278bc = 0x1e;
    iVar3 = FUN_0c6624cc();
    if (iVar3 == 0) {
      FUN_0c660d00(uRam201278cc,10000);
      if (cRam20127958 == '\0') {
        cRam20127908 = '\x01';
      }
      else {
        FUN_0c130d20(3,0x2cc17edc);
      }
    }
    else {
      FUN_0c130d20(3,0x2cc17f04,iVar3);
    }
    return 3;
  }
  return 1;
}


