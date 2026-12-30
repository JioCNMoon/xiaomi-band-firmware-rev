// FUN_0c2d2474 @ 0xc2d2474  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d2474(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 *puVar4;
  int unaff_r4;
  int *piVar5;
  int iVar6;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar7;
  undefined8 uVar8;
  
  *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r6;
  func_0x0c4349c0(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x34) = unaff_r6;
  iVar6 = *(int *)(unaff_r4 + 0xc);
  if (iVar6 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e162e);
  }
  else {
    FUN_0c06b0e8(6,0x2c6df7ab,0x2c6526b4,0x2c6e164a);
    func_0x0c4349c0(unaff_r7 + 0x88);
    iVar3 = FUN_0c42c470(unaff_r7 + 0x88);
    if (iVar3 < 0) {
      FUN_0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e164a);
      FUN_0c06b0e8(6,0x2c6daa30,0x2c6526b4,0x2c6e164a);
    }
    if (*(char *)(unaff_r7 + 0x154) != '\0') {
      iVar3 = func_0x0c434c78(iVar6,unaff_r7 + 0x88);
      if (iVar3 == 0) {
        FUN_0c06b0e8(6,0x2c6df7ca,0x2c6526b4,0x2c6e164a);
        iVar3 = unaff_r7 + 0x88;
LAB_0c2d2628:
        func_0x0c4349c0(iVar3,0,0x32);
        *(int *)(unaff_r7 + 0x150) = *(int *)(unaff_r7 + 0x150) + -1;
        iVar3 = FUN_0c42bf98(unaff_r7 + 0x88);
        if (iVar3 < 0) {
          FUN_0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e164a);
          uVar2 = 0x2c6daa30;
          goto FUN_0c2d2658;
        }
      }
      else {
        iVar3 = func_0x0c434c78(iVar6,unaff_r7 + 0xba);
        if (iVar3 == 0) {
          FUN_0c06b0e8(6,0x2c6df7e3,0x2c6526b4,0x2c6e164a);
          iVar3 = unaff_r7 + 0xba;
          goto LAB_0c2d2628;
        }
        iVar3 = func_0x0c434c78(iVar6,unaff_r7 + 0xec);
        if (iVar3 == 0) {
          FUN_0c06b0e8(6,0x2c6df7fa,0x2c6526b4,0x2c6e164a);
          iVar3 = unaff_r7 + 0xec;
          goto LAB_0c2d2628;
        }
        iVar3 = func_0x0c434c78(iVar6,unaff_r7 + 0x11e);
        if (iVar3 == 0) {
          FUN_0c06b0e8(6,0x2c6df811,0x2c6526b4,0x2c6e164a);
          iVar3 = unaff_r7 + 0x11e;
          goto LAB_0c2d2628;
        }
        uVar2 = 0x2c6df828;
FUN_0c2d2658:
        FUN_0c06b0e8(6,uVar2,0x2c6526b4,0x2c6e164a);
      }
      FUN_0c06b0e8(6,0x2c6df83d,0x2c6526b4,0x2c6e164a);
    }
    iVar3 = func_0x0c434c78(iVar6,0x2c651b27);
    if (((iVar3 != 0) && (iVar3 = FUN_0c2ccefc(iVar6,0), iVar3 == 0)) &&
       (iVar3 = func_0x0c434c78(iVar6,0x2c651b42), iVar3 != 0)) {
      cRam200d0209 = '\0';
      iVar3 = formatPrimitive(unaff_r7 + 0x30);
      bVar1 = false;
      if (iVar3 == -1) {
LAB_0c2d2760:
        piVar5 = (int *)0x0;
        goto LAB_0c2d24a6;
      }
      if ((*(int *)(unaff_r7 + 0x30) != 0) && (iVar3 = func_0x0c434c78(iVar6), iVar3 == 0)) {
        FUN_0c06b0e8(6,0x2c6df8ab,0x2c6526b4,0x2c6e162e);
        iVar3 = FUN_0c2c5598();
        if (iVar3 < 0) {
          FUN_0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e162e);
          goto LAB_0c2d2760;
        }
        bVar1 = true;
      }
      piVar5 = (int *)FUN_0c2c9068(iVar6);
      if (piVar5 == (int *)0x0) {
LAB_0c2d2772:
        uVar2 = 0x2c63b1de;
      }
      else {
        iVar3 = FUN_0c2cac74(iVar6);
        if (-1 < iVar3) {
          if (piVar5[9] - 0xbU < 0x31) {
            iVar3 = 1;
          }
          else {
            iVar3 = (uint)(0x26 < piVar5[9] - 0x3dU) << 1;
          }
          FUN_0c06b0e8(6,0x2c6df8fb,0x2c6526b4,0x2c6e165a);
          if (iVar3 == 0) {
            iVar3 = 2;
          }
          else if (iVar3 != 1) {
            iVar3 = 3;
          }
          func_0x0c4349c0(unaff_r7 + 0x90,0,0x10);
          *(undefined4 *)(unaff_r7 + 0x88) = 3;
          *(int *)(unaff_r7 + 0x8c) = iVar3;
          uVar8 = num_connects(0);
          iVar7 = 0;
          loadBinaryValue(8,unaff_r7 + 0x88,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
          iVar3 = FUN_0c2c8b1c(iVar6,unaff_r7 + 0x40);
          if ((-1 < iVar3) && (iVar3 = weatherCurrentDressIndex(0x2c6dadad,iVar6), -1 < iVar3)) {
            if (iRam200c8d90 == 0) goto LAB_0c2d2772;
            iVar3 = healthExerciseTarget(iRam200c8d90,iVar6,unaff_r7 + 0x34);
            if (iVar3 < 0) {
              uVar2 = 0x2c6df96a;
              goto LAB_0c2d277a;
            }
            FUN_0c06b0e8(6,0x2c6df997,_FUN_0c2d2b58,0x2c6e162e);
            for (; iVar7 < *(int *)(unaff_r7 + 0x74); iVar7 = iVar7 + 1) {
              puVar4 = (undefined4 *)(*(int *)(unaff_r7 + 0x34) + iVar7 * 8);
              dateYearDigit1(*puVar4,puVar4[1],&UNK_0c34c7c9);
            }
            iVar6 = healthExerciseDuration(iRam200c8d90,iVar6);
            if (-1 < iVar6) goto LAB_0c2d24a6;
          }
        }
        uVar2 = 0x2c68ae73;
      }
LAB_0c2d277a:
      FUN_0c06b0e8(3,uVar2,0x2c6526b4,0x2c6e162e);
      goto LAB_0c2d24a6;
    }
    cRam200d0209 = '\x01';
  }
  piVar5 = (int *)0x0;
  bVar1 = false;
