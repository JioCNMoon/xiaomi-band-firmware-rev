// FUN_0c613bbc @ 0xc613bbc  (thumb)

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

void FUN_0c613bbc(int param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_58 [24];
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 auStack_2c [3];
  undefined4 uStack_20;
  
  piVar9 = *(int **)(param_1 + 0x44);
  if (param_2 == 2) {
    if ((piVar9 != (int *)0x0) && (*piVar9 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c613c12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar9 + 0x28))();
      return;
    }
    return;
  }
  if (param_2 != 0x12) {
    return;
  }
  if (piVar9 == (int *)0x0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc49df4,0x2cc49d08);
  if ((piVar9[1] != 0) && (iVar12 = piVar9[2], iVar12 != 0)) {
    uVar5 = FUN_0c8a4fc0(0x28);
    FUN_0c5f97ec(iVar12,uVar5);
  }
  if (piVar9 == (int *)0x0) {
    return;
  }
  piVar7 = (int *)piVar9[0xc];
  if ((piVar7 == (int *)0x0) || (iVar12 = *piVar7, iVar12 == 0)) {
    uStack_40 = 0x2cdc65b0;
    piVar9[8] = 0;
    piVar9[9] = 0;
    FUN_0ca4ef40(6,0,0x2cc49488,0x2cc49d08);
    if (piVar9[6] != 0) {
      func_0x0c597748();
      piVar9[6] = 0;
    }
    if (piVar9[5] != 0) {
      func_0x0c597748();
      piVar9[5] = 0;
    }
    if (piVar9[3] != 0) {
      func_0x0c597748();
      piVar9[3] = 0;
      piVar9[4] = 0;
    }
    if (piVar9[2] != 0) {
      func_0x0c5964b8(piVar9[2],1);
    }
    iVar12 = func_0x0c595bb0(piVar9[1]);
    piVar9[5] = iVar12;
    func_0x0c596248(iVar12,0x150,0x1e0);
    func_0x0c596f60(piVar9[5],0);
    func_0x0c597288(piVar9[5],0);
    iVar12 = piVar9[5];
    func_0x0c5975c0(iVar12,0);
    func_0x0c595bc8(iVar12,0);
    func_0x0c596568(iVar12,0);
    func_0x0c595d88(iVar12,0);
    iVar12 = func_0x0c5965a8(piVar9[5]);
    func_0x0c596000(0x2cc49d60,auStack_2c);
    func_0x0c596248(iVar12,0x50);
    func_0x0c5963e8(iVar12,0x2cc49d60);
    uVar8 = 0x9d;
    iVar6 = 0;
    uVar5 = 2;
    goto SUB_0c597290;
  }
  iVar6 = piVar9[9];
  if (iVar6 == iVar12) {
    iVar12 = piVar9[3];
    if (iVar12 != 0) {
      if (0 < iVar6) {
        iVar12 = 0;
        iVar6 = 0;
        do {
          *(char *)(piVar9[10] + iVar12 + 8) = (char)piVar7[iVar6 * 10 + 4];
          iVar6 = iVar6 + 1;
          iVar12 = iVar12 + 0x1c;
          if (piVar9[9] <= iVar6) break;
          piVar7 = (int *)piVar9[0xc];
        } while (iVar6 < *piVar7);
        iVar12 = piVar9[3];
      }
      FUN_0c88a7c0(iVar12);
    }
  }
  else {
    uStack_40 = 0x2cdc65b0;
    iStack_3c = iVar6;
    iStack_38 = iVar12;
    FUN_0ca4ef40(6,0,0x2cc49d84,0x2cc49d08);
    if ((int *)piVar9[0xc] == (int *)0x0) {
      iVar11 = 0;
      iVar3 = 0;
    }
    else {
      iVar11 = *(int *)piVar9[0xc];
      iVar3 = iVar11 * 0x1c;
    }
    piVar9[8] = iVar11;
    piVar9[9] = iVar11;
    if (piVar9[10] != 0) {
      func_0x0c596b38();
      piVar9[10] = 0;
    }
    iVar11 = func_0x0c596660(iVar3);
    piVar9[10] = iVar11;
    if (iVar11 == 0) {
      iStack_3c = piVar9[8];
      uStack_40 = 0x2cdc6598;
      iStack_38 = iVar3;
      FUN_0ca4ef40(3,0,0x2cc494e8,0x2cc49d08);
      return;
    }
    func_0x0c595e00(iVar11,0,iVar3);
    if (0 < piVar9[9]) {
      iVar3 = 0;
      iVar11 = 0;
      do {
        iVar4 = iVar11 * 0x28;
        iVar11 = iVar11 + 1;
        *(undefined1 *)(piVar9[10] + iVar3 + 8) = *(undefined1 *)(piVar9[0xc] + iVar4 + 0x10);
        *(undefined4 *)(piVar9[10] + iVar3 + 0x10) = 1;
        *(undefined4 *)(piVar9[10] + iVar3) = 0x2cc760fc;
        *(undefined4 *)(piVar9[10] + iVar3 + 4) = 0x2cc760fc;
        *(undefined4 *)(piVar9[10] + iVar3 + 0x18) = 0xc612d3d;
        iVar3 = iVar3 + 0x1c;
      } while (iVar11 < piVar9[9]);
    }
    if ((piVar9[3] == 0) || (2 < iVar6 != 2 < iVar12)) {
      uStack_40 = 0x2cdc65b0;
      FUN_0ca4ef40(6,0,0x2cc49dbc,0x2cc49d08);
      iVar12 = piVar9[1];
      if (piVar9[6] != 0) {
        func_0x0c597748();
        piVar9[6] = 0;
      }
      if (piVar9[5] != 0) {
        func_0x0c597748();
        piVar9[5] = 0;
      }
      if (piVar9[3] != 0) {
        func_0x0c597748();
        piVar9[3] = 0;
        piVar9[4] = 0;
      }
      if (piVar9[2] != 0) {
        func_0x0c596cf0(piVar9[2],1);
      }
      iVar6 = FUN_0c889960(iVar12);
      piVar9[3] = iVar6;
      func_0x0c596f00(iVar6,8,0);
      *(int **)(piVar9[3] + 0x18) = piVar9;
      piRam200d8660 = piVar9;
      FUN_0c88997c(piVar9[3]);
      iVar6 = piVar9[3];
      uVar5 = FUN_0c8a4fc0(0x28);
      uStack_40 = 0;
      iVar6 = FUN_0c889fb8(iVar6,uVar5,0);
      piVar9[4] = iVar6;
      if (iVar6 != 0) {
        auStack_2c[0] = CONCAT13(auStack_2c[0]._3_1_,0xffffff);
        FUN_0c5f9860(iVar6,auStack_2c[0]);
      }
      if (piVar9[9] < 3) {
        FUN_0c88b598(piVar9[3],0);
        func_0x0c596cf0(piVar9[3],0x1000);
        func_0x0c596cf0(piVar9[3],0x20);
        func_0x0c5961c0(piVar9[3],0xc);
        FUN_0c89e70c(piVar9[3],1);
        func_0x0c596248(piVar9[3],0x148,0x188);
        uVar5 = 0x58;
      }
      else {
        FUN_0c88b598(piVar9[3],0);
        FUN_0c88a090(piVar9[3],4);
        func_0x0c596248(piVar9[3],0x148,0x1e0);
        uVar5 = 4;
      }
      func_0x0c595d88(piVar9[3],uVar5,0);
      func_0x0c596078(piVar9[3],0xc);
      FUN_0c8899d8(piVar9[3]);
      if (piVar9[9] < 3) {
        iVar12 = FUN_0c8753e0(iVar12);
        piVar9[6] = iVar12;
        func_0x0c596248(iVar12,0xa6,0x58);
        FUN_0c875458(piVar9[6],0x2cc49bdc);
        uVar8 = 0xfffffffc;
        iVar6 = 0;
        uVar5 = 5;
        iVar12 = piVar9[6];
        goto SUB_0c597290;
      }
    }
    else {
      FUN_0c8899d8();
    }
  }
  if (piVar9 == (int *)0x0) {
    return;
  }
  iVar11 = piVar9[4];
  if (iVar11 == 0) {
    return;
  }
  if (*(char *)((int)piVar9 + 0x2d) != '\0') {
    if (piVar9[9] < 1) {
      iVar12 = 0;
    }
    else {
      iVar12 = 0;
      iVar6 = piVar9[10];
      iVar11 = iVar6 + piVar9[9] * 0x1c;
      do {
        pcVar1 = (char *)(iVar6 + 8);
        iVar6 = iVar6 + 0x1c;
        if (*pcVar1 != '\0') {
          iVar12 = iVar12 + 1;
        }
      } while (iVar6 != iVar11);
    }
    func_0x0c596e18(auStack_58,0,0x40);
    uVar5 = FUN_0ca41990(0x2cc49d4c,0x2cc49d38,iVar12);
    FUN_0ca46938(auStack_58,0x40,uVar5,iVar12);
    FUN_0c5f97ec(piVar9[4],auStack_58);
    return;
  }
  iVar12 = FUN_0c8a4fc0(0x28);
  if (*(int *)(iVar11 + 0x38) == 0) {
    return;
  }
  if (iVar12 == 0) {
    uStack_20 = 0x2cdc45f0;
    FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
    return;
  }
  cVar2 = func_0x0c596100(iVar11,0,0x27);
  if (cVar2 == '\x01') {
    (*(code *)0x2c5cf9)(iVar11,0);
    return;
  }
  FUN_0c90948c(*(undefined4 *)(iVar11 + 0x38));
  if (*(int *)(iVar11 + 0x34) == 0) {
    uVar10 = 0xca;
  }
  else {
    uVar10 = 0xc5 - *(int *)(*(int *)(iVar11 + 0x34) + 0x44);
    uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
  }
  func_0x0c5964c0(*(undefined4 *)(iVar11 + 0x38),0x200007d1);
  func_0x0c596288(*(undefined4 *)(iVar11 + 0x38),uVar10,0);
  func_0x0c596ca0(*(undefined4 *)(iVar11 + 0x38),3);
  if (iVar12 != 0) {
    func_0x0c595c20(*(undefined4 *)(iVar11 + 0x38),iVar12);
    func_0x0c5974f0(iVar11);
  }
  uVar8 = *(undefined4 *)(iVar11 + 0x38);
  uVar5 = func_0x0c596de8(uVar8);
  func_0x0c5964c0(uVar8,uVar5);
  iVar6 = func_0x0c596de8(iVar11);
  iVar12 = *(int *)(iVar11 + 0x34);
  if (*(char *)(iVar11 + 0x51) == '\x02') {
    if (iVar12 == 0) {
      iVar3 = func_0x0c596de8(*(undefined4 *)(iVar11 + 0x38));
      iVar12 = *(int *)(iVar11 + 0x38);
      iVar6 = (iVar6 - iVar3) / 2;
      goto LAB_0c5f9408;
    }
    iVar3 = func_0x0c596de8();
    iVar4 = func_0x0c596de8(*(undefined4 *)(iVar11 + 0x38));
    iVar12 = *(int *)(iVar11 + 0x34);
    iVar6 = (iVar6 - (iVar3 + iVar4)) / 2;
  }
  else {
    iVar6 = 0x10;
    if (iVar12 == 0) {
      iVar12 = *(int *)(iVar11 + 0x38);
LAB_0c5f9408:
      uVar8 = 7;
      uVar5 = 1;
      goto SUB_0c597290;
    }
  }
  uVar8 = 7;
  uVar5 = 1;
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar12,uVar5,iVar6,uVar8);
  return;
}


