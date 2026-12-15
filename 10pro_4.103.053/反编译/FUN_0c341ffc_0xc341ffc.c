// FUN_0c341ffc @ 0xc341ffc  (thumb)

bool FUN_0c341ffc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,uint param_6,uint param_7,uint param_8,byte param_9,uint param_10,
                 uint *param_11,int param_12,undefined4 param_13,int param_14,int param_15)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  uint *puStack_84;
  uint *puStack_80;
  uint *puStack_68;
  uint *puStack_64;
  uint *puStack_60;
  uint *apuStack_58 [3];
  uint auStack_4c [4];
  
  uVar7 = param_14 + 1;
  puVar8 = (uint *)(uint)param_9;
  if ((((int)((uint)*(byte *)(param_5 + 4) << 0x1d) < 0) && (*(int *)(param_5 + 0x138) != param_15))
     || (*(byte *)(param_5 + 0x13c) != param_6)) {
    bVar1 = true;
    *(undefined4 *)(param_5 + 0x1ec) = 0xbf800000;
    *(undefined4 *)(param_5 + 0x1f0) = 0xbf800000;
    *(undefined4 *)(param_5 + 0x1f8) = 0xbf800000;
    *(undefined4 *)(param_5 + 0x1fc) = 0xbf800000;
    *(undefined4 *)(param_5 + 0x140) = 0;
    *(undefined2 *)(param_5 + 500) = 0;
    if (*(int *)(param_5 + 8) == 0) goto LAB_0c342202;
LAB_0c34206a:
    uVar9 = FUN_0c33cc70(param_3,param_5,2);
    uVar10 = FUN_0c33cc70(param_3,param_5,0);
    iVar3 = FUN_0c341d90(param_1,param_2,*(undefined4 *)(param_5 + 0x1ec),
                         *(undefined4 *)(param_5 + 0x1f0),*(undefined4 *)(param_5 + 0x1f8),
                         *(undefined4 *)(param_5 + 0x1fc),uVar9,uVar10,param_7,param_8,
                         *(undefined1 *)(param_5 + 500),*(undefined1 *)(param_5 + 0x1f5),param_11);
    if (iVar3 == 0) {
      if (*(int *)(param_5 + 0x140) != 0) {
        uVar5 = 0;
        iVar3 = param_5;
        do {
          iVar4 = FUN_0c341d90(param_1,param_2,*(undefined4 *)(iVar3 + 0x144),
                               *(undefined4 *)(iVar3 + 0x148),*(undefined4 *)(iVar3 + 0x150),
                               *(undefined4 *)(iVar3 + 0x154),uVar9,uVar10,param_7,param_8,
                               *(undefined1 *)(iVar3 + 0x14c),*(undefined1 *)(iVar3 + 0x14d),
                               param_11);
          iVar3 = iVar3 + 0x14;
          if (iVar4 != 0) {
            iVar3 = param_5 + uVar5 * 0x14 + 0x144;
            goto joined_r0x0c34213e;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(param_5 + 0x140));
      }
      goto LAB_0c34237e;
    }
    iVar3 = param_5 + 0x1ec;
joined_r0x0c34213e:
    if (bVar1) goto joined_r0x0c342388;
    *(undefined4 *)(param_5 + 0x1e4) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(param_5 + 0x1e8) = *(undefined4 *)(iVar3 + 0x10);
    if (puVar8 != (uint *)0x0) {
LAB_0c3422dc:
      cVar2 = cRam20101c19;
      *(int *)(param_12 + 0xc) = *(int *)(param_12 + 0xc) + 1;
      if ((cVar2 != '\0') && (cRam20101c18 != '\0')) goto LAB_0c34274a;
LAB_0c342304:
      FUN_0c33d324(*(undefined4 *)(param_5 + 0x1e4),param_5,0);
      FUN_0c33d324(*(undefined4 *)(param_5 + 0x1e8),param_5,1);
      *(byte *)(param_5 + 4) = *(byte *)(param_5 + 4) | 1;
      FUN_0c33d1e4(param_5,0);
      *(int *)(param_5 + 0x138) = param_15;
      goto LAB_0c342334;
    }
LAB_0c342286:
    cVar2 = cRam20101c19;
    *(int *)(param_12 + 0x10) = *(int *)(param_12 + 0x10) + 1;
    if ((cVar2 != '\0') && (cRam20101c18 != '\0')) {
LAB_0c34274a:
      uVar5 = func_0x0c5975d8(0x2cbf9884);
      iVar4 = 0x2cbf9884;
      if (uVar7 <= uVar5) {
        iVar4 = (uVar5 - uVar7) + 0x2cbf9884;
      }
      FUN_0c3478e4(param_5,4,0,0x2cbf98c4,iVar4,uVar7);
      FUN_0c33c344(param_5,param_13);
      apuStack_58[0] = puRam2cd9f55c;
      apuStack_58[1] = (uint *)uRam2cd9f560;
      apuStack_58[2] = (uint *)uRam2cd9f564;
      auStack_4c[0] = uRam2cd9f568;
      auStack_4c[1] = uRam2cd9f56c;
      auStack_4c[2] = uRam2cd9f570;
      if (param_7 < 3) {
        if (puVar8 == (uint *)0x0) {
          puStack_60 = apuStack_58[param_7];
          if (param_8 < 3) {
LAB_0c34288c:
            uVar13 = FUN_0ca9d35c(param_1);
            uVar11 = FUN_0ca9d35c(param_2);
            uVar15 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0xc));
            uVar12 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0x10));
            puVar8 = apuStack_58[param_8];
            uVar9 = FUN_0c347880(param_10);
            FUN_0c3478e4(param_5,4,0,0x2cbf98d8,puStack_60,puVar8,uVar13,uVar11,uVar15,uVar12,uVar9)
            ;
          }
          else {
            uVar11 = FUN_0ca9d35c(param_1);
            uVar15 = FUN_0ca9d35c(param_2);
            uVar13 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0xc));
            uVar12 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0x10));
            uVar9 = FUN_0c347880(param_10);
            FUN_0c3478e4(param_5,4,0,0x2cbf98d8,puStack_60,0x2ccef414,uVar11,uVar15,uVar13,uVar12,
                         uVar9);
          }
