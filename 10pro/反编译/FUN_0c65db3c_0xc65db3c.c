// FUN_0c65db3c @ 0xc65db3c  (thumb)

int FUN_0c65db3c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined1 auStack_40 [8];
  char cStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_34 = uRam2cc183f4;
  uStack_30 = uRam2cc183f8;
  uStack_2c = uRam2cc183fc;
  uStack_48 = uRam2cc183ec;
  uStack_44 = (undefined2)uRam2cc183f0;
  if (((param_3 == 1) && (param_1 == 0)) || (1 < param_2 - 1U)) {
    return 9;
  }
  if (cRam201279c5 == '\0') {
    return 4;
  }
  if (cRam20127908 == '\x01') {
    uRam201278bc = 0x1f;
    iVar2 = FUN_0c6624ec();
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cc17dec,iVar2);
      uRam201278bc = 1;
      FUN_0c662454();
      FUN_0c660d00(uRam201278cc,10000);
LAB_0c65dd38:
      FUN_0c130d20(3,0x2cc182f4);
      return 3;
    }
    FUN_0c660d00(uRam201278cc,10000);
    if (cRam20127958 != '\0') {
      FUN_0c130d20(3,0x2cc17dc4);
      uRam201278bc = 1;
      FUN_0c662454();
      FUN_0c660d00(uRam201278cc,10000);
      goto LAB_0c65dd38;
    }
    cRam20127908 = cRam20127958;
    uRam201278bc = 1;
    FUN_0c662454();
    FUN_0c660d00(uRam201278cc,10000);
    bVar1 = true;
    if (param_3 == 0) goto LAB_0c65dbee;
LAB_0c65dbf8:
    if (param_2 == 1) {
      if (cRam201279c5 != '\0') goto LAB_0c65dca6;
    }
    else {
      uStack_44 = 0x11a1;
      if (cRam201279c5 != '\0') goto LAB_0c65dba4;
    }
joined_r0x0c65dc12:
    if (cRam200e09a6 == '\x01') {
      param_1 = 0;
      iVar2 = 4;
      goto LAB_0c65dc1a;
    }
    goto LAB_0c65dc14;
  }
  if (param_3 == 0) {
    bVar1 = false;
LAB_0c65dbee:
    uStack_30 = uStack_30 & 0xffffff;
    uStack_2c = uStack_2c & 0xffffff;
    goto LAB_0c65dbf8;
  }
  if (param_2 == 1) {
    bVar1 = false;
LAB_0c65dca6:
    if (cRam200e09a6 == '\x01') {
      if (-1 < (char)uStack_48) {
        sRam20127928 = 9;
        puRam2012792c = auStack_40;
        iVar2 = FUN_0c662580(6,&uStack_48,&UNK_0c71c589);
        if (iVar2 != 0) {
LAB_0c65dbd6:
          param_1 = 0;
          goto LAB_0c65dc1a;
        }
        FUN_0c660d00(uRam201278c0,10000);
        if (cStack_38 != uStack_30._3_1_) {
          uStack_2c = uStack_2c & 0xffffff;
          if (cRam201279c5 == '\0') goto joined_r0x0c65dc12;
LAB_0c65dd9a:
          if (cRam200e09a6 != '\x01') goto LAB_0c65dc14;
          if ((sRam20127928 == 0) || ((char)uStack_34 < '\0')) goto LAB_0c65dd66;
          puRam2012792c = auStack_40;
          iVar2 = FUN_0c662580(0xc,&uStack_34,&UNK_0c71c589);
          if (iVar2 != 0) goto LAB_0c65dbd6;
          FUN_0c660d00(uRam201278c0,10000);
        }
LAB_0c65ddd4:
        if (param_3 == 1) {
          iVar2 = 0;
        }
        else {
          param_1 = 0;
          iVar2 = param_1;
        }
        goto LAB_0c65dc1a;
      }
      goto LAB_0c65dd66;
    }
  }
  else {
    bVar1 = false;
LAB_0c65dba4:
    uStack_44 = 0x11a1;
    if (cRam200e09a6 == '\x01') {
      if (-1 < (char)uStack_48) {
        sRam20127928 = 9;
        puRam2012792c = auStack_40;
        iVar2 = FUN_0c662580(6,&uStack_48,&UNK_0c71c589);
        if (iVar2 != 0) goto LAB_0c65dbd6;
        FUN_0c660d00(uRam201278c0,10000);
        if (cStack_38 == uStack_2c._3_1_) goto LAB_0c65ddd4;
        uStack_30 = uStack_30 & 0xffffff;
        if (cRam201279c5 != '\0') goto LAB_0c65dd9a;
        goto joined_r0x0c65dc12;
      }
LAB_0c65dd66:
      param_1 = 0;
      iVar2 = 9;
      goto LAB_0c65dc1a;
    }
  }
LAB_0c65dc14:
  param_1 = 0;
  iVar2 = 1;
LAB_0c65dc1a:
  if (!bVar1) {
    iRam20127910 = param_1;
    return iVar2;
  }
  uRam201278bc = 0x1e;
  iRam20127910 = param_1;
  iVar2 = FUN_0c6624cc();
  if (iVar2 == 0) {
    FUN_0c660d00(uRam201278cc,10000);
    if (cRam20127958 == '\0') {
      cRam20127908 = 1;
      return 0;
    }
    FUN_0c130d20(3,0x2cc17edc,cRam20127958);
  }
  else {
    FUN_0c130d20(3,0x2cc17f04,iVar2);
  }
  return 3;
}


