// FUN_0c4964f4 @ 0xc4964f4  (thumb)

/* WARNING: Possible PIC construction at 0x0c496604: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c496608) */
/* WARNING: Removing unreachable block (ram,0x0c495fd8) */
/* WARNING: Removing unreachable block (ram,0x0c495fe2) */
/* WARNING: Removing unreachable block (ram,0x0c495fe6) */
/* WARNING: Removing unreachable block (ram,0x0c495fec) */
/* WARNING: Removing unreachable block (ram,0x0c49602a) */

void FUN_0c4964f4(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_78;
  int iStack_6c;
  undefined4 uStack_68;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  uint uStack_54;
  int iStack_2c;
  
  iVar3 = *(int *)(param_1 + 0xc);
  fVar7 = *(float *)(iVar3 + 0x170);
  fVar8 = *(float *)(iVar3 + 0x184);
  if ((int)((uint)(*(float *)(iVar3 + 0x178) < ABS(fVar7)) << 0x1f) < 0) {
    bVar1 = fVar7 < 0.0 == NAN(fVar7);
    fVar7 = fVar7 + (float)((uint)(fVar7 != 0.0 && bVar1) * -0x40800000 +
                           (uint)(fVar7 == 0.0 || !bVar1) * 0x3f800000) * *(float *)(iVar3 + 0x158)
                    * fVar8;
  }
  else {
    fVar7 = 0.0;
  }
  fVar6 = *(float *)(iVar3 + 0x174);
  *(float *)(iVar3 + 0x170) = fVar7;
  if ((int)((uint)(*(float *)(iVar3 + 0x178) < ABS(fVar6)) << 0x1f) < 0) {
    bVar1 = fVar6 < 0.0 == NAN(fVar6);
    fVar6 = fVar6 + (float)((uint)(fVar6 != 0.0 && bVar1) * -0x40800000 +
                           (uint)(fVar6 == 0.0 || !bVar1) * 0x3f800000) * *(float *)(iVar3 + 0x15c)
                    * fVar8;
  }
  else {
    fVar6 = 0.0;
  }
  *(float *)(iVar3 + 0x174) = fVar6;
  *(float *)(iVar3 + 0x17c) = fVar7 * fVar8;
  *(float *)(iVar3 + 0x180) = fVar6 * fVar8;
  if ((*(char *)(iVar3 + 0x11b) == '\0') ||
     ((uint)(*(int *)(iVar3 + 0xc0) - *(int *)(iVar3 + 0xbc)) < 9)) {
    if (*(char *)(iVar3 + 0x120) == '\0') {
      uVar4 = func_0x0c5960f0();
      uVar11 = CONCAT44(uVar4,fVar7 * fVar8);
      uVar4 = *(undefined4 *)(iVar3 + 0xac);
      if (*(char *)(iVar3 + 0x120) != '\0') goto LAB_0c496642;
LAB_0c4966a0:
      iStack_2c = func_0x0c596c40(uVar4);
    }
    else {
      uVar4 = func_0x0c596060(*(undefined4 *)(iVar3 + 0xac));
      uVar11 = CONCAT44(uVar4,fVar6 * fVar8);
      uVar4 = *(undefined4 *)(iVar3 + 0xac);
      if (*(char *)(iVar3 + 0x120) == '\0') goto LAB_0c4966a0;
LAB_0c496642:
      iStack_2c = func_0x0c596ae8();
    }
    if ((0.0 < (float)(longlong)(int)((ulonglong)uVar11 >> 0x20) - (float)uVar11) &&
       (0.0 < (float)(longlong)iStack_2c + (float)uVar11)) {
      fVar7 = *(float *)(iVar3 + 0x170);
      goto joined_r0x0c49667c;
    }
  }
  else {
joined_r0x0c49667c:
    if ((fVar7 != 0.0) || (*(float *)(iVar3 + 0x174) != 0.0)) {
      iVar9 = (int)*(float *)(iVar3 + 0x17c);
      iVar10 = (int)*(float *)(iVar3 + 0x180);
      iVar5 = *(int *)(iVar3 + 0xac);
      if (iVar9 == 0 && iVar10 == 0) {
        (*(code *)0x2c6af1)(iVar5,0xe,iVar3);
        return;
      }
      func_0x0c597400(iVar5);
      *(int *)(*(int *)(iVar5 + 8) + 0x24) = *(int *)(*(int *)(iVar5 + 8) + 0x24) + iVar9;
      *(int *)(*(int *)(iVar5 + 8) + 0x28) = iVar10 + *(int *)(*(int *)(iVar5 + 8) + 0x28);
      func_0x0c5976c8(iVar5,iVar9,iVar10,1);
      (*(code *)0x1c02b969)(iVar5);
      return;
    }
  }
  func_0x0c595ea0(param_1);
  *(undefined4 *)(iVar3 + 0x170) = 0;
  *(undefined4 *)(iVar3 + 0x174) = 0;
  *(undefined4 *)(iVar3 + 0x17c) = 0;
  *(undefined4 *)(iVar3 + 0x180) = 0;
  if ((*(char *)(iVar3 + 0x11b) != '\0') &&
     (uVar2 = *(int *)(iVar3 + 0xc0) - *(int *)(iVar3 + 0xbc), 8 < uVar2)) {
    iVar5 = (int)uVar2 >> 2;
    if (iVar5 != 0) {
      if (-1 < iVar5 << 0x1f) {
        iVar5 = iVar5 + -1;
      }
      if (*(char *)(iVar3 + 0x120) == '\0') {
        iVar9 = func_0x0c595f78(*(undefined4 *)(iVar3 + 0xac));
        iVar5 = iVar9 - ((uint)(iVar5 * *(int *)(iVar3 + 0x150) - *(int *)(iVar3 + 0x140)) >> 1);
      }
      else {
        iVar9 = func_0x0c597318();
        iVar5 = iVar9 - ((uint)(iVar5 * *(int *)(iVar3 + 0x154) - *(int *)(iVar3 + 0x144)) >> 1);
      }
    }
    if (*(char *)(iVar3 + 0x120) == '\0') {
      iVar9 = ((*(int *)(iVar3 + 0x140) - *(int *)(iVar3 + 0x150)) / 2 - *(int *)(iVar3 + 0x148)) -
              iVar5;
      iVar5 = 0;
    }
    else {
      iVar9 = 0;
      iVar5 = ((*(int *)(iVar3 + 0x144) - *(int *)(iVar3 + 0x154)) / 2 - *(int *)(iVar3 + 0x148)) -
              iVar5;
    }
FUN_0c495f88:
    if (iVar9 == 0) {
      if (iVar5 == 0) {
        iVar5 = FUN_0c495cfc();
        iVar9 = func_0x0c596478(*(undefined4 *)(iVar3 + 0x124));
        if ((iVar5 < iVar9) && (0 < iVar9)) {
          iVar10 = 0;
          do {
            while (uVar4 = func_0x0c597210(*(undefined4 *)(iVar3 + 0x124),iVar10), iVar5 != iVar10)
            {
              iVar10 = iVar10 + 1;
              func_0x0c595f40();
              if (iVar9 == iVar10) goto LAB_0c495dba;
            }
            iVar10 = iVar5 + 1;
            func_0x0c596678(uVar4,1);
          } while (iVar9 != iVar10);
        }
LAB_0c495dba:
        if (*(int *)(iVar3 + 0xe0) != iVar5) {
          FUN_0c495848(iVar3,iVar5);
          *(int *)(iVar3 + 0xe0) = iVar5;
        }
        if (*(char *)(iVar3 + 0x11b) != '\0') {
          return;
        }
        FUN_0c4407a4(iVar3,*(undefined4 *)(iVar3 + 0xac));
        if ((*(char *)(iVar3 + 0x120) == '\0') &&
           ((iVar5 = func_0x0c5960f0(*(undefined4 *)(iVar3 + 0xac)), iVar5 == 0 ||
            (iVar5 = func_0x0c596c40(*(undefined4 *)(iVar3 + 0xac)), iVar5 == 0)))) {
          (*(code *)0x1c029345)(*(undefined4 *)(iVar3 + 0xac),0x100);
          return;
        }
        (*(code *)0x1c029299)(*(undefined4 *)(iVar3 + 0xac),0x100);
        return;
      }
      uVar4 = *(undefined4 *)(iVar3 + 0xac);
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0xac);
      iVar10 = func_0x0c595f78(uVar4);
      FUN_0c495ea0(iVar3,iVar10,iVar9 + iVar10,0xc493d55);
      if (iVar5 == 0) {
        return;
      }
    }
    iVar10 = func_0x0c597318(uVar4);
    iVar9 = func_0x0c597818(*(undefined4 *)(iVar3 + 0xac),0);
    if ((iVar9 != 0) && (*(int *)(iVar9 + 4) != 0)) {
      FUN_0c495d7c(iVar3);
    }
    func_0x0c5966b0(*(undefined4 *)(iVar3 + 0xac),0xc493d55);
    func_0x0c5966b0(*(undefined4 *)(iVar3 + 0xac),0xc493cf9);
    func_0x0c5966b0(*(undefined4 *)(iVar3 + 0xac),0xc496149);
    func_0x0c5966b0(*(undefined4 *)(iVar3 + 0xac),0xc4961c1);
    func_0x0c595ea0(*(undefined4 *)(iVar3 + 0xb4));
    func_0x0c595d30(&uStack_88);
    uStack_54 = *(uint *)(iVar3 + 0x11c);
    uStack_88 = *(undefined4 *)(iVar3 + 0xac);
    if ((int)uStack_54 < 1) {
      func_0x0c5972f0();
      iVar9 = func_0x0c596590();
      uStack_54 = func_0x0c595b20(iVar9 << 2,0,(iVar5 + iVar10) - iVar10);
      if (399 < uStack_54) {
        uStack_54 = 400;
      }
      if (uStack_54 < 200) {
        uStack_54 = 200;
      }
    }
    fStack_60 = (float)(longlong)iVar10;
    fStack_58 = (float)(longlong)(iVar5 + iVar10);
    uStack_68 = 0x1c05e5c1;
    uStack_78 = 0xc495e2d;
    uStack_84 = 0xc493cf9;
    uStack_5c = 0xcf000000;
    iStack_6c = iVar3;
    func_0x0c597680(&uStack_88);
    return;
  }
  if (*(int *)(iVar3 + 0xc0) != *(int *)(iVar3 + 0xbc)) {
    uVar2 = FUN_0c495cfc(iVar3);
    if ((-1 < (int)uVar2) && (uVar2 < (uint)(*(int *)(iVar3 + 0xc0) - *(int *)(iVar3 + 0xbc) >> 2)))
    {
      iVar10 = *(int *)(*(int *)(iVar3 + 0xbc) + uVar2 * 4);
      if (*(char *)(iVar3 + 0x120) == '\0') {
        iVar9 = func_0x0c595f78();
        iVar9 = (*(int *)(iVar10 + 0x58) - *(int *)(iVar3 + 0x148)) - iVar9;
        iVar5 = 0;
      }
      else {
        iVar5 = func_0x0c597318(*(undefined4 *)(iVar3 + 0xac));
        iVar9 = 0;
        iVar5 = (*(int *)(iVar10 + 0x5c) - *(int *)(iVar3 + 0x148)) - iVar5;
      }
      goto FUN_0c495f88;
    }
    FUN_0c45f594(1,0x2cc1d5c4,0x2cc1d58c);
  }
  return;
}


