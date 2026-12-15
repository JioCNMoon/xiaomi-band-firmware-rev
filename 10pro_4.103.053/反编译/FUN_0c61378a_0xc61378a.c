// FUN_0c61378a @ 0xc61378a  (thumb)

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

void FUN_0c61378a(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 auStack_58 [24];
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 auStack_2c [3];
  
  piVar7 = *(int **)(param_1 + 0x30);
  if ((piVar7 == (int *)0x0) || (iVar11 = *piVar7, iVar11 == 0)) {
    uStack_40 = 0x2cdc65b0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_0ca4ef40(6,0,0x2cc49488,0x2cc49d08);
    if (*(int *)(param_1 + 0x18) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0c5964b8(*(int *)(param_1 + 8),1);
    }
    uVar5 = func_0x0c595bb0(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 0x14) = uVar5;
    func_0x0c596248(uVar5,0x150,0x1e0);
    func_0x0c596f60(*(undefined4 *)(param_1 + 0x14),0);
    func_0x0c597288(*(undefined4 *)(param_1 + 0x14),0);
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    func_0x0c5975c0(uVar5,0);
    func_0x0c595bc8(uVar5,0);
    func_0x0c596568(uVar5,0);
    func_0x0c595d88(uVar5,0);
    iVar11 = func_0x0c5965a8(*(undefined4 *)(param_1 + 0x14));
    func_0x0c596000(0x2cc49d60,auStack_2c);
    func_0x0c596248(iVar11,0x50);
    func_0x0c5963e8(iVar11,0x2cc49d60);
    uVar8 = 0x9d;
    iVar6 = 0;
    uVar5 = 2;
    goto SUB_0c597290;
  }
  iVar6 = *(int *)(param_1 + 0x24);
  if (iVar6 == iVar11) {
    iVar11 = *(int *)(param_1 + 0xc);
    if (iVar11 != 0) {
      if (0 < iVar6) {
        iVar11 = 0;
        iVar6 = 0;
        do {
          *(char *)(*(int *)(param_1 + 0x28) + iVar11 + 8) = (char)piVar7[iVar6 * 10 + 4];
          iVar6 = iVar6 + 1;
          iVar11 = iVar11 + 0x1c;
          if (*(int *)(param_1 + 0x24) <= iVar6) break;
          piVar7 = *(int **)(param_1 + 0x30);
        } while (iVar6 < *piVar7);
        iVar11 = *(int *)(param_1 + 0xc);
      }
      FUN_0c88a7c0(iVar11);
    }
  }
  else {
    uStack_40 = 0x2cdc65b0;
    iStack_3c = iVar6;
    iStack_38 = iVar11;
    FUN_0ca4ef40(6,0,0x2cc49d84,0x2cc49d08);
    if (*(int **)(param_1 + 0x30) == (int *)0x0) {
      iVar10 = 0;
      iVar3 = 0;
    }
    else {
      iVar10 = **(int **)(param_1 + 0x30);
      iVar3 = iVar10 * 0x1c;
    }
    *(int *)(param_1 + 0x20) = iVar10;
    *(int *)(param_1 + 0x24) = iVar10;
    if (*(int *)(param_1 + 0x28) != 0) {
      func_0x0c596b38();
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    iVar10 = func_0x0c596660(iVar3);
    *(int *)(param_1 + 0x28) = iVar10;
    if (iVar10 == 0) {
      iStack_3c = *(undefined4 *)(param_1 + 0x20);
      uStack_40 = 0x2cdc6598;
      iStack_38 = iVar3;
      FUN_0ca4ef40(3,0,0x2cc494e8,0x2cc49d08);
      return;
    }
    func_0x0c595e00(iVar10,0,iVar3);
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar3 = 0;
      iVar10 = 0;
      do {
        iVar4 = iVar10 * 0x28;
        iVar10 = iVar10 + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x28) + iVar3 + 8) =
             *(undefined1 *)(*(int *)(param_1 + 0x30) + iVar4 + 0x10);
        *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar3 + 0x10) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar3) = 0x2cc760fc;
        *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar3 + 4) = 0x2cc760fc;
        *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar3 + 0x18) = 0xc612d3d;
        iVar3 = iVar3 + 0x1c;
      } while (iVar10 < *(int *)(param_1 + 0x24));
    }
    if ((*(int *)(param_1 + 0xc) == 0) || (2 < iVar6 != 2 < iVar11)) {
      uStack_40 = 0x2cdc65b0;
      FUN_0ca4ef40(6,0,0x2cc49dbc,0x2cc49d08);
      uVar5 = *(undefined4 *)(param_1 + 4);
      if (*(int *)(param_1 + 0x18) != 0) {
        func_0x0c597748();
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        func_0x0c597748();
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        func_0x0c597748();
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if (*(int *)(param_1 + 8) != 0) {
        func_0x0c596cf0(*(int *)(param_1 + 8),1);
      }
      uVar8 = FUN_0c889960(uVar5);
      *(undefined4 *)(param_1 + 0xc) = uVar8;
      func_0x0c596f00(uVar8,8,0);
      *(int *)(*(int *)(param_1 + 0xc) + 0x18) = param_1;
      iRam200d8660 = param_1;
      FUN_0c88997c(*(undefined4 *)(param_1 + 0xc));
      uVar12 = *(undefined4 *)(param_1 + 0xc);
      uVar8 = FUN_0c8a4fc0(0x28);
      uStack_40 = 0;
      iVar11 = FUN_0c889fb8(uVar12,uVar8,0);
      *(int *)(param_1 + 0x10) = iVar11;
      if (iVar11 != 0) {
        auStack_2c[0] = CONCAT13(auStack_2c[0]._3_1_,0xffffff);
        FUN_0c5f9860(iVar11,auStack_2c[0]);
      }
      if (*(int *)(param_1 + 0x24) < 3) {
        FUN_0c88b598(*(undefined4 *)(param_1 + 0xc),0);
        func_0x0c596cf0(*(undefined4 *)(param_1 + 0xc),0x1000);
        func_0x0c596cf0(*(undefined4 *)(param_1 + 0xc),0x20);
        func_0x0c5961c0(*(undefined4 *)(param_1 + 0xc),0xc);
        FUN_0c89e70c(*(undefined4 *)(param_1 + 0xc),1);
        func_0x0c596248(*(undefined4 *)(param_1 + 0xc),0x148,0x188);
        uVar8 = 0x58;
      }
      else {
        FUN_0c88b598(*(undefined4 *)(param_1 + 0xc),0);
        FUN_0c88a090(*(undefined4 *)(param_1 + 0xc),4);
        func_0x0c596248(*(undefined4 *)(param_1 + 0xc),0x148,0x1e0);
        uVar8 = 4;
      }
      func_0x0c595d88(*(undefined4 *)(param_1 + 0xc),uVar8,0);
      func_0x0c596078(*(undefined4 *)(param_1 + 0xc),0xc);
      FUN_0c8899d8(*(undefined4 *)(param_1 + 0xc));
      if (*(int *)(param_1 + 0x24) < 3) {
        uVar5 = FUN_0c8753e0(uVar5);
        *(undefined4 *)(param_1 + 0x18) = uVar5;
        func_0x0c596248(uVar5,0xa6,0x58);
        FUN_0c875458(*(undefined4 *)(param_1 + 0x18),0x2cc49bdc);
        uVar8 = 0xfffffffc;
        iVar6 = 0;
        uVar5 = 5;
        iVar11 = *(int *)(param_1 + 0x18);
        goto SUB_0c597290;
      }
    }
    else {
      FUN_0c8899d8();
    }
  }
  if (param_1 == 0) {
    return;
  }
  iVar10 = *(int *)(param_1 + 0x10);
  if (iVar10 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x2d) != '\0') {
    if (*(int *)(param_1 + 0x24) < 1) {
      iVar11 = 0;
    }
    else {
      iVar11 = 0;
      iVar6 = *(int *)(param_1 + 0x28);
      iVar10 = iVar6 + *(int *)(param_1 + 0x24) * 0x1c;
      do {
        pcVar1 = (char *)(iVar6 + 8);
        iVar6 = iVar6 + 0x1c;
        if (*pcVar1 != '\0') {
          iVar11 = iVar11 + 1;
        }
      } while (iVar6 != iVar10);
    }
    func_0x0c596e18(auStack_58,0,0x40);
    uVar5 = FUN_0ca41990(0x2cc49d4c,0x2cc49d38,iVar11);
    FUN_0ca46938(auStack_58,0x40,uVar5,iVar11);
    FUN_0c5f97ec(*(undefined4 *)(param_1 + 0x10),auStack_58);
    return;
  }
  iVar11 = FUN_0c8a4fc0(0x28);
  if (*(int *)(iVar10 + 0x38) == 0) {
    return;
  }
  if (iVar11 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
    return;
  }
  cVar2 = func_0x0c596100(iVar10,0,0x27);
  if (cVar2 == '\x01') {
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
  if (iVar11 != 0) {
    func_0x0c595c20(*(undefined4 *)(iVar10 + 0x38),iVar11);
    func_0x0c5974f0(iVar10);
  }
  uVar8 = *(undefined4 *)(iVar10 + 0x38);
  uVar5 = func_0x0c596de8(uVar8);
  func_0x0c5964c0(uVar8,uVar5);
  iVar6 = func_0x0c596de8(iVar10);
  iVar11 = *(int *)(iVar10 + 0x34);
  if (*(char *)(iVar10 + 0x51) == '\x02') {
    if (iVar11 == 0) {
      iVar3 = func_0x0c596de8(*(undefined4 *)(iVar10 + 0x38));
      iVar11 = *(int *)(iVar10 + 0x38);
      iVar6 = (iVar6 - iVar3) / 2;
      goto LAB_0c5f9408;
    }
    iVar3 = func_0x0c596de8();
    iVar4 = func_0x0c596de8(*(undefined4 *)(iVar10 + 0x38));
    iVar11 = *(int *)(iVar10 + 0x34);
    iVar6 = (iVar6 - (iVar3 + iVar4)) / 2;
  }
  else {
    iVar6 = 0x10;
    if (iVar11 == 0) {
      iVar11 = *(int *)(iVar10 + 0x38);
LAB_0c5f9408:
      uVar8 = 7;
      uVar5 = 1;
      goto SUB_0c597290;
    }
  }
  uVar8 = 7;
  uVar5 = 1;
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar11,uVar5,iVar6,uVar8);
  return;
}


