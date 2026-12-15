// FUN_0c73c738 @ 0xc73c738  (thumb)

void FUN_0c73c738(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 uStack_110;
  undefined1 auStack_108 [112];
  undefined1 auStack_98 [116];
  
  if (iRam2010cba0 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  if (*(char *)(iRam2010cba0 + 0x2d) == '\0') {
    return;
  }
  if (param_1 != 0) {
    if (param_1 != 1) {
      return;
    }
    if ((iRam2010cba0 != 0) && (*(int *)(iRam2010cba0 + 0x28) != 0)) {
      uVar8 = *(uint *)(iRam2010cba0 + 0x38);
      if (uVar8 != 0) {
        (**(code **)(*(int *)(iRam2010cba0 + 0x28) + 0xc))();
        uVar8 = func_0x0c596428(**(undefined4 **)(iRam2010cba0 + 0x38));
        if (uVar8 != 0) {
          uVar8 = 1;
        }
      }
      iVar4 = iRam2010cba0;
      iVar7 = *(int *)(iRam2010cba0 + 0x14);
      if (*(int *)(iVar7 + 0x54) != 0) {
        uVar3 = func_0x0c5965c0();
        if (uVar8 == 0) {
          func_0x0c596678(*(undefined4 *)(iVar7 + 0x54),2);
          func_0x0c595f40(*(undefined4 *)(iVar7 + 0x54),1);
          bVar1 = *(byte *)(iVar7 + 0x60);
        }
        else {
          func_0x0c596678(*(undefined4 *)(iVar7 + 0x54),3);
          bVar1 = *(byte *)(iVar7 + 0x60);
        }
        if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (uVar8 != (uVar3 & 1))) {
          (*(code *)0x2c6af1)(*(undefined4 *)(iVar7 + 0x54),0x21,0,iVar4);
          return;
        }
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  if (iRam2010cba0 == 0) {
    uVar9 = 0x2cc52434;
LAB_0c73c502:
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd906c,0x2cc85e7c,uVar9);
    return;
  }
  iVar4 = *(int *)(iRam2010cba0 + 0x28);
  if (iVar4 == 0) {
    uVar9 = 0x2cc6581c;
    goto LAB_0c73c502;
  }
  if (*(int *)(iRam2010cba0 + 0x30) == 0) {
    uVar8 = 0;
    uVar3 = 0;
LAB_0c73c2f2:
    if (*(int *)(iRam2010cba0 + 0x34) != 0) {
      (**(code **)(iVar4 + 0xc))();
      func_0x0c596428(**(undefined4 **)(iRam2010cba0 + 0x34));
    }
  }
  else {
    (**(code **)(iVar4 + 0xc))();
    uVar8 = func_0x0c596428(**(undefined4 **)(iRam2010cba0 + 0x30));
    if (iRam2010cba0 == 0) {
      uVar3 = uVar8 & 0xff;
    }
    else {
      iVar4 = *(int *)(iRam2010cba0 + 0x28);
      uVar3 = uVar8 & 0xff;
      if (iVar4 != 0) goto LAB_0c73c2f2;
    }
  }
  FUN_0c88ee60(*(undefined4 *)(iRam2010cba0 + 0xc),0,0x2cc8e008,uVar8);
  FUN_0c88ee60(*(undefined4 *)(iRam2010cba0 + 0xc),1,0x2cbe8de4,0x2cc5ff28);
  iVar4 = *(int *)(iRam2010cba0 + 0x24);
  if (iVar4 == 0) {
LAB_0c73c342:
    iVar4 = iRam2010cba0;
    if (*(int *)(iRam2010cba0 + 0x28) == 0) {
      func_0x0c596e18(auStack_108,0,0x6e);
LAB_0c73c4f6:
      iVar7 = 0;
    }
    else {
      if (*(int *)(iRam2010cba0 + 0x3c) == 0) {
        func_0x0c596e18(auStack_108,0,0x6e);
        goto LAB_0c73c4f6;
      }
      (**(code **)(*(int *)(iRam2010cba0 + 0x28) + 0xc))();
      iVar7 = func_0x0c596428(**(undefined4 **)(iRam2010cba0 + 0x3c));
      iVar4 = iRam2010cba0;
      if (iVar7 != 0) {
        iVar7 = 1;
      }
      func_0x0c596e18(auStack_108,0,0x6e);
      if (iVar4 == 0) goto LAB_0c73c4e2;
    }
    if ((*(int *)(iVar4 + 0x28) != 0) && (*(int *)(iVar4 + 0x40) != 0)) {
      (**(code **)(*(int *)(iVar4 + 0x28) + 0xc))();
      puVar5 = (undefined4 *)func_0x0c595db0(**(undefined4 **)(iRam2010cba0 + 0x40));
      if (puVar5 != (undefined4 *)0x0) {
        uVar9 = *puVar5;
        goto LAB_0c73c3aa;
      }
    }
  }
  else {
    iVar7 = func_0x0c596168(iVar4,0x2cd86ea8);
    if (((iVar7 != 0) && (iVar7 = func_0x0c597210(iVar4,0), iVar7 != 0)) &&
       (iVar6 = func_0x0c596168(iVar7,0x2cd871c4), iVar6 != 0)) {
      if (uVar3 < 0x65) {
        if (uVar3 < 0xb) {
          func_0x0c596068(iVar4,0xff352f,0);
          func_0x0c596068(iVar4,0xff352f,0x20000);
          func_0x0c5963e8(iVar7,0x2cc85e8c);
        }
        else {
          if (0x14 < uVar3) goto LAB_0c73c53c;
          func_0x0c596068(iVar4,0xffd600,0);
          func_0x0c596068(iVar4,0xffd600,0x20000);
          func_0x0c5963e8(iVar7,0x2cc85eb8);
        }
      }
      else {
        uVar3 = 100;
LAB_0c73c53c:
        uVar2 = (uint)uStack_110 >> 0x10;
        uStack_110 = CONCAT22((ushort)uVar2 & 0xff00,0xf67b);
        func_0x0c596068(iVar4,uStack_110,0);
        func_0x0c596068(iVar4,0xf67b,0x20000);
        func_0x0c5963e8(iVar7,0x2cc85ee4);
      }
      func_0x0c5971e8(iVar4,uVar3);
    }
    if (iRam2010cba0 != 0) goto LAB_0c73c342;
    func_0x0c596e18(auStack_108,0,0x6e);
    iVar7 = 0;
  }
LAB_0c73c4e2:
  uVar9 = 0;
LAB_0c73c3aa:
  FUN_0c73c188(uVar9,auStack_108,iVar7,0x2cc85e08);
  func_0x0c595c20(*(undefined4 *)(iRam2010cba0 + 0x10),auStack_108);
  func_0x0c596e18(auStack_98,0,0x6e);
  uVar10 = FUN_0ca9d338(uVar8);
  uVar10 = FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x7a6f4dea,0x404d7bd3);
  norflash_calib_magic_word_valid_4((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40590000);
  uVar9 = FUN_0ca9d9fc();
  FUN_0c73c188(uVar9,auStack_98,iVar7,0x2cc85f10);
  func_0x0c595c20(*(undefined4 *)(iRam2010cba0 + 0x18),auStack_98);
  func_0x0c5974f0(*(undefined4 *)(iRam2010cba0 + 0x10));
  func_0x0c5974f0(*(undefined4 *)(iRam2010cba0 + 0x18));
  if (*(int *)(iRam2010cba0 + 0x14) != 0) {
    func_0x0c596ac8(*(int *)(iRam2010cba0 + 0x14),*(undefined4 *)(iRam2010cba0 + 0x10),0xe,0,0x18);
  }
  if (*(int *)(iRam2010cba0 + 0x18) != 0) {
    func_0x0c596ac8(*(int *)(iRam2010cba0 + 0x18),*(undefined4 *)(iRam2010cba0 + 0x14),0xe,0,8);
  }
  if (*(int *)(iRam2010cba0 + 0x20) != 0) {
    func_0x0c596ac8(*(int *)(iRam2010cba0 + 0x20),*(undefined4 *)(iRam2010cba0 + 0x18),0xe,0,0x10);
  }
  if (*(int *)(iRam2010cba0 + 0x1c) != 0) {
    func_0x0c596ac8(*(int *)(iRam2010cba0 + 0x1c),*(undefined4 *)(iRam2010cba0 + 0x20),0xe,0,0x18);
  }
  return;
}


