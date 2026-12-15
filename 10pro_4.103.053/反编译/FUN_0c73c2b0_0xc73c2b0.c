// FUN_0c73c2b0 @ 0xc73c2b0  (thumb)

void FUN_0c73c2b0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 uStack_110;
  undefined1 auStack_108 [112];
  undefined1 auStack_98 [116];
  
  if (iRam2010cba0 == 0) {
    uVar8 = 0x2cc52434;
LAB_0c73c502:
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd906c,0x2cc85e7c,uVar8);
    return;
  }
  iVar2 = *(int *)(iRam2010cba0 + 0x28);
  if (iVar2 == 0) {
    uVar8 = 0x2cc6581c;
    goto LAB_0c73c502;
  }
  if (*(int *)(iRam2010cba0 + 0x30) == 0) {
    uVar3 = 0;
    uVar7 = 0;
LAB_0c73c2f2:
    if (*(int *)(iRam2010cba0 + 0x34) != 0) {
      (**(code **)(iVar2 + 0xc))();
      func_0x0c596428(**(undefined4 **)(iRam2010cba0 + 0x34));
    }
  }
  else {
    (**(code **)(iVar2 + 0xc))();
    uVar3 = func_0x0c596428(**(undefined4 **)(iRam2010cba0 + 0x30));
    if (iRam2010cba0 == 0) {
      uVar7 = uVar3 & 0xff;
    }
    else {
      iVar2 = *(int *)(iRam2010cba0 + 0x28);
      uVar7 = uVar3 & 0xff;
      if (iVar2 != 0) goto LAB_0c73c2f2;
    }
  }
  FUN_0c88ee60(*(undefined4 *)(iRam2010cba0 + 0xc),0,0x2cc8e008,uVar3);
  FUN_0c88ee60(*(undefined4 *)(iRam2010cba0 + 0xc),1,0x2cbe8de4,0x2cc5ff28);
  iVar2 = *(int *)(iRam2010cba0 + 0x24);
  if (iVar2 == 0) {
LAB_0c73c342:
    iVar2 = iRam2010cba0;
    if (*(int *)(iRam2010cba0 + 0x28) == 0) {
      func_0x0c596e18(auStack_108,0,0x6e);
LAB_0c73c4f6:
      iVar4 = 0;
    }
    else {
      if (*(int *)(iRam2010cba0 + 0x3c) == 0) {
        func_0x0c596e18(auStack_108,0,0x6e);
        goto LAB_0c73c4f6;
      }
      (**(code **)(*(int *)(iRam2010cba0 + 0x28) + 0xc))();
      iVar4 = func_0x0c596428(**(undefined4 **)(iRam2010cba0 + 0x3c));
      iVar2 = iRam2010cba0;
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      func_0x0c596e18(auStack_108,0,0x6e);
      if (iVar2 == 0) goto LAB_0c73c4e2;
    }
    if ((*(int *)(iVar2 + 0x28) != 0) && (*(int *)(iVar2 + 0x40) != 0)) {
      (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))();
      puVar5 = (undefined4 *)func_0x0c595db0(**(undefined4 **)(iRam2010cba0 + 0x40));
      if (puVar5 != (undefined4 *)0x0) {
        uVar8 = *puVar5;
        goto LAB_0c73c3aa;
      }
    }
  }
  else {
    iVar4 = func_0x0c596168(iVar2,0x2cd86ea8);
    if (((iVar4 != 0) && (iVar4 = func_0x0c597210(iVar2,0), iVar4 != 0)) &&
       (iVar6 = func_0x0c596168(iVar4,0x2cd871c4), iVar6 != 0)) {
      if (uVar7 < 0x65) {
        if (uVar7 < 0xb) {
          func_0x0c596068(iVar2,0xff352f,0);
          func_0x0c596068(iVar2,0xff352f,0x20000);
          func_0x0c5963e8(iVar4,0x2cc85e8c);
        }
        else {
          if (0x14 < uVar7) goto LAB_0c73c53c;
          func_0x0c596068(iVar2,0xffd600,0);
          func_0x0c596068(iVar2,0xffd600,0x20000);
          func_0x0c5963e8(iVar4,0x2cc85eb8);
        }
      }
      else {
        uVar7 = 100;
LAB_0c73c53c:
        uVar1 = (uint)uStack_110 >> 0x10;
        uStack_110 = CONCAT22((ushort)uVar1 & 0xff00,0xf67b);
        func_0x0c596068(iVar2,uStack_110,0);
        func_0x0c596068(iVar2,0xf67b,0x20000);
        func_0x0c5963e8(iVar4,0x2cc85ee4);
      }
      func_0x0c5971e8(iVar2,uVar7);
    }
    if (iRam2010cba0 != 0) goto LAB_0c73c342;
    func_0x0c596e18(auStack_108,0,0x6e);
    iVar4 = 0;
  }
LAB_0c73c4e2:
  uVar8 = 0;
LAB_0c73c3aa:
  FUN_0c73c188(uVar8,auStack_108,iVar4,0x2cc85e08);
  func_0x0c595c20(*(undefined4 *)(iRam2010cba0 + 0x10),auStack_108);
  func_0x0c596e18(auStack_98,0,0x6e);
  uVar9 = FUN_0ca9d338(uVar3);
  uVar9 = FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x7a6f4dea,0x404d7bd3);
  norflash_calib_magic_word_valid_4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40590000);
  uVar8 = FUN_0ca9d9fc();
  FUN_0c73c188(uVar8,auStack_98,iVar4,0x2cc85f10);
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


