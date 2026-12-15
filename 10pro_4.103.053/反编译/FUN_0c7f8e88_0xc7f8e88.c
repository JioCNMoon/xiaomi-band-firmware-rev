// FUN_0c7f8e88 @ 0xc7f8e88  (thumb)

void FUN_0c7f8e88(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  
  iVar5 = iRam20113e38;
  if (iRam20113e38 == 0) {
    iVar5 = FUN_0c7ef74c();
  }
  if (iRam20113e44 != 1) {
    if (iRam20113e44 != 0) {
      return;
    }
    if (iRam20113e48 != 1) {
      return;
    }
    iVar8 = iRam20113e44;
    FUN_0ca4ef40(6,0,0x2cca85a0,0x2cc85440,0x2cde9eb4,iRam20113e40,0,param_4,param_5);
    iVar6 = *(int *)(iVar5 + 0xdfc);
    if (-1 < iVar6 + -1) {
      if (*(char *)(iVar6 + 0x20113e3b) != '\0') {
        *(undefined1 *)(iVar6 + 0x20113e3b) = 0;
        iVar4 = iVar5 + (iVar6 + -1) * 0x210;
        FUN_0c7f779c(iVar4 + 0x6c8,*(undefined4 *)(iVar4 + 0x7c8));
        FUN_0ca4ef40(6,0,0x2cca8664,0x2cc85440,0x2cde9eb4,*(undefined4 *)(iVar4 + 0x5bc),iVar8,
                     param_4,param_5);
      }
      if (iVar6 != 1) {
        if (*(char *)(iVar6 + 0x20113e3a) != '\0') {
          iVar4 = iVar5 + (iVar6 + -2) * 0x210;
          *(undefined1 *)(iVar6 + 0x20113e3a) = 0;
          FUN_0c7f779c(iVar4 + 0x6c8,*(undefined4 *)(iVar4 + 0x7c8));
          FUN_0ca4ef40(6,0,0x2cca8664,0x2cc85440,0x2cde9eb4,*(undefined4 *)(iVar4 + 0x5bc),iVar8,
                       param_4,param_5);
        }
        if (iVar6 != 2) {
          if (*(char *)(iVar6 + 0x20113e39) != '\0') {
            iVar4 = iVar5 + (iVar6 + -3) * 0x210;
            *(undefined1 *)(iVar6 + 0x20113e39) = 0;
            FUN_0c7f779c(iVar4 + 0x6c8,*(undefined4 *)(iVar4 + 0x7c8));
            FUN_0ca4ef40(6,0,0x2cca8664,0x2cc85440,0x2cde9eb4,*(undefined4 *)(iVar4 + 0x5bc),iVar8,
                         param_4,param_5);
          }
          if ((iVar6 != 3) && (*(char *)(iVar6 + 0x20113e38) != '\0')) {
            iVar5 = iVar5 + (iVar6 + -4) * 0x210;
            uVar1 = *(undefined4 *)(iVar5 + 0x7c8);
            *(undefined1 *)(iVar6 + 0x20113e38) = 0;
            FUN_0c7f779c(iVar5 + 0x6c8,uVar1);
            FUN_0ca4ef40(6,0,0x2cca8664,0x2cc85440,0x2cde9eb4,*(undefined4 *)(iVar5 + 0x5bc));
          }
        }
      }
    }
    iRam20113e40 = 0;
    iRam20113e44 = 0;
    iRam20113e48 = 0;
    return;
  }
  if (iRam20113e48 != 0) {
    return;
  }
  if (iRam20113e40 == 2) {
    fVar7 = (float)FUN_0c7ef760(param_1,param_2,param_3,iVar5 + 0x20);
  }
  else if (iRam20113e40 == 3) {
    fVar7 = (float)FUN_0c7ef760(param_1,param_2,param_3,iVar5 + 0x30);
  }
  else {
    if (iRam20113e40 != 1) {
      return;
    }
    fVar7 = (float)FUN_0c7ef760(param_1,param_2,param_3,iVar5 + 0x10);
    if (fVar7 != 42.0 && fVar7 < 42.0 == NAN(fVar7)) {
      fVar7 = fVar7 + 3.0;
    }
  }
  FUN_0ca9d35c(fVar7);
  iVar8 = iRam20113e44;
  iVar6 = param_4;
  iVar4 = param_5;
  FUN_0ca4ef40(6,0,0x2cca85a0,0x2cc85440,0x2cde9eb4,iRam20113e40,iRam20113e44,param_4,param_5);
  iVar5 = iRam20113e38;
  if (iRam20113e38 == 0) {
    iVar5 = FUN_0c7ef74c();
  }
  iVar2 = *(int *)(iVar5 + 0xdfc);
  if (iVar2 < 1) {
    return;
  }
  iVar3 = *(int *)(iVar5 + 0x40);
  if (cRam20113e3c == '\0') {
    if (iVar2 != 1) goto LAB_0c7f8f74;
    if (param_4 == 1) {
LAB_0c7f9326:
      if (((*(char *)(iVar5 + 0x5c0) == '\0') || (*(int *)(iVar5 + 0x44) <= param_5)) &&
         (fVar7 < (float)(longlong)*(int *)(iVar5 + 0x5bc) ==
          (NAN(fVar7) || NAN((float)(longlong)*(int *)(iVar5 + 0x5bc))))) {
        cRam20113e3c = '\x01';
        FUN_0c7f779c(iVar5 + 0x5c1,*(undefined4 *)(iVar5 + 0x6c4));
        FUN_0ca4ef40(6,0,0x2cca8638,0x2cc85440,0x2cde9ea0,*(undefined4 *)(iVar5 + 0x5bc),iVar8,iVar6
                     ,iVar4);
        iVar2 = *(int *)(iVar5 + 0xdfc);
      }
      goto LAB_0c7f934a;
    }
    if (*(char *)(iVar5 + 0x5c0) != '\0') {
      return;
    }
LAB_0c7f8fe8:
    if (fVar7 < (float)(longlong)*(int *)(iVar5 + 0x5bc) ==
        (NAN(fVar7) || NAN((float)(longlong)*(int *)(iVar5 + 0x5bc)))) {
      cRam20113e3c = '\x01';
      FUN_0c7f779c(iVar5 + 0x5c1,*(undefined4 *)(iVar5 + 0x6c4));
      FUN_0ca4ef40(6,0,0x2cca8638,0x2cc85440,0x2cde9ea0,*(undefined4 *)(iVar5 + 0x5bc),iVar8,iVar6,
                   iVar4);
      iVar2 = *(int *)(iVar5 + 0xdfc);
    }
LAB_0c7f9000:
    if (iVar2 < 2) {
      return;
    }
  }
  else {
    if ((int)((uint)(fVar7 < (float)(longlong)(*(int *)(iVar5 + 0x5bc) - iVar3)) << 0x1f) < 0) {
      cRam20113e3c = '\0';
      FUN_0c7f779c(iVar5 + 0x6c8,*(undefined4 *)(iVar5 + 0x7c8));
      FUN_0ca4ef40(6,0,0x2cca8610,0x2cc85440,0x2cde9ea0,*(undefined4 *)(iVar5 + 0x5bc),iVar8,iVar6,
                   iVar4);
      iVar2 = *(int *)(iVar5 + 0xdfc);
      if (1 < iVar2) goto LAB_0c7f8f74;
LAB_0c7f9232:
      if (iVar2 < 1) {
        return;
      }
      if (param_4 == 1) {
        if (cRam20113e3c == '\0') goto LAB_0c7f9326;
LAB_0c7f934a:
        if (iVar2 < 2) {
          return;
        }
LAB_0c7f9350:
        if (((cRam20113e3d == '\0') &&
            ((*(char *)(iVar5 + 2000) == '\0' || (*(int *)(iVar5 + 0x44) <= param_5)))) &&
           (fVar7 < (float)(longlong)*(int *)(iVar5 + 0x7cc) ==
            (NAN(fVar7) || NAN((float)(longlong)*(int *)(iVar5 + 0x7cc))))) {
          cRam20113e3d = '\x01';
          FUN_0c7f779c(iVar5 + 0x7d1,*(undefined4 *)(iVar5 + 0x8d4));
          FUN_0ca4ef40(6,0,0x2cca8638,0x2cc85440,0x2cde9ea0,*(undefined4 *)(iVar5 + 0x7cc));
          iVar2 = *(int *)(iVar5 + 0xdfc);
        }
        if (iVar2 < 3) {
          return;
        }
        if (((cRam20113e3e == '\0') &&
            ((*(char *)(iVar5 + 0x9e0) == '\0' || (*(int *)(iVar5 + 0x44) <= param_5)))) &&
           (fVar7 < (float)(longlong)*(int *)(iVar5 + 0x9dc) ==
            (NAN(fVar7) || NAN((float)(longlong)*(int *)(iVar5 + 0x9dc))))) {
          cRam20113e3e = '\x01';
          FUN_0c7f779c(iVar5 + 0x9e1,*(undefined4 *)(iVar5 + 0xae4));
          FUN_0ca4ef40(6,0,0x2cca8638,0x2cc85440,0x2cde9ea0,*(undefined4 *)(iVar5 + 0x9dc));
          iVar2 = *(int *)(iVar5 + 0xdfc);
        }
        if (iVar2 < 4) {
          return;
        }
        if (cRam20113e3f != '\0') {
          return;
        }
        if ((*(char *)(iVar5 + 0xbf0) != '\0') && (param_5 < *(int *)(iVar5 + 0x44))) {
          return;
        }
        goto LAB_0c7f9068;
      }
      if (cRam20113e3c == '\0') {
LAB_0c7f8fe2:
        if (*(char *)(iVar5 + 0x5c0) == '\0') goto LAB_0c7f8fe8;
      }
      goto LAB_0c7f9000;
    }
    if (iVar2 == 1) {
      return;
    }
LAB_0c7f8f74:
    if ((cRam20113e3d != '\0') &&
       ((int)((uint)(fVar7 < (float)(longlong)(*(int *)(iVar5 + 0x7cc) - iVar3)) << 0x1f) < 0)) {
      cRam20113e3d = '\0';
      FUN_0c7f779c(iVar5 + 0x8d8,*(undefined4 *)(iVar5 + 0x9d8));
      FUN_0ca4ef40(6,0,0x2cca8610,0x2cc85440,0x2cde9ea0,*(undefined4 *)(iVar5 + 0x7cc),iVar8,iVar6,
                   iVar4);
      iVar2 = *(int *)(iVar5 + 0xdfc);
      if (2 < iVar2) goto LAB_0c7f8f96;
      goto LAB_0c7f9232;
    }
    if (iVar2 != 2) {
LAB_0c7f8f96:
      if ((cRam20113e3e == '\0') ||
         (-1 < (int)((uint)(fVar7 < (float)(longlong)(*(int *)(iVar5 + 0x9dc) - iVar3)) << 0x1f))) {
        if (iVar2 == 3) goto LAB_0c7f8fd6;
      }
      else {
        cRam20113e3e = '\0';
        FUN_0c7f779c(iVar5 + 0xae8,*(undefined4 *)(iVar5 + 0xbe8));
        FUN_0ca4ef40(6,0,0x2cca8610,0x2cc85440,0x2cde9ea0,*(undefined4 *)(iVar5 + 0x9dc));
        iVar2 = *(int *)(iVar5 + 0xdfc);
        if (iVar2 < 4) goto LAB_0c7f9232;
      }
      if ((cRam20113e3f != '\0') &&
         ((int)((uint)(fVar7 < (float)(longlong)(*(int *)(iVar5 + 0xbec) - iVar3)) << 0x1f) < 0)) {
        cRam20113e3f = '\0';
        FUN_0c7f779c(iVar5 + 0xcf8,*(undefined4 *)(iVar5 + 0xdf8));
        FUN_0ca4ef40(6,0,0x2cca8610,0x2cc85440,0x2cde9ea0,*(undefined4 *)(iVar5 + 0xbec));
        iVar2 = *(int *)(iVar5 + 0xdfc);
        goto LAB_0c7f9232;
      }
    }
LAB_0c7f8fd6:
    if (param_4 == 1) {
      if (cRam20113e3c == '\0') goto LAB_0c7f9326;
      goto LAB_0c7f9350;
    }
    if (cRam20113e3c == '\0') goto LAB_0c7f8fe2;
  }
  if (((cRam20113e3d == '\0') && (*(char *)(iVar5 + 2000) == '\0')) &&
     (fVar7 < (float)(longlong)*(int *)(iVar5 + 0x7cc) ==
      (NAN(fVar7) || NAN((float)(longlong)*(int *)(iVar5 + 0x7cc))))) {
    cRam20113e3d = '\x01';
    FUN_0c7f779c(iVar5 + 0x7d1,*(undefined4 *)(iVar5 + 0x8d4));
    FUN_0ca4ef40(6,0,0x2cca8638,0x2cc85440,0x2cde9ea0,*(undefined4 *)(iVar5 + 0x7cc));
    iVar2 = *(int *)(iVar5 + 0xdfc);
  }
  if (iVar2 < 3) {
    return;
  }
  if (((cRam20113e3e == '\0') && (*(char *)(iVar5 + 0x9e0) == '\0')) &&
     (fVar7 < (float)(longlong)*(int *)(iVar5 + 0x9dc) ==
      (NAN(fVar7) || NAN((float)(longlong)*(int *)(iVar5 + 0x9dc))))) {
    cRam20113e3e = '\x01';
    FUN_0c7f779c(iVar5 + 0x9e1,*(undefined4 *)(iVar5 + 0xae4));
    FUN_0ca4ef40(6,0,0x2cca8638,0x2cc85440,0x2cde9ea0,*(undefined4 *)(iVar5 + 0x9dc));
    iVar2 = *(int *)(iVar5 + 0xdfc);
  }
  if (iVar2 < 4) {
    return;
  }
  if (cRam20113e3f != '\0') {
    return;
  }
  if (*(char *)(iVar5 + 0xbf0) != '\0') {
    return;
  }
LAB_0c7f9068:
  if (fVar7 < (float)(longlong)*(int *)(iVar5 + 0xbec) ==
      (NAN(fVar7) || NAN((float)(longlong)*(int *)(iVar5 + 0xbec)))) {
    cRam20113e3f = '\x01';
    FUN_0c7f779c(iVar5 + 0xbf1,*(undefined4 *)(iVar5 + 0xcf4));
    FUN_0ca4ef40(6,0,0x2cca8638,0x2cc85440,0x2cde9ea0,*(undefined4 *)(iVar5 + 0xbec));
  }
  return;
}


