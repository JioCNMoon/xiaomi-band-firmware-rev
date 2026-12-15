// FUN_0c896334 @ 0xc896334  (thumb)

void FUN_0c896334(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r4;
  int *piVar8;
  undefined4 unaff_r5;
  int iVar9;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int iVar10;
  int iVar11;
  undefined4 in_lr;
  int iStack_2c;
  
  iVar7 = *(int *)(param_1 + 0x84);
  if (iVar7 == -1) {
    return;
  }
  iStack_2c = iVar7 + -1;
  if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
    if (iVar7 == 0) {
      iStack_2c = *(int *)(param_1 + 0x90) + -1;
      goto LAB_0c89652e;
    }
  }
  else {
LAB_0c89652e:
    if (iStack_2c == -1) {
      return;
    }
  }
  iVar10 = *(int *)(param_1 + 0x80);
  iVar7 = func_0x0c596478(param_1);
  if (iVar7 == 0) {
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x95) << 0x1e)) || (*(int *)(param_1 + 0x98) != 2))
    goto LAB_0c896672;
LAB_0c896550:
    FUN_0ca4ef40(6,0,0x2ccc23cc,0x2ccbe4d8,0x2cdfac98);
    iVar7 = func_0x0c596478(param_1);
    iVar10 = 0;
    do {
      if ((iVar10 == iVar7) || (iVar11 = func_0x0c597210(param_1,iVar10), iVar11 == 0)) {
        iVar11 = 0;
        break;
      }
      iVar9 = func_0x0c596168(iVar11,0x2cdfad60);
      iVar10 = iVar10 + 1;
    } while (iVar9 == 0);
    iVar10 = *(int *)(param_1 + 0x98);
    iVar7 = func_0x0c596478(param_1);
    if (iVar7 != 0) {
      iVar3 = 0;
      iVar9 = 0;
      do {
        iVar1 = func_0x0c597210(param_1,iVar3);
        if (iVar1 == 0) break;
        iVar2 = func_0x0c596168(iVar1,0x2cdfad60);
        if (iVar2 != 0) {
          if (iVar9 == iVar10 + -1) goto LAB_0c8965dc;
          iVar9 = iVar9 + 1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != iVar7);
    }
    iVar1 = 0;
LAB_0c8965dc:
    FUN_0c88fd44(iVar1,iVar11);
    iVar10 = *(int *)(param_1 + 0x80);
    iVar7 = func_0x0c596478(param_1);
    if (iVar7 != 0) {
      iVar9 = 0;
      iVar11 = 0;
      do {
        iVar1 = func_0x0c597210(param_1,iVar9);
        iVar2 = func_0x0c596168(iVar1,0x2cdfad60);
        iVar3 = iVar11;
        if ((iVar2 != 0) && (iVar3 = iVar1, iVar10 == iVar1)) goto LAB_0c8963a0;
        iVar9 = iVar9 + 1;
        iVar11 = iVar3;
      } while (iVar7 != iVar9);
    }
LAB_0c896672:
    FUN_0ca4ef40(3,0,0x2ccc23ac,0x2ccbe4d8,0x2cdfac98);
    return;
  }
  iVar9 = 0;
  iVar11 = 0;
  do {
    iVar1 = func_0x0c597210(param_1,iVar9);
    iVar2 = func_0x0c596168(iVar1,0x2cdfad60);
    iVar9 = iVar9 + 1;
    iVar3 = iVar11;
    if ((iVar2 != 0) && (iVar3 = iVar1, iVar10 == iVar1)) goto LAB_0c896396;
    iVar11 = iVar3;
  } while (iVar7 != iVar9);
  iVar11 = 0;
LAB_0c896396:
  if (((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) && (*(int *)(param_1 + 0x98) == 2)) {
    if (iVar11 == 0) goto LAB_0c896550;
  }
  else {
LAB_0c8963a0:
    if (iVar11 == 0) goto LAB_0c896672;
  }
  FUN_0c895f38(param_1,0);
  FUN_0c88fc68(param_1);
  *(int *)(param_1 + 0x80) = iVar11;
  *(int *)(param_1 + 0x84) = iStack_2c;
  if ((((*(int *)(param_1 + 200) != 0) && (*(int *)(param_1 + 0x88) != 0)) &&
      (iStack_2c != *(int *)(param_1 + 0xcc))) &&
     (iVar7 = *(int *)(*(int *)(param_1 + 0x88) + iStack_2c * 4), iVar7 != 0)) {
    FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar7 + 0x24));
    *(int *)(param_1 + 0xcc) = iStack_2c;
  }
  FUN_0c890aac(param_1);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xae) << 0x1d)) {
    FUN_0c895f38(param_1,1);
  }
  FUN_0c88fc68(param_1);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
  func_0x0c596a48(param_1,0xd,0);
  FUN_0c86ef00();
  iVar7 = *(int *)(param_1 + 0x84);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
  if (iVar7 == -1) {
    return;
  }
  iStack_2c = iVar7 + -1;
  if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
    if (iVar7 != 0) goto LAB_0c89643a;
    iStack_2c = *(int *)(param_1 + 0x90) + -1;
  }
  if (iStack_2c == -1) {
    return;
  }