LAB_0c342904:
          *(int *)(param_5 + 0x138) = param_15;
          auStack_4c[0] = 3;
          goto LAB_0c342344;
        }
        uVar7 = auStack_4c[param_7];
        if (param_8 < 3) goto LAB_0c3427bc;
        uVar13 = FUN_0ca9d35c(param_1);
        uVar11 = FUN_0ca9d35c(param_2);
        uVar15 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0xc));
        uVar12 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0x10));
        uVar9 = FUN_0c347880(param_10);
        uVar5 = 0x2ccef414;
      }
      else {
        if (2 < param_8) {
          uVar11 = FUN_0ca9d35c(param_1);
          uVar13 = FUN_0ca9d35c(param_2);
          uVar15 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0xc));
          uVar12 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0x10));
          uVar9 = FUN_0c347880(param_10);
          FUN_0c3478e4(param_5,4,0,0x2cbf98d8,0x2ccef414,0x2ccef414,uVar11,uVar13,uVar15,uVar12,
                       uVar9);
          if (puVar8 != (uint *)0x0) goto LAB_0c342304;
          goto LAB_0c342904;
        }
        if (puVar8 == (uint *)0x0) {
          puStack_60 = (uint *)0x2ccef414;
          goto LAB_0c34288c;
        }
        uVar7 = 0x2ccef414;
LAB_0c3427bc:
        uVar13 = FUN_0ca9d35c(param_1);
        uVar11 = FUN_0ca9d35c(param_2);
        uVar15 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0xc));
        uVar12 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0x10));
        uVar5 = auStack_4c[param_8];
        uVar9 = FUN_0c347880(param_10);
      }
      FUN_0c3478e4(param_5,4,0,0x2cbf98d8,uVar7,uVar5,uVar13,uVar11,uVar15,uVar12,uVar9);
      goto LAB_0c342304;
    }
    auStack_4c[0] = 3;
    *(int *)(param_5 + 0x138) = param_15;
