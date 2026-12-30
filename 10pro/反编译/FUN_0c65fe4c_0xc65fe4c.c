// FUN_0c65fe4c @ 0xc65fe4c  (thumb)

int FUN_0c65fe4c(byte *param_1)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  short sVar8;
  undefined1 auStack_120 [256];
  
  sVar8 = 0x100;
  func_0x0c4c8980(auStack_120,0,0x100);
  uVar7 = (uint)*param_1;
  FUN_0c130d20(6,0x2cc188cc,0x2cd4fe8c,param_1[1],uVar7);
  iVar3 = FUN_0c661510();
  if (iVar3 == 1) {
    if (param_1[1] == 1) {
      if (cRam201279c5 == '\0') {
        if (cRam200e09a6 == '\x01') {
          iVar3 = 4;
        }
        else {
          iVar3 = 1;
        }
      }
      else if (cRam200e09a6 == '\x01') {
        if (cRam200e0964 < '\0') {
          iVar3 = 9;
        }
        else {
          sRam20127928 = 0x100;
          puRam2012792c = auStack_120;
          iVar3 = FUN_0c662580(8,0x200e0964,&UNK_0c71c589);
          if (iVar3 == 0) {
            FUN_0c660d00(uRam201278c0,10000);
            sVar8 = sRam20127928;
          }
          else {
            sVar8 = 0;
          }
        }
      }
      else {
        iVar3 = 1;
      }
      iVar4 = FUN_0c5bda34();
      if (iVar4 != 1) {
        return iVar3;
      }
      if (cRam201279c5 == '\0') goto LAB_0c660100;
      if (cRam200e09a6 != '\x01') {
        return 1;
      }
      if (sVar8 == 0) {
        return 9;
      }
      uVar5 = 0x200e095c;
      sVar1 = sRam20127928;
      sRam20127928 = sVar8;
      cVar2 = cRam200e095c;
    }
    else {
      if (cRam201279c5 == '\0') {
        if (cRam200e09a6 == '\x01') {
          iVar3 = 4;
        }
        else {
          iVar3 = 1;
        }
      }
      else if (cRam200e09a6 == '\x01') {
        if (cRam200e0954 < '\0') {
          iVar3 = 9;
        }
        else {
          sRam20127928 = 0x100;
          puRam2012792c = auStack_120;
          iVar3 = FUN_0c662580(8,0x200e0954,&UNK_0c71c589);
          if (iVar3 == 0) {
            FUN_0c660d00(uRam201278c0,10000);
            sVar8 = sRam20127928;
          }
          else {
            sVar8 = 0;
          }
        }
      }
      else {
        iVar3 = 1;
      }
      iVar4 = FUN_0c5bda34();
      if (iVar4 != 1) {
        return iVar3;
      }
      if (cRam201279c5 == '\0') {
LAB_0c660100:
        if (cRam200e09a6 != '\x01') {
          return 1;
        }
        return 4;
      }
      if (cRam200e09a6 != '\x01') {
        return 1;
      }
      if (sVar8 == 0) {
        return 9;
      }
      uVar5 = 0x200e094c;
      sVar1 = sRam20127928;
      sRam20127928 = sVar8;
      cVar2 = cRam200e094c;
    }
    cRam200e09a6 = 1;
    if (cVar2 < '\0') {
      cRam200e09a6 = 1;
      sRam20127928 = sVar1;
      return 9;
    }
    puRam2012792c = auStack_120;
    iVar3 = FUN_0c662580(8,uVar5,&UNK_0c71c589);
    if (iVar3 == 0) {
      FUN_0c660d00(uRam201278c0,10000);
      return 0;
    }
    return iVar3;
  }
  bVar6 = *param_1;
  if (bVar6 < 3) {
    if (cRam201279c5 != '\0') {
      if (cRam200e09a6 == '\x01') {
        uRam201278bc = 0x1f;
        iVar3 = FUN_0c6624ec();
        if (iVar3 == 0) {
          FUN_0c660d00(uRam201278cc,10000);
          if (cRam20127958 == '\0') {
            uRam201278bc = 1;
            cRam20127908 = cRam20127958;
            FUN_0c662454();
            FUN_0c660d00(uRam201278cc,10000);
            goto LAB_0c65fede;
          }
          FUN_0c130d20(3,0x2cc17dc4,cRam20127958,0x20127958,uVar7);
          uRam201278bc = 1;
          FUN_0c662454();
          FUN_0c660d00(uRam201278cc,10000);
        }
        else {
          FUN_0c130d20(3,0x2cc17dec,iVar3);
          uRam201278bc = 1;
          FUN_0c662454();
          FUN_0c660d00(uRam201278cc,10000);
        }
        FUN_0c130d20(3,0x2cc182f4);
        goto LAB_0c65fede;
      }
LAB_0c65fef4:
      iVar3 = 1;
      goto LAB_0c65fef6;
    }
    if (param_1[1] != 1) {
LAB_0c65ff86:
      if (cRam200e09a6 == '\x01') {
        iVar3 = 4;
        goto LAB_0c65fef6;
      }
      goto LAB_0c65fef4;
    }
    if (cRam200e09a6 == '\x01') {
      iVar3 = 4;
    }
    else {
      iVar3 = 1;
    }
  }
  else {
LAB_0c65fede:
    if (param_1[1] == 1) {
      if (cRam201279c5 != '\0') {
        if (cRam200e09a6 != '\x01') goto LAB_0c65fef2;
        uVar5 = 0x200e0938;
        if (-1 < cRam200e0938) goto LAB_0c65ffbc;
LAB_0c65fffa:
        iVar3 = 9;
        goto LAB_0c65ffd8;
      }
      if (cRam200e09a6 == '\x01') {
        iVar3 = 4;
      }
      else {
        iVar3 = 1;
      }
      bVar6 = *param_1;
    }
    else {
      if (cRam201279c5 == '\0') {
        bVar6 = *param_1;
        goto LAB_0c65ff86;
      }
      if (cRam200e09a6 != '\x01') {
LAB_0c65fef2:
        bVar6 = *param_1;
        goto LAB_0c65fef4;
      }
      uVar5 = 0x200e0924;
      if (cRam200e0924 < '\0') goto LAB_0c65fffa;
LAB_0c65ffbc:
      sRam20127928 = 0x100;
      puRam2012792c = auStack_120;
      iVar3 = FUN_0c662580(0x13,uVar5,&UNK_0c71c589);
      if (iVar3 == 0) {
        FUN_0c660d00(uRam201278c0,10000);
        bVar6 = *param_1;
        goto LAB_0c65fef6;
      }
LAB_0c65ffd8:
      bVar6 = *param_1;
    }
LAB_0c65fef6:
    if (2 < bVar6) {
      return iVar3;
    }
  }
  cVar2 = cRam200e09a6;
  if (cRam201279c5 == '\0') {
    return iVar3;
  }
  if (cRam200e09a6 != '\x01') {
    return iVar3;
  }
  uRam201278bc = 0x1e;
  iVar4 = FUN_0c6624cc();
  if (iVar4 == 0) {
    FUN_0c660d00(uRam201278cc,10000);
    if (cRam20127958 == '\0') {
      cRam20127908 = cVar2;
      goto LAB_0c65ff30;
    }
    FUN_0c130d20(3,0x2cc17edc);
  }
  else {
    FUN_0c130d20(3,0x2cc17f04,iVar4);
  }
  FUN_0c130d20(3,0x2cc17f30);
LAB_0c65ff30:
  if ((cRam201279c5 != '\0') && (cRam200e09a6 == '\x01')) {
    FUN_0c65cadc();
  }
  return iVar3;
}


