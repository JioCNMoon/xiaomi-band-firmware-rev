//  @ 0xc2d25cc  (thumb)

void FUN_0c2d25cc(void)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int unaff_r7;
  int iVar6;
  char *unaff_r10;
  undefined8 uVar7;
  
  func_0x0c4349c0(unaff_r7 + 0x88);
  iVar2 = func_0x0c42c470(unaff_r7 + 0x88);
  if (iVar2 < 0) {
    func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e164a);
    func_0x0c06b0e8(6,0x2c6daa30,0x2c6526b4,0x2c6e164a);
  }
  if (*(char *)(unaff_r7 + 0x154) != '\0') {
    iVar2 = func_0x0c434c78();
    if (iVar2 == 0) {
      func_0x0c06b0e8(6,0x2c6df7ca,0x2c6526b4,0x2c6e164a);
      iVar2 = unaff_r7 + 0x88;
LAB_0c2d2628:
      func_0x0c4349c0(iVar2,0,0x32);
      *(int *)(unaff_r7 + 0x150) = *(int *)(unaff_r7 + 0x150) + -1;
      iVar2 = func_0x0c42bf98(unaff_r7 + 0x88);
      if (iVar2 < 0) {
        func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e164a);
        uVar3 = 0x2c6daa30;
        goto LAB_0c2d2658;
      }
    }
    else {
      iVar2 = func_0x0c434c78();
      if (iVar2 == 0) {
        func_0x0c06b0e8(6,0x2c6df7e3,0x2c6526b4,0x2c6e164a);
        iVar2 = unaff_r7 + 0xba;
        goto LAB_0c2d2628;
      }
      iVar2 = func_0x0c434c78();
      if (iVar2 == 0) {
        func_0x0c06b0e8(6,0x2c6df7fa,0x2c6526b4,0x2c6e164a);
        iVar2 = unaff_r7 + 0xec;
        goto LAB_0c2d2628;
      }
      iVar2 = func_0x0c434c78();
      if (iVar2 == 0) {
        func_0x0c06b0e8(6,0x2c6df811,0x2c6526b4,0x2c6e164a);
        iVar2 = unaff_r7 + 0x11e;
        goto LAB_0c2d2628;
      }
      uVar3 = 0x2c6df828;
LAB_0c2d2658:
      func_0x0c06b0e8(6,uVar3,0x2c6526b4,0x2c6e164a);
    }
    func_0x0c06b0e8(6,0x2c6df83d,0x2c6526b4,0x2c6e164a);
  }
  iVar2 = func_0x0c434c78();
  if (((iVar2 == 0) || (iVar2 = FUN_0c2ccefc(), iVar2 != 0)) ||
     (iVar2 = func_0x0c434c78(), iVar2 == 0)) {
    *unaff_r10 = '\x01';
    piVar5 = (int *)0x0;
    bVar1 = false;
    goto LAB_0c2d24a6;
  }
  *unaff_r10 = '\0';
  iVar2 = formatPrimitive(unaff_r7 + 0x30);
  bVar1 = false;
  if (iVar2 == -1) {
LAB_0c2d2760:
    piVar5 = (int *)0x0;
    goto LAB_0c2d24a6;
  }
  if ((*(int *)(unaff_r7 + 0x30) != 0) && (iVar2 = func_0x0c434c78(), iVar2 == 0)) {
    func_0x0c06b0e8(6,0x2c6df8ab,0x2c6526b4,0x2c6e162e);
    iVar2 = func_0x0c2c5598();
    if (iVar2 < 0) {
      func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e162e);
      goto LAB_0c2d2760;
    }
    bVar1 = true;
  }
  piVar5 = (int *)FUN_0c2c9068();
  if (piVar5 == (int *)0x0) {
LAB_0c2d2772:
    uVar3 = 0x2c63b1de;
  }
  else {
    iVar2 = FUN_0c2cac74();
    if (-1 < iVar2) {
      if (piVar5[9] - 0xbU < 0x31) {
        iVar2 = 1;
      }
      else {
        iVar2 = (uint)(0x26 < piVar5[9] - 0x3dU) << 1;
      }
      func_0x0c06b0e8(6,0x2c6df8fb,0x2c6526b4,0x2c6e165a);
      if (iVar2 == 0) {
        iVar2 = 2;
      }
      else if (iVar2 != 1) {
        iVar2 = 3;
      }
      func_0x0c4349c0(unaff_r7 + 0x90,0,0x10);
      *(undefined4 *)(unaff_r7 + 0x88) = 3;
      *(int *)(unaff_r7 + 0x8c) = iVar2;
      uVar7 = func_0x0c06b470(0);
      iVar6 = 0;
      func_0x0c3e23c4(8,unaff_r7 + 0x88,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      iVar2 = FUN_0c2c8b1c();
      if ((-1 < iVar2) && (iVar2 = func_0x0c3b75b8(0x2c6dadad), -1 < iVar2)) {
        if (iRam200c8d90 == 0) goto LAB_0c2d2772;
        iVar2 = func_0x0c3b718c();
        if (iVar2 < 0) {
          uVar3 = 0x2c6df96a;
          goto LAB_0c2d277a;
        }
        func_0x0c06b0e8(6,0x2c6df997,0x2c6526b4,0x2c6e162e);
        for (; iVar6 < *(int *)(unaff_r7 + 0x74); iVar6 = iVar6 + 1) {
          puVar4 = (undefined4 *)(*(int *)(unaff_r7 + 0x34) + iVar6 * 8);
          func_0x0c3b5ab4(*puVar4,puVar4[1],&UNK_0c34c7c9);
        }
        iVar2 = func_0x0c3b70fc(iRam200c8d90);
        if (-1 < iVar2) goto LAB_0c2d24a6;
      }
    }
    uVar3 = 0x2c68ae73;
  }
LAB_0c2d277a:
  func_0x0c06b0e8(3,uVar3,0x2c6526b4,0x2c6e162e);
LAB_0c2d24a6:
  iVar2 = FUN_0c2c8dfc(unaff_r7 + 0x2c);
  if (((iVar2 == 0) && (*(int *)(unaff_r7 + 0x2c) != 0)) && (bVar1)) {
    func_0x0c06b0e8(6,0x2c6df719,0x2c6526b4,0x2c6e162e);
    uVar3 = FUN_0c2c942c(0);
    func_0x0c121988(uVar3,0);
  }
  if (*unaff_r10 == '\0') {
    func_0x0c3b466c(0x2bffef,0);
  }
  if (*(int *)(unaff_r7 + 0x30) != 0) {
    func_0x0c070790();
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
  }
  if (*(int *)(unaff_r7 + 0x34) != 0) {
    func_0x0c070790();
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
  }
  func_0x0c11fa80(0);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != 0) {
      func_0x0c070790();
      *piVar5 = 0;
    }
    if (piVar5[1] != 0) {
      func_0x0c070790();
      piVar5[1] = 0;
    }
    if (piVar5[2] != 0) {
      func_0x0c070790();
      piVar5[2] = 0;
    }
    func_0x0c070790(piVar5);
  }
  FUN_0c2c9d34();
  *(undefined4 *)(unaff_r7 + 0x88) = 3;
  *(undefined4 *)(unaff_r7 + 0x8c) = 0;
  func_0x0c3e23c4(8,extraout_r1,0,0);
  func_0x0c06b0e8(6,0x2c6df9e5,0x2c6526b4,0x2c6e162e);
  return;
}


