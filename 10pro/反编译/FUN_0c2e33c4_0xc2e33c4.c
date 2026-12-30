// FUN_0c2e33c4 @ 0xc2e33c4  (thumb)

uint FUN_0c2e33c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,uint param_6,uint param_7,uint param_8,byte param_9,uint param_10,
                 uint param_11,int param_12,undefined4 param_13,int param_14,int param_15)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  uint uStack_84;
  uint uStack_80;
  uint uStack_70;
  uint auStack_58 [7];
  
  uVar4 = param_14 + 1;
  uVar8 = (uint)param_9;
  uVar2 = (undefined1)param_6;
  uStack_80 = uVar8;
  if ((((int)((uint)*(byte *)(param_5 + 4) << 0x1d) < 0) && (*(int *)(param_5 + 300) != param_15))
     || (*(byte *)(param_5 + 0x130) != param_6)) {
    iVar5 = *(int *)(param_5 + 8);
    uVar7 = 1;
    *(undefined4 *)(param_5 + 0x1e0) = 0xbf800000;
    *(undefined4 *)(param_5 + 0x1e4) = 0xbf800000;
    *(undefined4 *)(param_5 + 0x1ec) = 0xbf800000;
    *(undefined4 *)(param_5 + 0x1f0) = 0xbf800000;
    *(undefined4 *)(param_5 + 0x134) = 0;
    *(undefined2 *)(param_5 + 0x1e8) = 0;
    uVar6 = uVar7;
    if (iVar5 != 0) goto LAB_0c2e3432;
LAB_0c2e3732:
    if (uVar8 == 0) {
      if (*(int *)(param_5 + 0x134) == 0) {
        if (uVar7 != 0) goto LAB_0c2e3a42;
        if (cRam20103ab5 == '\0') goto LAB_0c2e3ae8;
        if (uVar4 < 0x3d) {
          iVar5 = 0x2cb52018 - uVar4;
        }
        else {
          iVar5 = 0x2cb51fdc;
        }
        FUN_0c2e8c44(param_5,4,0,0x2cb52064,iVar5,uVar4,0x2cb31d9c);
        FUN_0c2dce04(param_5,param_13);
        auStack_58[0] = uRam2ccfe4c0;
        auStack_58[1] = uRam2ccfe4c4;
        auStack_58[2] = uRam2ccfe4c8;
        if (2 < param_7) goto LAB_0c2e3c06;
        uStack_70 = 0;
LAB_0c2e3568:
        uStack_84 = auStack_58[param_7];
        auStack_58[0] = uRam2ccfe4c0;
        auStack_58[1] = uRam2ccfe4c4;
        auStack_58[2] = uRam2ccfe4c8;
        if (param_8 < 3) {
LAB_0c2e3586:
          uVar6 = auStack_58[param_8];
          auStack_58[0] = uRam2ccfe4c0;
          auStack_58[1] = uRam2ccfe4c4;
          auStack_58[2] = uRam2ccfe4c8;
        }
        else {
LAB_0c2e3cb4:
          uVar6 = 0x2cb31d9c;
        }
LAB_0c2e3592:
        uVar11 = FUN_0c67ddfc(param_1);
        uVar14 = FUN_0c67ddfc(param_2);
        uVar9 = FUN_0c2e8c24(param_10);
        FUN_0c2e8c44(param_5,4,0,0x2cb52070,uStack_84,uVar6,uVar11,uVar14,uVar9);
      }
      else {
        uVar6 = 0;
        iVar5 = param_5;
        do {
          iVar3 = FUN_0c2dc664(*(undefined4 *)(iVar5 + 0x138),param_1);
          if (((iVar3 != 0) &&
              (iVar3 = FUN_0c2dc664(*(undefined4 *)(iVar5 + 0x13c),param_2), iVar3 != 0)) &&
             ((*(byte *)(iVar5 + 0x140) == param_7 && (*(byte *)(iVar5 + 0x141) == param_8)))) {
            iVar5 = param_5 + uVar6 * 0x14;
            uStack_70 = iVar5 + 0x138;
            if (uVar7 != 0) goto LAB_0c2e350a;
            *(undefined4 *)(param_5 + 0x1d8) = *(undefined4 *)(iVar5 + 0x144);
            cVar1 = cRam20103ab5;
            *(undefined4 *)(param_5 + 0x1dc) = *(undefined4 *)(iVar5 + 0x148);
            goto LAB_0c2e37e0;
          }
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + 0x14;
        } while (uVar6 < *(uint *)(param_5 + 0x134));
LAB_0c2e3932:
        if (uVar7 == 0) {
          if (cRam20103ab5 == '\0') goto LAB_0c2e3ae8;
          if (0x3c < uVar4) goto LAB_0c2e394c;
LAB_0c2e3dac:
          iVar5 = 0x2cb52018 - uVar4;
          uVar9 = 0x2cb31d9c;
          uStack_70 = uVar7;
          goto LAB_0c2e351c;
        }
LAB_0c2e3a42:
        uStack_70 = 0;
LAB_0c2e350a:
        if (cRam20103ab5 != '\0') {
          if (uVar4 < 0x3d) {
LAB_0c2e3cd8:
            iVar5 = 0x2cb52018 - uVar4;
            uVar9 = 0x2cb48214;
          }
          else {
            iVar5 = 0x2cb51fdc;
            uVar9 = 0x2cb48214;
          }
          goto LAB_0c2e351c;
        }
      }
      uVar15 = (ulonglong)param_10;
      uVar11 = CONCAT44(param_15,uVar4);
      uVar14 = CONCAT44(param_13,param_12);
      FUN_0c2e59fc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar8,param_11,
                   param_12,param_13,uVar4,param_15,param_10);
      if (cRam20103ab5 != '\0') {
LAB_0c2e3622:
        if (uVar4 < 0x3d) {
          iVar5 = 0x2cb52018 - uVar4;
        }
        else {
          iVar5 = 0x2cb51fdc;
        }
        if (uVar7 == 0) {
          uVar9 = 0x2cb31d9c;
        }
        else {
LAB_0c2e3a9e:
          uVar9 = 0x2cb48214;
        }
        FUN_0c2e8c44(param_5,4,0,0x2cb52094,iVar5,uVar4,uVar9);
        FUN_0c2dce04(param_5,param_13);
        auStack_58[0] = uRam2ccfe4c0;
        auStack_58[1] = uRam2ccfe4c4;
        auStack_58[2] = uRam2ccfe4c8;
        auStack_58[3] = uRam2ccfe4cc;
        auStack_58[4] = uRam2ccfe4d0;
        auStack_58[5] = uRam2ccfe4d4;
        if (param_7 < 3) {
          if (uVar8 == 0) {
            uStack_80 = auStack_58[param_7];
            if (param_8 < 3) {
LAB_0c2e3bf0:
              param_11 = auStack_58[param_8];
              goto LAB_0c2e36a6;
            }
          }
          else {
            uStack_80 = auStack_58[param_7 + 3];
            if (param_8 < 3) goto LAB_0c2e369a;
          }
          param_11 = 0x2cb31d9c;
        }
        else {
          param_11 = 0x2cb31d9c;
          uStack_80 = 0x2cb31d9c;
          if (param_8 < 3) {
            if (uVar8 == 0) goto LAB_0c2e3bf0;
LAB_0c2e369a:
            param_11 = auStack_58[param_8 + 3];
          }
        }
LAB_0c2e36a6:
        uVar14 = FUN_0c67ddfc(*(undefined4 *)(param_5 + 0x1d8));
        uVar11 = FUN_0c67ddfc(*(undefined4 *)(param_5 + 0x1dc));
        uVar4 = FUN_0c2e8c24(param_10);
        uVar15 = (ulonglong)uVar4;
        FUN_0c2e8c44(param_5,4,0,0x2cb520a0,uStack_80,param_11,uVar14,uVar11,uVar4);
      }
      *(undefined1 *)(param_5 + 0x130) = uVar2;
      if (uStack_70 != 0) {
joined_r0x0c2e3700:
        if (uVar8 == 0) {
LAB_0c2e3704:
          *(int *)(param_5 + 300) = param_15;
          return uVar7;
        }
LAB_0c2e39c0:
        uVar9 = *(undefined4 *)(param_5 + 0x1d8);
        goto LAB_0c2e39c4;
      }
    }
    else {
      iVar3 = FUN_0c2dc664(*(undefined4 *)(param_5 + 0x1e0),param_1);
      if (((iVar3 != 0) &&
          (iVar3 = FUN_0c2dc664(*(undefined4 *)(param_5 + 0x1e4),param_2), iVar3 != 0)) &&
         ((*(byte *)(param_5 + 0x1e8) == param_7 && (*(byte *)(param_5 + 0x1e9) == param_8)))) {
        uStack_70 = param_5 + 0x1e0;
        if (uVar7 != 0) {
          if (cRam20103ab5 != '\0') {
            if (uVar4 < 0x3d) goto LAB_0c2e3cd8;
            FUN_0c2e8c44(param_5,4,iVar5,0x2cb52064,0x2cb51fdc,uVar4,0x2cb48214);
            FUN_0c2dce04(param_5,param_13);
            auStack_58[3] = uRam2ccfe4cc;
            auStack_58[4] = uRam2ccfe4d0;
            auStack_58[5] = uRam2ccfe4d4;
            if (param_7 < 3) goto LAB_0c2e3c98;
            if (param_8 < 3) {
              uStack_84 = 0x2cb31d9c;
              goto LAB_0c2e3c2e;
            }
            goto LAB_0c2e3dba;
          }
          FUN_0c2e59fc(param_1,param_2,param_3,param_5,param_6,param_7,param_8,1,param_11,param_12,
                       param_13,uVar4,param_15,param_10);
          if (cRam20103ab5 == '\0') {
            *(undefined1 *)(param_5 + 0x130) = uVar2;
            FUN_0c2ddce8(*(undefined4 *)(param_5 + 0x1d8),param_5,0);
            FUN_0c2ddce8(*(undefined4 *)(param_5 + 0x1dc),param_5,1);
            *(byte *)(param_5 + 4) = *(byte *)(param_5 + 4) | 1;
            FUN_0c2ddba8(param_5,0);
            *(int *)(param_5 + 300) = param_15;
            return 1;
          }
          if (uVar4 < 0x3d) {
            iVar5 = 0x2cb52018 - uVar4;
          }
          else {
            iVar5 = 0x2cb51fdc;
          }
          goto LAB_0c2e3a9e;
        }
        *(undefined4 *)(param_5 + 0x1d8) = *(undefined4 *)(param_5 + 0x1ec);
        *(undefined4 *)(param_5 + 0x1dc) = *(undefined4 *)(param_5 + 0x1f0);
LAB_0c2e3824:
        cVar1 = cRam20103ab5;
        *(int *)(param_12 + 0xc) = *(int *)(param_12 + 0xc) + 1;
        if ((cVar1 != '\0') && (cRam20103ab4 != '\0')) goto LAB_0c2e3844;
        goto LAB_0c2e39c0;
      }
      if (uVar7 != 0) goto LAB_0c2e3a42;
      if (cRam20103ab5 != '\0') {
        if (uVar4 < 0x3d) {
          iVar5 = 0x2cb52018 - uVar4;
        }
        else {
          iVar5 = 0x2cb51fdc;
        }
        FUN_0c2e8c44(param_5,4,0,0x2cb52064,iVar5,uVar4,0x2cb31d9c);
        FUN_0c2dce04(param_5,param_13);
        auStack_58[3] = uRam2ccfe4cc;
        auStack_58[4] = uRam2ccfe4d0;
        auStack_58[5] = uRam2ccfe4d4;
        if (param_7 < 3) {
          uStack_70 = 0;
          goto LAB_0c2e3c98;
        }
LAB_0c2e3c06:
        uStack_70 = 0;
        goto LAB_0c2e3c0a;
      }
LAB_0c2e3ae8:
      uVar15 = (ulonglong)param_10;
      uVar11 = CONCAT44(param_15,uVar4);
      uVar14 = CONCAT44(param_13,param_12);
      FUN_0c2e59fc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar8,param_11,
                   param_12,param_13,uVar4,param_15,param_10);
      if (cRam20103ab5 != '\0') {
        uStack_70 = 0;
        goto LAB_0c2e3622;
      }
      *(undefined1 *)(param_5 + 0x130) = uVar2;
    }
    iVar5 = *(int *)(param_5 + 0x134);
    if (*(uint *)(param_12 + 8) < iVar5 + 1U) {
      *(uint *)(param_12 + 8) = iVar5 + 1U;
      iVar5 = *(int *)(param_5 + 0x134);
    }
    if (iVar5 == 8) {
      if (cRam20103ab5 != '\0') {
        FUN_0c2e8c44(param_5,4,0,0x2cb520c0,uStack_80,param_11,uVar14,uVar11,uVar15);
      }
      iVar5 = 0;
      *(undefined4 *)(param_5 + 0x134) = 0;
    }
    if (uVar8 == 0) {
      iVar3 = param_5 + iVar5 * 0x14;
      *(int *)(param_5 + 0x134) = iVar5 + 1;
      *(undefined4 *)(iVar3 + 0x138) = param_1;
      *(undefined4 *)(iVar3 + 0x13c) = param_2;
      *(char *)(iVar3 + 0x140) = (char)param_7;
      *(char *)(iVar3 + 0x141) = (char)param_8;
      *(undefined4 *)(iVar3 + 0x144) = *(undefined4 *)(param_5 + 0x1d8);
      *(undefined4 *)(iVar3 + 0x148) = *(undefined4 *)(param_5 + 0x1dc);
      *(int *)(param_5 + 300) = param_15;
      return 1;
    }
    uVar9 = *(undefined4 *)(param_5 + 0x1d8);
    *(undefined4 *)(param_5 + 0x1e0) = param_1;
    *(undefined4 *)(param_5 + 0x1e4) = param_2;
    *(undefined4 *)(param_5 + 0x1ec) = uVar9;
    *(char *)(param_5 + 0x1e8) = (char)param_7;
    uStack_70 = 0;
    *(char *)(param_5 + 0x1e9) = (char)param_8;
    *(undefined4 *)(param_5 + 0x1f0) = *(undefined4 *)(param_5 + 0x1dc);
  }
  else {
    iVar5 = *(int *)(param_5 + 8);
    uVar7 = 0;
    uVar6 = 0;
    if (iVar5 == 0) goto LAB_0c2e3732;
LAB_0c2e3432:
    uVar7 = uVar6;
    uVar9 = FUN_0c2dd720(param_3,param_5,2);
    uVar10 = FUN_0c2dd720(param_3,param_5,0);
    iVar5 = FUN_0c2e3168(param_1,param_2,*(undefined4 *)(param_5 + 0x1e0),
                         *(undefined4 *)(param_5 + 0x1e4),*(undefined4 *)(param_5 + 0x1ec),
                         *(undefined4 *)(param_5 + 0x1f0),uVar9,uVar10,param_7,param_8,
                         *(undefined1 *)(param_5 + 0x1e8),*(undefined1 *)(param_5 + 0x1e9),param_11)
    ;
    if (iVar5 == 0) {
      if (*(int *)(param_5 + 0x134) != 0) {
        uVar6 = 0;
        iVar5 = param_5;
        do {
          iVar3 = FUN_0c2e3168(param_1,param_2,*(undefined4 *)(iVar5 + 0x138),
                               *(undefined4 *)(iVar5 + 0x13c),*(undefined4 *)(iVar5 + 0x144),
                               *(undefined4 *)(iVar5 + 0x148),uVar9,uVar10,param_7,param_8,
                               *(undefined1 *)(iVar5 + 0x140),*(undefined1 *)(iVar5 + 0x141),
                               param_11);
          iVar5 = iVar5 + 0x14;
          if (iVar3 != 0) {
            uStack_70 = param_5 + uVar6 * 0x14 + 0x138;
            cVar1 = cRam20103ab5;
            goto joined_r0x0c2e3504;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(param_5 + 0x134));
        goto LAB_0c2e3932;
      }
      if (uVar7 != 0) goto LAB_0c2e3a42;
      if (cRam20103ab5 == '\0') goto LAB_0c2e3ae8;
      if (uVar4 < 0x3d) goto LAB_0c2e3dac;
LAB_0c2e394c:
      iVar5 = 0x2cb51fdc;
      uVar9 = 0x2cb31d9c;
      uStack_70 = uVar7;
LAB_0c2e351c:
      FUN_0c2e8c44(param_5,4,0,0x2cb52064,iVar5,uVar4,uVar9);
      FUN_0c2dce04(param_5,param_13);
      auStack_58[0] = uRam2ccfe4c0;
      auStack_58[1] = uRam2ccfe4c4;
      auStack_58[2] = uRam2ccfe4c8;
      auStack_58[3] = uRam2ccfe4cc;
      auStack_58[4] = uRam2ccfe4d0;
      auStack_58[5] = uRam2ccfe4d4;
      if (param_7 < 3) {
        if (uVar8 == 0) goto LAB_0c2e3568;
LAB_0c2e3c98:
        uStack_84 = auStack_58[param_7 + 3];
        auStack_58[3] = uRam2ccfe4cc;
        auStack_58[4] = uRam2ccfe4d0;
        auStack_58[5] = uRam2ccfe4d4;
        if (2 < param_8) goto LAB_0c2e3cb4;
      }
      else {
LAB_0c2e3c0a:
        auStack_58[0] = uRam2ccfe4c0;
        auStack_58[1] = uRam2ccfe4c4;
        auStack_58[2] = uRam2ccfe4c8;
        auStack_58[3] = uRam2ccfe4cc;
        auStack_58[4] = uRam2ccfe4d0;
        auStack_58[5] = uRam2ccfe4d4;
        if (2 < param_8) {
LAB_0c2e3dba:
          uVar6 = 0x2cb31d9c;
          uStack_84 = 0x2cb31d9c;
          auStack_58[3] = uRam2ccfe4cc;
          auStack_58[4] = uRam2ccfe4d0;
          auStack_58[5] = uRam2ccfe4d4;
          goto LAB_0c2e3592;
        }
        uStack_84 = 0x2cb31d9c;
        if (uVar8 == 0) goto LAB_0c2e3586;
      }
LAB_0c2e3c2e:
      uVar6 = auStack_58[param_8 + 3];
      uRam2ccfe4cc = auStack_58[3];
      uRam2ccfe4d0 = auStack_58[4];
      uRam2ccfe4d4 = auStack_58[5];
      goto LAB_0c2e3592;
    }
    uStack_70 = param_5 + 0x1e0;
    cVar1 = cRam20103ab5;
joined_r0x0c2e3504:
    cRam20103ab5 = cVar1;
    if (uVar7 != 0) goto LAB_0c2e350a;
    *(undefined4 *)(param_5 + 0x1d8) = *(undefined4 *)(uStack_70 + 0xc);
    *(undefined4 *)(param_5 + 0x1dc) = *(undefined4 *)(uStack_70 + 0x10);
    if (uVar8 != 0) goto LAB_0c2e3824;
LAB_0c2e37e0:
    *(int *)(param_12 + 0x10) = *(int *)(param_12 + 0x10) + 1;
    if (cVar1 == '\0') {
      *(int *)(param_5 + 300) = param_15;
      goto LAB_0c2e3a10;
    }
    if (cRam20103ab4 == '\0') goto LAB_0c2e3704;
LAB_0c2e3844:
    if (uVar4 < 0x3d) {
      iVar5 = 0x2cb52018 - uVar4;
    }
    else {
      iVar5 = 0x2cb51fdc;
    }
    FUN_0c2e8c44(param_5,4,0,0x2cb5201c,iVar5,uVar4);
    FUN_0c2dce04(param_5,param_13);
    auStack_58[0] = uRam2ccfe4c0;
    auStack_58[1] = uRam2ccfe4c4;
    auStack_58[2] = uRam2ccfe4c8;
    auStack_58[3] = uRam2ccfe4cc;
    auStack_58[4] = uRam2ccfe4d0;
    auStack_58[5] = uRam2ccfe4d4;
    if (2 < param_7) {
      if (param_8 < 3) {
        if (uVar8 != 0) {
          uVar4 = 0x2cb31d9c;
          goto LAB_0c2e3cf6;
        }
        uVar4 = 0x2cb31d9c;
        goto LAB_0c2e38b4;
      }
      uVar11 = FUN_0c67ddfc(param_1);
      uVar12 = FUN_0c67ddfc(param_2);
      uVar14 = FUN_0c67ddfc(*(undefined4 *)(uStack_70 + 0xc));
      uVar13 = FUN_0c67ddfc(*(undefined4 *)(uStack_70 + 0x10));
      uVar9 = FUN_0c2e8c24(param_10);
      FUN_0c2e8c44(param_5,4,0,0x2cb52030,0x2cb31d9c,0x2cb31d9c,uVar11,uVar12,uVar14,uVar13,uVar9);
      goto joined_r0x0c2e3700;
    }
    if (uVar8 == 0) {
      uVar4 = auStack_58[param_7];
      if (2 < param_8) {
        uVar12 = FUN_0c67ddfc(param_1);
        uVar11 = FUN_0c67ddfc(param_2);
        uVar14 = FUN_0c67ddfc(*(undefined4 *)(uStack_70 + 0xc));
        uVar13 = FUN_0c67ddfc(*(undefined4 *)(uStack_70 + 0x10));
        uVar9 = FUN_0c2e8c24(param_10);
        FUN_0c2e8c44(param_5,4,0,0x2cb52030,uVar4,0x2cb31d9c,uVar12,uVar11,uVar14,uVar13,uVar9);
        goto LAB_0c2e3704;
      }
LAB_0c2e38b4:
      uVar8 = auStack_58[param_8];
      uVar14 = FUN_0c67ddfc(param_1);
      uVar11 = FUN_0c67ddfc(param_2);
      uVar12 = FUN_0c67ddfc(*(undefined4 *)(uStack_70 + 0xc));
      uVar13 = FUN_0c67ddfc(*(undefined4 *)(uStack_70 + 0x10));
      uVar9 = FUN_0c2e8c24(param_10);
      FUN_0c2e8c44(param_5,4,0,0x2cb52030,uVar4,uVar8,uVar14,uVar11,uVar12,uVar13,uVar9);
      goto LAB_0c2e3704;
    }
    uVar4 = auStack_58[param_7 + 3];
    if (2 < param_8) {
      uVar11 = FUN_0c67ddfc(param_1);
      uVar14 = FUN_0c67ddfc(param_2);
      uVar12 = FUN_0c67ddfc(*(undefined4 *)(uStack_70 + 0xc));
      uVar13 = FUN_0c67ddfc(*(undefined4 *)(uStack_70 + 0x10));
      uVar9 = FUN_0c2e8c24(param_10);
      FUN_0c2e8c44(param_5,4,0,0x2cb52030,uVar4,0x2cb31d9c,uVar11,uVar14,uVar12,uVar13,uVar9);
      goto LAB_0c2e39c0;
    }
LAB_0c2e3cf6:
    uVar8 = auStack_58[param_8 + 3];
    uVar11 = FUN_0c67ddfc(param_1);
    uVar14 = FUN_0c67ddfc(param_2);
    uVar12 = FUN_0c67ddfc(*(undefined4 *)(uStack_70 + 0xc));
    uVar13 = FUN_0c67ddfc(*(undefined4 *)(uStack_70 + 0x10));
    uVar9 = FUN_0c2e8c24(param_10);
    FUN_0c2e8c44(param_5,4,0,0x2cb52030,uVar4,uVar8,uVar11,uVar14,uVar12,uVar13,uVar9);
    uVar9 = *(undefined4 *)(param_5 + 0x1d8);
  }
LAB_0c2e39c4:
  FUN_0c2ddce8(uVar9,param_5,0);
  FUN_0c2ddce8(*(undefined4 *)(param_5 + 0x1dc),param_5,1);
  *(byte *)(param_5 + 4) = *(byte *)(param_5 + 4) | 1;
  FUN_0c2ddba8(param_5,0);
  *(int *)(param_5 + 300) = param_15;
  if (uVar7 != 0) {
    return 1;
  }
LAB_0c2e3a10:
  return (uint)(uStack_70 == 0);
}