LAB_0c342344:
    puStack_64 = auStack_4c;
    auStack_4c[1] = param_13;
    apuStack_58[0] = puStack_64;
    FUN_0c3478a0(param_5,2,apuStack_58);
  }
  else {
    bVar1 = false;
    if (*(int *)(param_5 + 8) != 0) goto LAB_0c34206a;
LAB_0c342202:
    if (puVar8 != (uint *)0x0) {
      iVar3 = FUN_0c33bbf4(*(undefined4 *)(param_5 + 0x1ec),param_1);
      if (((iVar3 == 0) ||
          (iVar3 = FUN_0c33bbf4(*(undefined4 *)(param_5 + 0x1f0),param_2), iVar3 == 0)) ||
         ((*(byte *)(param_5 + 500) != param_7 || (*(byte *)(param_5 + 0x1f5) != param_8))))
      goto LAB_0c34237e;
      iVar3 = param_5 + 0x1ec;
      if (!bVar1) {
        *(undefined4 *)(param_5 + 0x1e4) = *(undefined4 *)(param_5 + 0x1f8);
        *(undefined4 *)(param_5 + 0x1e8) = *(undefined4 *)(param_5 + 0x1fc);
        goto LAB_0c3422dc;
      }
      goto joined_r0x0c342388;
    }
    if (*(int *)(param_5 + 0x140) != 0) {
      uVar5 = 0;
      iVar3 = param_5;
      do {
        iVar4 = FUN_0c33bbf4(*(undefined4 *)(iVar3 + 0x144),param_1);
        if (((iVar4 != 0) &&
            (iVar4 = FUN_0c33bbf4(*(undefined4 *)(iVar3 + 0x148),param_2), iVar4 != 0)) &&
           ((*(byte *)(iVar3 + 0x14c) == param_7 && (*(byte *)(iVar3 + 0x14d) == param_8)))) {
          iVar3 = param_5 + uVar5 * 0x14 + 0x144;
          if (bVar1) goto joined_r0x0c342388;
          iVar4 = uVar5 * 0x14 + param_5;
          *(undefined4 *)(param_5 + 0x1e4) = *(undefined4 *)(iVar4 + 0x150);
          *(undefined4 *)(param_5 + 0x1e8) = *(undefined4 *)(iVar4 + 0x154);
          goto LAB_0c342286;
        }
        uVar5 = uVar5 + 1;
        iVar3 = iVar3 + 0x14;
      } while (uVar5 < *(uint *)(param_5 + 0x140));
    }
LAB_0c34237e:
    iVar3 = 0;
joined_r0x0c342388:
    if (cRam20101c19 != '\0') {
      uVar5 = func_0x0c5975d8(0x2cbf9884);
      iVar4 = 0x2cbf9884;
      if (uVar7 <= uVar5) {
        iVar4 = (uVar5 - uVar7) + 0x2cbf9884;
      }
      uVar9 = 0x2cbef940;
      if (!bVar1) {
        uVar9 = 0x2ccef414;
      }
      FUN_0c3478e4(param_5,4,0,0x2cbf990c,iVar4,uVar7,uVar9);
      FUN_0c33c344(param_5,param_13);
      apuStack_58[0] = puRam2cd9f55c;
      apuStack_58[1] = (uint *)uRam2cd9f560;
      apuStack_58[2] = (uint *)uRam2cd9f564;
      auStack_4c[0] = uRam2cd9f568;
      auStack_4c[1] = uRam2cd9f56c;
      auStack_4c[2] = uRam2cd9f570;
      if (param_7 < 3) {
        if (puVar8 == (uint *)0x0) {
          puStack_84 = apuStack_58[param_7];
          if (param_8 < 3) {
LAB_0c342634:
            puStack_68 = apuStack_58[param_8];
            goto LAB_0c342420;
          }
        }
        else {
          puStack_84 = (uint *)auStack_4c[param_7];
          if (param_8 < 3) goto LAB_0c342412;
        }
        puStack_68 = (uint *)0x2ccef414;
      }
      else {
        puStack_84 = (uint *)0x2ccef414;
        if (param_8 < 3) {
          if (puVar8 == (uint *)0x0) goto LAB_0c342634;
LAB_0c342412:
          puStack_68 = (uint *)auStack_4c[param_8];
        }
        else {
          puStack_68 = (uint *)0x2ccef414;
        }
      }
LAB_0c342420:
      uVar11 = FUN_0ca9d35c(param_1);
      uVar15 = FUN_0ca9d35c(param_2);
      uVar9 = FUN_0c347880(param_10);
      FUN_0c3478e4(param_5,4,0,0x2cbf9918,puStack_84,puStack_68,uVar11,uVar15,uVar9);
    }
    puStack_64 = auStack_4c;
    uVar14 = (ulonglong)param_10;
    uVar11 = CONCAT44(param_15,uVar7);
    uVar15 = CONCAT44(param_13,param_12);
    puStack_68 = puVar8;
    FUN_0c344548(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar8,param_11,
                 param_12,param_13,uVar7,param_15,param_10);
    if (cRam20101c19 == '\0') {
      *(char *)(param_5 + 0x13c) = (char)param_6;
      if (iVar3 == 0) goto LAB_0c34254c;
LAB_0c3421ae:
      if (puVar8 != (uint *)0x0) {
        uVar9 = *(undefined4 *)(param_5 + 0x1e4);
        goto LAB_0c342592;
      }
      auStack_4c[0] = 3;
    }
    else {
      uVar5 = func_0x0c5975d8(0x2cbf9884);
      iVar4 = 0x2cbf9884;
      if (uVar7 <= uVar5) {
        iVar4 = (uVar5 - uVar7) + 0x2cbf9884;
      }
      uVar9 = 0x2cbef940;
      if (!bVar1) {
        uVar9 = 0x2ccef414;
      }
      FUN_0c3478e4(param_5,4,0,0x2cbf993c,iVar4,uVar7,uVar9);
      FUN_0c33c344(param_5,param_13);
      apuStack_58[0] = puRam2cd9f55c;
      apuStack_58[1] = (uint *)uRam2cd9f560;
      apuStack_58[2] = (uint *)uRam2cd9f564;
      if (param_7 < 3) {
        if (puVar8 == (uint *)0x0) {
          puStack_68 = apuStack_58[param_7];
          if (param_8 < 3) {
LAB_0c342602:
            puStack_80 = apuStack_58[param_8];
            goto LAB_0c3424f6;
          }
        }
        else {
          puStack_68 = (uint *)auStack_4c[param_7];
          if (param_8 < 3) goto LAB_0c3424e8;
        }
        puStack_80 = (uint *)0x2ccef414;
      }
      else {
        puStack_68 = (uint *)0x2ccef414;
        if (param_8 < 3) {
          if (puVar8 == (uint *)0x0) goto LAB_0c342602;
LAB_0c3424e8:
          puStack_80 = (uint *)auStack_4c[param_8];
        }
        else {
          puStack_80 = (uint *)0x2ccef414;
        }
      }
LAB_0c3424f6:
      auStack_4c[2] = uRam2cd9f570;
      auStack_4c[1] = uRam2cd9f56c;
      auStack_4c[0] = uRam2cd9f568;
      uVar15 = FUN_0ca9d35c(*(undefined4 *)(param_5 + 0x1e4));
      uVar11 = FUN_0ca9d35c(*(undefined4 *)(param_5 + 0x1e8));
      uVar7 = FUN_0c347880(param_10);
      uVar14 = (ulonglong)uVar7;
      FUN_0c3478e4(param_5,4,0,0x2cbf9948,puStack_68,puStack_80,uVar15,uVar11,uVar7);
      *(char *)(param_5 + 0x13c) = (char)param_6;
      param_11 = puStack_80;
      if (iVar3 != 0) goto LAB_0c3421ae;
LAB_0c34254c:
      iVar4 = *(int *)(param_5 + 0x140);
      if (*(uint *)(param_12 + 8) < iVar4 + 1U) {
        *(uint *)(param_12 + 8) = iVar4 + 1U;
        iVar4 = *(int *)(param_5 + 0x140);
      }
      if (iVar4 == 8) {
        if (cRam20101c19 != '\0') {
          FUN_0c3478e4(param_5,4,0,0x2cbf9968,puStack_68,param_11,uVar15,uVar11,uVar14);
        }
        iVar4 = 0;
        *(undefined4 *)(param_5 + 0x140) = 0;
      }
      if (puVar8 != (uint *)0x0) {
        uVar9 = *(undefined4 *)(param_5 + 0x1e4);
        *(undefined4 *)(param_5 + 0x1ec) = param_1;
        *(undefined4 *)(param_5 + 0x1f0) = param_2;
        *(undefined4 *)(param_5 + 0x1f8) = uVar9;
        *(char *)(param_5 + 500) = (char)param_7;
        *(char *)(param_5 + 0x1f5) = (char)param_8;
        *(undefined4 *)(param_5 + 0x1fc) = *(undefined4 *)(param_5 + 0x1e8);
LAB_0c342592:
        FUN_0c33d324(uVar9,param_5,0);
        FUN_0c33d324(*(undefined4 *)(param_5 + 0x1e8),param_5,1);
        *(byte *)(param_5 + 4) = *(byte *)(param_5 + 4) | 1;
        FUN_0c33d1e4(param_5,0);
        *(int *)(param_5 + 0x138) = param_15;
        if (bVar1) {
          auStack_4c[1] = param_13;
          apuStack_58[0] = puStack_64;
          auStack_4c[0] = 0;
          FUN_0c3478a0(param_5,2,apuStack_58);
          return true;
        }
LAB_0c342334:
        auStack_4c[0] = (uint)(iVar3 == param_5 + 0x1ec) << 1;
        goto LAB_0c342344;
      }
      iVar6 = param_5 + iVar4 * 0x14;
      *(int *)(param_5 + 0x140) = iVar4 + 1;
      *(undefined4 *)(iVar6 + 0x144) = param_1;
      *(undefined4 *)(iVar6 + 0x148) = param_2;
      *(char *)(iVar6 + 0x14c) = (char)param_7;
      *(char *)(iVar6 + 0x14d) = (char)param_8;
      auStack_4c[0] = 1;
      *(undefined4 *)(iVar6 + 0x150) = *(undefined4 *)(param_5 + 0x1e4);
      *(undefined4 *)(iVar6 + 0x154) = *(undefined4 *)(param_5 + 0x1e8);
    }
    auStack_4c[1] = param_13;
    *(int *)(param_5 + 0x138) = param_15;
    apuStack_58[0] = puStack_64;
    FUN_0c3478a0(param_5,2,apuStack_58);
    if (bVar1) {
      return true;
    }
  }
  return iVar3 == 0;
}