LAB_0c2d24a6:
  iVar6 = FUN_0c2c8dfc(unaff_r7 + 0x2c);
  if (((iVar6 == 0) && (*(int *)(unaff_r7 + 0x2c) != 0)) && (bVar1)) {
    FUN_0c06b0e8(6,0x2c6df719,0x2c6526b4,0x2c6e162e);
    uVar2 = FUN_0c2c942c(0);
    FUN_0c121988(uVar2,0);
  }
  if (cRam200d0209 == '\0') {
    bg_img_opa(0x2bffef,0);
  }
  if (*(int *)(unaff_r7 + 0x30) != 0) {
    FUN_0c070790();
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
  }
  if (*(int *)(unaff_r7 + 0x34) != 0) {
    FUN_0c070790();
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
  }
  FUN_0c11fa80(0);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != 0) {
      FUN_0c070790();
      *piVar5 = 0;
    }
    if (piVar5[1] != 0) {
      FUN_0c070790();
      piVar5[1] = 0;
    }
    if (piVar5[2] != 0) {
      FUN_0c070790();
      piVar5[2] = 0;
    }
    FUN_0c070790(piVar5);
  }
  FUN_0c2c9d34();
  *(undefined4 *)(unaff_r7 + 0x88) = 3;
  *(undefined4 *)(unaff_r7 + 0x8c) = 0;
  loadBinaryValue(8,extraout_r1,0,0);
  FUN_0c06b0e8(6,0x2c6df9e5,0x2c6526b4,0x2c6e162e);
  return;
}