LAB_0c89643a:
  iVar10 = *(int *)(param_1 + 0x80);
  iVar7 = func_0x0c596478(param_1);
  if (iVar7 == 0) {
    iVar11 = 0;
  }
  else {
    iVar9 = 0;
    iVar11 = 0;
    do {
      iVar3 = func_0x0c597210(param_1,iVar9);
      iVar1 = func_0x0c596168(iVar3,0x2cdfad60);
      iVar9 = iVar9 + 1;
      if (iVar1 != 0) {
        if (iVar10 == iVar3) break;
        iVar11 = iVar11 + 1;
      }
    } while (iVar7 != iVar9);
  }
  iVar7 = func_0x0c596478(param_1);
  iVar10 = 0;
  do {
    if ((iVar7 == iVar10) || (iVar9 = func_0x0c597210(param_1,iVar10), iVar9 == 0)) {
      iVar9 = 0;
      break;
    }
    iVar3 = func_0x0c596168(iVar9,0x2cdfad60);
    iVar10 = iVar10 + 1;
  } while (iVar3 == 0);
  iVar10 = *(int *)(param_1 + 0x98);
  iVar7 = func_0x0c596478(param_1);
  if (iVar7 != 0) {
    iVar3 = 0;
    iVar1 = 0;
    do {
      iVar2 = func_0x0c597210(param_1,iVar3);
      if (iVar2 == 0) break;
      iVar4 = func_0x0c596168(iVar2,0x2cdfad60);
      iVar3 = iVar3 + 1;
      if (iVar4 != 0) {
        if (iVar10 + -1 == iVar1) goto LAB_0c8964ec;
        iVar1 = iVar1 + 1;
      }
    } while (iVar7 != iVar3);
  }
  iVar2 = 0;
LAB_0c8964ec:
  if (iVar11 == 0) {
    FUN_0c88fd44(iVar2,iVar9);
    piVar5 = *(int **)(iVar2 + 0x34);
    piVar8 = *(int **)(*(int *)(param_1 + 0x88) + iStack_2c * 4);
    if (piVar8 != piVar5) {
      if ((piVar5 != (int *)0x0) && (piVar5[0xc] != 0)) {
        FUN_0c890678();
      }
      if (piVar8 == (int *)0x0) {
        return;
      }
      if (iVar2 != 0) {
        piVar8[0xc] = iVar2;
        *(int **)(iVar2 + 0x34) = piVar8;
        if (*piVar8 != 0) {
          iVar7 = func_0x0c597298(iVar2);
          if ((iVar7 == 0) || (iVar10 = func_0x0c596168(iVar7,0x2cdfad84), iVar10 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c891c4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)*piVar8)(iVar2,piVar8[10]);
            return;
          }
          *(byte *)(iVar7 + 0xae) = *(byte *)(iVar7 + 0xae) | 2;
          (*(code *)*piVar8)(iVar2,piVar8[10]);
          *(byte *)(iVar7 + 0xae) = *(byte *)(iVar7 + 0xae) & 0xfd;
          if ((*(int *)(iVar7 + 0xb4) != 0) &&
             ((uVar6 = *(uint *)(iVar7 + 0xb0), uVar6 == 0 ||
              (uVar6 = (uint)*(byte *)(uVar6 + 0x140), uVar6 == 6)))) {
            func_0x0c596cf0(iVar2,2,*(int *)(iVar7 + 0xb4),uVar6,unaff_r4,unaff_r5,unaff_r6,unaff_r7
                            ,unaff_r8,in_lr);
            (*(code *)0x2c6c0d)(iVar2,&UNK_0c897ef5,5,iVar7);
            return;
          }
        }
      }
      return;
    }
  }
  return;
}


