// FUN_0c65ee4c @ 0xc65ee4c  (thumb)

uint FUN_0c65ee4c(uint param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (4 < param_1) {
    if (param_1 != 6) {
      return 9;
    }
    bRam200e09a5 = *param_2;
    return 0;
  }
  if (param_1 < 3) {
    if (param_1 != 2) {
      return 9;
    }
    iStack_34 = 0x201002f;
    bVar1 = *param_2;
    if (bRam200e09a6 == 1) {
      if (bVar1 == 0) {
        return 3;
      }
      if ((cRam20127956 == '\x01') && (cRam201279c5 != '\0')) {
        FUN_0c65ea34(0);
      }
    }
    else {
      if (bVar1 == 1) {
        if (bRam200e09a6 == 2) {
          return 0xe5;
        }
        return 3;
      }
      if (bVar1 == 0) {
        if (bRam200e09a6 == 2) {
          bRam200e09a6 = 1;
          return 0;
        }
        return 3;
      }
    }
    uRam201278bc = 0x1f;
    iVar2 = FUN_0c6624ec();
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cc17dec,iVar2);
      uRam201278bc = 1;
      FUN_0c662454();
      FUN_0c660d00(uRam201278cc,10000);
      return 3;
    }
    FUN_0c660d00(uRam201278cc,10000);
    if (cRam20127958 != '\0') {
      FUN_0c130d20(3,0x2cc17dc4);
      uRam201278bc = 1;
      FUN_0c662454();
      FUN_0c660d00(uRam201278cc,10000);
      return 3;
    }
    uRam201278bc = 1;
    cRam20127908 = cRam20127958;
    FUN_0c662454();
    FUN_0c660d00(uRam201278cc,10000);
    if (((cRam201279c5 != '\0') && (bRam200e09a6 == 1)) && (-1 < (char)iStack_34)) {
      sRam20127928 = 4;
      piRam2012792c = &uStack_30;
      iVar2 = FUN_0c662580(4,&iStack_34,&UNK_0c71c589);
      if (iVar2 == 0) {
        FUN_0c660d00(uRam201278c0,10000);
        if (uStack_30._3_1_ == '\0') {
          if (*param_2 == 0) {
            bRam200e09a6 = 1;
            return 0;
          }
          bRam200e09a6 = 2;
          return 0;
        }
      }
    }
    bRam200e09a6 = 1;
    uRam201278bc = 0x1e;
    iVar2 = FUN_0c6624cc();
    if (iVar2 != 0) goto LAB_0c65f19e;
    FUN_0c660d00(uRam201278cc,10000);
    if (cRam20127958 == '\0') {
      cRam20127908 = 1;
      return 3;
    }
  }
  else {
    uVar3 = (uint)bRam200e09a6;
    uStack_3c = 0x201002f;
    bVar1 = *param_2;
    if (uVar3 == 1) {
      if (bVar1 == 0) {
        return 3;
      }
    }
    else if (bVar1 == 1) {
      if (param_1 == uVar3) {
        return 0xe5;
      }
      if (uVar3 == 2) {
        return 3;
      }
      uStack_30 = 0;
      bRam200e09a6 = bVar1;
      FUN_0c65a310(0x8001);
      uRam201278bc = 0x2f;
      iVar2 = FUN_0c662390();
      if (iVar2 == 0) {
        FUN_0c660d00(uRam201278cc,10000);
      }
      uVar3 = FUN_0c662384();
      if (uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_0c6623b0(&uStack_30);
      if (uVar3 != 0) {
        if (uStack_30 != 0) {
          FUN_0c6608d8();
          return uVar3;
        }
        return uVar3;
      }
      bVar1 = *(byte *)(uStack_30 + 3);
      FUN_0c6608d8();
      if (bVar1 != 0) {
        return (uint)bVar1;
      }
    }
    else if (bVar1 == 0) {
      if (param_1 != uVar3) {
        return 3;
      }
      FUN_0c65a310(0x8006);
      goto LAB_0c65eeba;
    }
    if (((cRam20127956 == '\x01') && (cRam201279c5 != '\0')) && (bRam200e09a6 == 1)) {
      FUN_0c65ea34(0);
    }
    if (param_1 != 3) {
      return 9;
    }
    uStack_30 = iRam2cc18850;
    uStack_2c = uRam2cc18854;
    uStack_3c = CONCAT13((char)param_1,(undefined3)uStack_3c);
    if (cRam20127908 != '\0') {
      uRam201278bc = 0x1f;
      iVar2 = FUN_0c6624ec();
      if (iVar2 == 0) {
        FUN_0c660d00(uRam201278cc,10000);
        if (cRam20127958 == '\0') {
          cRam20127908 = cRam20127958;
        }
        else {
          FUN_0c130d20(3,0x2cc17dc4);
        }
      }
      else {
        FUN_0c130d20(3,0x2cc17dec,iVar2);
      }
      uRam201278bc = 1;
      FUN_0c662454();
      FUN_0c660d00(uRam201278cc,10000);
    }
    if (cRam201279c5 == '\0') {
      if (bRam200e09a6 == 1) {
        return 4;
      }
      return 1;
    }
    if (bRam200e09a6 != 1) {
      return 1;
    }
    if ((char)uStack_30 < '\0') {
      return 9;
    }
    piRam2012792c = &uStack_38;
    sRam20127928 = 4;
    uVar3 = FUN_0c662580(8,&uStack_30,&UNK_0c71c589);
    if (uVar3 != 0) {
      return uVar3;
    }
    FUN_0c660d00(uRam201278c0,10000);
    if (((cRam201279c5 != '\0') && (bRam200e09a6 == 1)) &&
       ((sRam20127928 != 0 && (-1 < (char)uStack_3c)))) {
      piRam2012792c = &uStack_38;
      iVar2 = FUN_0c662580(4,&uStack_3c,&UNK_0c71c589);
      if (iVar2 == 0) {
        FUN_0c660d00(uRam201278c0,10000);
        uStack_40 = (undefined2)uRam2cc17630;
        uStack_3e = (undefined1)((uint)uRam2cc17630 >> 0x10);
        iStack_34 = iVar2;
        if ((cRam201279c5 != '\0') && (bRam200e09a6 == 1)) {
          sRam20127928 = 4;
          piRam2012792c = &iStack_34;
          iVar2 = FUN_0c662580(3,&uStack_40,&UNK_0c71c589);
          if (iVar2 == 0) {
            FUN_0c660d00(uRam201278c0,10000);
            if (uStack_38._3_1_ == '\0') {
              FUN_0c65a310(0x8005);
            }
LAB_0c65eeba:
            if (*param_2 == 0) {
              bRam200e09a6 = 1;
              return 0;
            }
            bRam200e09a6 = (char)param_1;
            return 0;
          }
        }
      }
    }
    bRam200e09a6 = 1;
    uRam201278bc = 0x1e;
    iVar2 = FUN_0c6624cc();
    if (iVar2 != 0) {
LAB_0c65f19e:
      FUN_0c130d20(3,0x2cc17f04,iVar2);
      return 3;
    }
    FUN_0c660d00(uRam201278cc,10000);
    if (cRam20127958 == '\0') {
      cRam20127908 = 1;
      return 3;
    }
  }
  FUN_0c130d20(3,0x2cc17edc);
  return 3;
}


