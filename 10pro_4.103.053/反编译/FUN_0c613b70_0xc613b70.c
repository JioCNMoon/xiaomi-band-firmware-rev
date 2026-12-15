// FUN_0c613b70 @ 0xc613b70  (thumb)

/* WARNING: Possible PIC construction at 0x0c613860: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6138d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9836: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */
/* WARNING: Removing unreachable block (ram,0x0c6138dc) */
/* WARNING: Removing unreachable block (ram,0x0c613864) */
/* WARNING: Removing unreachable block (ram,0x0c5f983a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8228) */
/* WARNING: Removing unreachable block (ram,0x0c5f8246) */
/* WARNING: Removing unreachable block (ram,0x0c5f8234) */

void FUN_0c613b70(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined1 auStack_58 [24];
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 auStack_2c [3];
  undefined4 uStack_20;
  
  iVar8 = *(int *)(param_1 + 0xc);
  if ((iVar8 == 0) || (*(char *)(iVar8 + 0x2c) == '\0')) {
    return;
  }
  uVar5 = func_0x0c595db0(param_2);
  *(undefined4 *)(iVar8 + 0x30) = uVar5;
  uStack_20 = 0x2cdc65c8;
  FUN_0ca4ef40(6,0,0x2cc49dd8,0x2cc49d08);
  if (iVar8 == 0) {
    return;
  }
  piVar6 = *(int **)(iVar8 + 0x30);
  if ((piVar6 == (int *)0x0) || (iVar11 = *piVar6, iVar11 == 0)) {
    uStack_40 = 0x2cdc65b0;
    *(undefined4 *)(iVar8 + 0x20) = 0;
    *(undefined4 *)(iVar8 + 0x24) = 0;
    FUN_0ca4ef40(6,0,0x2cc49488,0x2cc49d08);
    if (*(int *)(iVar8 + 0x18) != 0) {
      func_0x0c597748();
      *(undefined4 *)(iVar8 + 0x18) = 0;
    }
    if (*(int *)(iVar8 + 0x14) != 0) {
      func_0x0c597748();
      *(undefined4 *)(iVar8 + 0x14) = 0;
    }
    if (*(int *)(iVar8 + 0xc) != 0) {
      func_0x0c597748();
      *(undefined4 *)(iVar8 + 0xc) = 0;
      *(undefined4 *)(iVar8 + 0x10) = 0;
    }
    if (*(int *)(iVar8 + 8) != 0) {
      func_0x0c5964b8(*(int *)(iVar8 + 8),1);
    }
    uVar5 = func_0x0c595bb0(*(undefined4 *)(iVar8 + 4));
    *(undefined4 *)(iVar8 + 0x14) = uVar5;
    func_0x0c596248(uVar5,0x150,0x1e0);
    func_0x0c596f60(*(undefined4 *)(iVar8 + 0x14),0);
    func_0x0c597288(*(undefined4 *)(iVar8 + 0x14),0);
    uVar5 = *(undefined4 *)(iVar8 + 0x14);
    func_0x0c5975c0(uVar5,0);
    func_0x0c595bc8(uVar5,0);
    func_0x0c596568(uVar5,0);
    func_0x0c595d88(uVar5,0);
    iVar8 = func_0x0c5965a8(*(undefined4 *)(iVar8 + 0x14));
    func_0x0c596000(0x2cc49d60,auStack_2c);
    func_0x0c596248(iVar8,0x50);
    func_0x0c5963e8(iVar8,0x2cc49d60);
    uVar7 = 0x9d;
    iVar11 = 0;
    uVar5 = 2;
    goto SUB_0c597290;
  }
  iVar10 = *(int *)(iVar8 + 0x24);
  if (iVar10 == iVar11) {
    iVar11 = *(int *)(iVar8 + 0xc);
    if (iVar11 != 0) {
      if (0 < iVar10) {
        iVar11 = 0;
        iVar10 = 0;
        do {
          *(char *)(*(int *)(iVar8 + 0x28) + iVar11 + 8) = (char)piVar6[iVar10 * 10 + 4];
          iVar10 = iVar10 + 1;
          iVar11 = iVar11 + 0x1c;
          if (*(int *)(iVar8 + 0x24) <= iVar10) break;
          piVar6 = *(int **)(iVar8 + 0x30);
        } while (iVar10 < *piVar6);
        iVar11 = *(int *)(iVar8 + 0xc);
      }
      FUN_0c88a7c0(iVar11);
    }
  }
  else {
    uStack_40 = 0x2cdc65b0;
    iStack_3c = iVar10;
    iStack_38 = iVar11;
    FUN_0ca4ef40(6,0,0x2cc49d84,0x2cc49d08);
    if (*(int **)(iVar8 + 0x30) == (int *)0x0) {
      iVar13 = 0;
      iVar4 = 0;
    }
    else {
      iVar13 = **(int **)(iVar8 + 0x30);
      iVar4 = iVar13 * 0x1c;
    }
    *(int *)(iVar8 + 0x20) = iVar13;
    *(int *)(iVar8 + 0x24) = iVar13;
    if (*(int *)(iVar8 + 0x28) != 0) {
      func_0x0c596b38();
      *(undefined4 *)(iVar8 + 0x28) = 0;
    }
    iVar13 = func_0x0c596660(iVar4);
    *(int *)(iVar8 + 0x28) = iVar13;
    if (iVar13 == 0) {
      iStack_3c = *(undefined4 *)(iVar8 + 0x20);
      uStack_40 = 0x2cdc6598;
      iStack_38 = iVar4;
      FUN_0ca4ef40(3,0,0x2cc494e8,0x2cc49d08);
      return;
    }
    func_0x0c595e00(iVar13,0,iVar4);
    if (0 < *(int *)(iVar8 + 0x24)) {
      iVar4 = 0;
      iVar13 = 0;
      do {
        iVar1 = iVar13 * 0x28;
        iVar13 = iVar13 + 1;
        *(undefined1 *)(*(int *)(iVar8 + 0x28) + iVar4 + 8) =
             *(undefined1 *)(*(int *)(iVar8 + 0x30) + iVar1 + 0x10);
        *(undefined4 *)(*(int *)(iVar8 + 0x28) + iVar4 + 0x10) = 1;
        *(undefined4 *)(*(int *)(iVar8 + 0x28) + iVar4) = 0x2cc760fc;
        *(undefined4 *)(*(int *)(iVar8 + 0x28) + iVar4 + 4) = 0x2cc760fc;
        *(undefined4 *)(*(int *)(iVar8 + 0x28) + iVar4 + 0x18) = 0xc612d3d;
        iVar4 = iVar4 + 0x1c;
      } while (iVar13 < *(int *)(iVar8 + 0x24));
    }
    if ((*(int *)(iVar8 + 0xc) == 0) || (2 < iVar10 != 2 < iVar11)) {
      uStack_40 = 0x2cdc65b0;
      FUN_0ca4ef40(6,0,0x2cc49dbc,0x2cc49d08);
      uVar5 = *(undefined4 *)(iVar8 + 4);
      if (*(int *)(iVar8 + 0x18) != 0) {
        func_0x0c597748();
        *(undefined4 *)(iVar8 + 0x18) = 0;
      }
      if (*(int *)(iVar8 + 0x14) != 0) {
        func_0x0c597748();
        *(undefined4 *)(iVar8 + 0x14) = 0;
      }
      if (*(int *)(iVar8 + 0xc) != 0) {
        func_0x0c597748();
        *(undefined4 *)(iVar8 + 0xc) = 0;
        *(undefined4 *)(iVar8 + 0x10) = 0;
      }
      if (*(int *)(iVar8 + 8) != 0) {
        func_0x0c596cf0(*(int *)(iVar8 + 8),1);
      }
      uVar7 = FUN_0c889960(uVar5);
      *(undefined4 *)(iVar8 + 0xc) = uVar7;
      func_0x0c596f00(uVar7,8,0);
      *(int *)(*(int *)(iVar8 + 0xc) + 0x18) = iVar8;
      iRam200d8660 = iVar8;
      FUN_0c88997c(*(undefined4 *)(iVar8 + 0xc));
      uVar12 = *(undefined4 *)(iVar8 + 0xc);
      uVar7 = FUN_0c8a4fc0(0x28);
      uStack_40 = 0;
      iVar11 = FUN_0c889fb8(uVar12,uVar7,0);
      *(int *)(iVar8 + 0x10) = iVar11;
      if (iVar11 != 0) {
        auStack_2c[0] = CONCAT13(auStack_2c[0]._3_1_,0xffffff);
        FUN_0c5f9860(iVar11,auStack_2c[0]);
      }
      if (*(int *)(iVar8 + 0x24) < 3) {
        FUN_0c88b598(*(undefined4 *)(iVar8 + 0xc),0);
        func_0x0c596cf0(*(undefined4 *)(iVar8 + 0xc),0x1000);
        func_0x0c596cf0(*(undefined4 *)(iVar8 + 0xc),0x20);
        func_0x0c5961c0(*(undefined4 *)(iVar8 + 0xc),0xc);
        FUN_0c89e70c(*(undefined4 *)(iVar8 + 0xc),1);
        func_0x0c596248(*(undefined4 *)(iVar8 + 0xc),0x148,0x188);
        uVar7 = 0x58;
      }
      else {
        FUN_0c88b598(*(undefined4 *)(iVar8 + 0xc),0);
        FUN_0c88a090(*(undefined4 *)(iVar8 + 0xc),4);
        func_0x0c596248(*(undefined4 *)(iVar8 + 0xc),0x148,0x1e0);
        uVar7 = 4;
      }
      func_0x0c595d88(*(undefined4 *)(iVar8 + 0xc),uVar7,0);
      func_0x0c596078(*(undefined4 *)(iVar8 + 0xc),0xc);
      FUN_0c8899d8(*(undefined4 *)(iVar8 + 0xc));
      if (*(int *)(iVar8 + 0x24) < 3) {
        uVar5 = FUN_0c8753e0(uVar5);
        *(undefined4 *)(iVar8 + 0x18) = uVar5;
        func_0x0c596248(uVar5,0xa6,0x58);
        FUN_0c875458(*(undefined4 *)(iVar8 + 0x18),0x2cc49bdc);
        uVar7 = 0xfffffffc;
        iVar11 = 0;
        uVar5 = 5;
        iVar8 = *(int *)(iVar8 + 0x18);
        goto SUB_0c597290;
      }
    }
    else {
      FUN_0c8899d8();
    }
  }
  if (iVar8 == 0) {
    return;
  }
  iVar10 = *(int *)(iVar8 + 0x10);
  if (iVar10 == 0) {
    return;
  }
  if (*(char *)(iVar8 + 0x2d) != '\0') {
    if (*(int *)(iVar8 + 0x24) < 1) {
      iVar11 = 0;
    }
    else {
      iVar11 = 0;
      iVar10 = *(int *)(iVar8 + 0x28);
      iVar13 = iVar10 + *(int *)(iVar8 + 0x24) * 0x1c;
      do {
        pcVar2 = (char *)(iVar10 + 8);
        iVar10 = iVar10 + 0x1c;
        if (*pcVar2 != '\0') {
          iVar11 = iVar11 + 1;
        }
      } while (iVar10 != iVar13);
    }
    func_0x0c596e18(auStack_58,0,0x40);
    uVar5 = FUN_0ca41990(0x2cc49d4c,0x2cc49d38,iVar11);
    FUN_0ca46938(auStack_58,0x40,uVar5,iVar11);
    FUN_0c5f97ec(*(undefined4 *)(iVar8 + 0x10),auStack_58);
    return;
  }
  iVar8 = FUN_0c8a4fc0(0x28);
  if (*(int *)(iVar10 + 0x38) == 0) {
    return;
  }
  if (iVar8 == 0) {
    uStack_20 = 0x2cdc45f0;
    FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
    return;
  }
  cVar3 = func_0x0c596100(iVar10,0,0x27);
  if (cVar3 == '\x01') {
    (*(code *)0x2c5cf9)(iVar10,0);
    return;
  }
  FUN_0c90948c(*(undefined4 *)(iVar10 + 0x38));
  if (*(int *)(iVar10 + 0x34) == 0) {
    uVar9 = 0xca;
  }
  else {
    uVar9 = 0xc5 - *(int *)(*(int *)(iVar10 + 0x34) + 0x44);
    uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
  }
  func_0x0c5964c0(*(undefined4 *)(iVar10 + 0x38),0x200007d1);
  func_0x0c596288(*(undefined4 *)(iVar10 + 0x38),uVar9,0);
  func_0x0c596ca0(*(undefined4 *)(iVar10 + 0x38),3);
  if (iVar8 != 0) {
    func_0x0c595c20(*(undefined4 *)(iVar10 + 0x38),iVar8);
    func_0x0c5974f0(iVar10);
  }
  uVar7 = *(undefined4 *)(iVar10 + 0x38);
  uVar5 = func_0x0c596de8(uVar7);
  func_0x0c5964c0(uVar7,uVar5);
  iVar11 = func_0x0c596de8(iVar10);
  iVar8 = *(int *)(iVar10 + 0x34);
  if (*(char *)(iVar10 + 0x51) == '\x02') {
    if (iVar8 == 0) {
      iVar13 = func_0x0c596de8(*(undefined4 *)(iVar10 + 0x38));
      iVar8 = *(int *)(iVar10 + 0x38);
      iVar11 = (iVar11 - iVar13) / 2;
      goto LAB_0c5f9408;
    }
    iVar13 = func_0x0c596de8();
    iVar4 = func_0x0c596de8(*(undefined4 *)(iVar10 + 0x38));
    iVar8 = *(int *)(iVar10 + 0x34);
    iVar11 = (iVar11 - (iVar13 + iVar4)) / 2;
  }
  else {
    iVar11 = 0x10;
    if (iVar8 == 0) {
      iVar8 = *(int *)(iVar10 + 0x38);
LAB_0c5f9408:
      uVar7 = 7;
      uVar5 = 1;
      goto SUB_0c597290;
    }
  }
  uVar7 = 7;
  uVar5 = 1;
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar8,uVar5,iVar11,uVar7);
  return;
}


