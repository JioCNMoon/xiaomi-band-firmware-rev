// FUN_0c7f79e4 @ 0xc7f79e4  (thumb)

void FUN_0c7f79e4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar5 = iRam20113d68;
  if (iRam20113d68 == 0) {
    uStack_38._4_4_ = param_3;
    uStack_30 = param_2;
    uStack_2c = param_1;
    iVar5 = FUN_0c7ef74c();
    param_1 = uStack_2c;
    param_2 = uStack_30;
    param_3 = uStack_38._4_4_;
  }
  fVar11 = (float)FUN_0c7ef760(param_1,param_2,param_3,iVar5);
  if (iRam20113d74 == 1) {
    if (cRam20113d70 == '\0') {
      iVar7 = FUN_0c7f94f8();
      if (((iVar7 != 0) && (iVar7 = FUN_0c7f9514(), iVar7 != 0)) && (0 < *(int *)(iVar5 + 0xf50))) {
        iVar10 = iVar5 + 0xe50;
        iVar9 = 0;
        do {
          iVar3 = func_0x0c597140(iVar10,iVar7);
          iVar9 = iVar9 + 1;
          iVar10 = iVar10 + 0x20;
          if (iVar3 == 0) {
            if ((float)(longlong)*(int *)(iVar5 + 0xe44) <= fVar11) {
              cRam20113d70 = '\x01';
              FUN_0ca9d35c(fVar11);
              FUN_0ca4ef40(6,0,0x2cca7e14,0x2cc85440,0x2cde9c2c);
              uVar4 = *(undefined4 *)(iVar5 + 0xe4c);
              goto code_r0x0c7f78fc;
            }
            break;
          }
        } while (iVar9 < *(int *)(iVar5 + 0xf50));
      }
      iVar7 = *(int *)(iVar5 + 0xe40);
      if (iVar7 + -1 < 0) {
        return;
      }
      if ((*(char *)(iVar7 + 0x20113d6b) == '\0') ||
         (iVar9 = iVar5 + (iVar7 + -1) * 0xc, (float)(longlong)*(int *)(iVar9 + 0xe14) < fVar11)) {
        if (iVar7 != 1) goto LAB_0c7f7cee;
        iVar9 = 0;
        iVar7 = 1;
      }
      else {
        uVar4 = *(undefined4 *)(iVar5 + 0xe00);
        *(undefined1 *)(iVar7 + 0x20113d6b) = 0;
        FUN_0c7f78fc(uVar4);
        FUN_0ca4ef40(6,0,0x2cca7e60,0x2cc85440,0x2cde9c2c,*(undefined4 *)(iVar9 + 0xe10));
        if (iVar7 != 1) {
LAB_0c7f7cee:
          if ((*(char *)(iVar7 + 0x20113d6a) != '\0') &&
             (iVar9 = iVar5 + (iVar7 + -2) * 0xc, fVar11 <= (float)(longlong)*(int *)(iVar9 + 0xe14)
             )) {
            uVar4 = *(undefined4 *)(iVar5 + 0xe00);
            *(undefined1 *)(iVar7 + 0x20113d6a) = 0;
            FUN_0c7f78fc(uVar4);
            FUN_0ca4ef40(6,0,0x2cca7e60,0x2cc85440,0x2cde9c2c,*(undefined4 *)(iVar9 + 0xe10));
          }
          if (iVar7 != 2) {
            if ((*(char *)(iVar7 + 0x20113d69) != '\0') &&
               (iVar9 = iVar5 + (iVar7 + -3) * 0xc,
               fVar11 <= (float)(longlong)*(int *)(iVar9 + 0xe14))) {
              uVar4 = *(undefined4 *)(iVar5 + 0xe00);
              *(undefined1 *)(iVar7 + 0x20113d69) = 0;
              FUN_0c7f78fc(uVar4);
              FUN_0ca4ef40(6,0,0x2cca7e60,0x2cc85440,0x2cde9c2c,*(undefined4 *)(iVar9 + 0xe10));
            }
            if (((iVar7 != 3) && (*(char *)(iVar7 + 0x20113d68) != '\0')) &&
               (iVar9 = iVar5 + (iVar7 + -4) * 0xc,
               fVar12 = (float)(longlong)*(int *)(iVar9 + 0xe14),
               fVar12 < fVar11 == (NAN(fVar12) || NAN(fVar11)))) {
              uVar4 = *(undefined4 *)(iVar5 + 0xe00);
              *(undefined1 *)(iVar7 + 0x20113d68) = 0;
              FUN_0c7f78fc(uVar4);
              FUN_0ca4ef40(6,0,0x2cca7e60,0x2cc85440,0x2cde9c2c,*(undefined4 *)(iVar9 + 0xe10));
            }
          }
        }
        iVar7 = *(int *)(iVar5 + 0xe40);
        iVar9 = iVar7 + -1;
        if (iVar9 < 0) {
          return;
        }
      }
      if (*(char *)(iVar9 + 0x20113d6c) == '\0') {
        iVar10 = *(int *)(iVar5 + iVar9 * 0xc + 0xe10);
        iVar3 = iVar9 << 1;
        if (fVar11 < (float)(longlong)iVar10 == (NAN(fVar11) || NAN((float)(longlong)iVar10)))
        goto LAB_0c7f7c7c;
      }
      iVar9 = iVar7 + -2;
      if (iVar7 == 1) {
        return;
      }
      if (*(char *)(iVar7 + 0x20113d6a) == '\0') {
        iVar10 = *(int *)(iVar5 + iVar9 * 0xc + 0xe10);
        iVar3 = iVar9 * 2;
        if ((float)(longlong)iVar10 <= fVar11) goto LAB_0c7f7c7c;
      }
      iVar9 = iVar7 + -3;
      if (iVar7 == 2) {
        return;
      }
      if (*(char *)(iVar7 + 0x20113d69) == '\0') {
        iVar10 = *(int *)(iVar5 + iVar9 * 0xc + 0xe10);
        iVar3 = iVar9 * 2;
        if ((float)(longlong)iVar10 <= fVar11) goto LAB_0c7f7c7c;
      }
      iVar9 = iVar7 + -4;
      if (iVar7 == 3) {
        return;
      }
      if (*(char *)(iVar7 + 0x20113d68) != '\0') {
        return;
      }
      iVar10 = *(int *)(iVar5 + iVar9 * 0xc + 0xe10);
      iVar3 = iVar9 * 2;
      if (fVar11 < (float)(longlong)iVar10) {
        return;
      }
LAB_0c7f7c7c:
      *(undefined1 *)(iVar9 + 0x20113d6c) = 1;
      iVar7 = iVar10;
      uVar13 = FUN_0ca9d35c(fVar11);
      FUN_0ca4ef40(6,0,0x2cca7e90,0x2cc85440,0x2cde9c2c,iVar10,uVar13,iVar7);
      uVar4 = *(undefined4 *)(iVar5 + (iVar3 + iVar9) * 4 + 0xe18);
code_r0x0c7f78fc:
      uStack_38._0_4_ = 0;
      uVar1 = FUN_0c287824(0x2cd80e80,0,&uStack_38,1,0);
      uStack_38._4_4_ = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_38._0_4_ = 0;
      uStack_38 = FUN_0c287754();
      uVar8 = (uint)uRam2cd80e84;
      uStack_2c = 0xffffffff;
      uStack_28 = 0xffffffff;
      uStack_30 = uVar4;
      uVar2 = FUN_0c287554(uVar1,&uStack_38,uVar8);
      if (uVar2 == uVar8) {
        FUN_0ca4ef40(6,0,0x2cca7dbc,0x2cc85440,0x2cde9c04);
      }
      FUN_0c2874e0(uVar1);
      FUN_0ca4ef40(6,0,0x2cca7df0,0x2cc85440,0x2cde9c1c,uVar4);
      return;
    }
LAB_0c7f7a82:
    if ((float)(longlong)*(int *)(iVar5 + 0xe48) < fVar11 ==
        (NAN((float)(longlong)*(int *)(iVar5 + 0xe48)) || NAN(fVar11))) {
      cRam20113d70 = '\0';
      FUN_0c7f78fc(*(undefined4 *)(iVar5 + 0xe00));
      FUN_0ca4ef40(6,0,0x2cca7ecc,0x2cc85440,0x2cde9c2c);
    }
  }
  else if (cRam20113d70 != '\0') goto LAB_0c7f7a82;
  cVar6 = cRam20113d6c;
  iVar7 = *(int *)(iVar5 + 0xe40);
  if (iVar7 < 1) {
    return;
  }
  if (cRam20113d6c == '\0') {
    if (iVar7 == 1) {
      return;
    }
    if (cRam20113d6d != '\0') goto LAB_0c7f7ab6;
    if (iVar7 == 2) {
      return;
    }
    if (cRam20113d6e == '\0') {
      cVar6 = '\0';
      if (iVar7 == 3) {
        return;
      }
      goto LAB_0c7f7a38;
    }
LAB_0c7f7ac2:
    cRam20113d6e = '\0';
    if (iVar7 < 4) goto LAB_0c7f7a44;
  }
  else {
    cRam20113d6c = '\0';
    if (iVar7 == 1) goto LAB_0c7f7a44;
    if (cRam20113d6d == '\0') {
      if (iVar7 == 2) goto LAB_0c7f7a44;
      if (cRam20113d6e != '\0') goto LAB_0c7f7ac2;
      if (iVar7 == 3) goto LAB_0c7f7a44;
LAB_0c7f7a38:
      if (cRam20113d6f == '\0') {
        if (cVar6 == '\0') {
          return;
        }
      }
      else {
        cRam20113d6f = '\0';
      }
      goto LAB_0c7f7a44;
    }
LAB_0c7f7ab6:
    cRam20113d6d = '\0';
    if (iVar7 < 3) goto LAB_0c7f7a44;
    if (cRam20113d6e != '\0') goto LAB_0c7f7ac2;
    if (iVar7 == 3) goto LAB_0c7f7a44;
  }
  if (cRam20113d6f != '\0') {
    cRam20113d6f = '\0';
  }
LAB_0c7f7a44:
  FUN_0c7f78fc(*(undefined4 *)(iVar5 + 0xe00));
  FUN_0ca4ef40(6,0,0x2cca7f04,0x2cc85440,0x2cde9c2c);
  return;
}


