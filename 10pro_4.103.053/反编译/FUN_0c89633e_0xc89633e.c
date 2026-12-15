// FUN_0c89633e @ 0xc89633e  (thumb)

void FUN_0c89633e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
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
  
  iStack_2c = param_4 + -1;
  if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
    if (param_4 == 0) {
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
  iVar1 = func_0x0c596478(param_1);
  if (iVar1 == 0) {
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x95) << 0x1e)) || (*(int *)(param_1 + 0x98) != 2))
    goto LAB_0c896672;
LAB_0c896550:
    FUN_0ca4ef40(6,0,0x2ccc23cc,0x2ccbe4d8,0x2cdfac98);
    iVar1 = func_0x0c596478(param_1);
    iVar10 = 0;
    do {
      if ((iVar10 == iVar1) || (iVar11 = func_0x0c597210(param_1,iVar10), iVar11 == 0)) {
        iVar11 = 0;
        break;
      }
      iVar9 = func_0x0c596168(iVar11,0x2cdfad60);
      iVar10 = iVar10 + 1;
    } while (iVar9 == 0);
    iVar10 = *(int *)(param_1 + 0x98);
    iVar1 = func_0x0c596478(param_1);
    if (iVar1 != 0) {
      iVar4 = 0;
      iVar9 = 0;
      do {
        iVar2 = func_0x0c597210(param_1,iVar4);
        if (iVar2 == 0) break;
        iVar3 = func_0x0c596168(iVar2,0x2cdfad60);
        if (iVar3 != 0) {
          if (iVar9 == iVar10 + -1) goto LAB_0c8965dc;
          iVar9 = iVar9 + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar1);
    }
    iVar2 = 0;
LAB_0c8965dc:
    FUN_0c88fd44(iVar2,iVar11);
    iVar10 = *(int *)(param_1 + 0x80);
    iVar1 = func_0x0c596478(param_1);
    if (iVar1 != 0) {
      iVar9 = 0;
      iVar11 = 0;
      do {
        iVar2 = func_0x0c597210(param_1,iVar9);
        iVar3 = func_0x0c596168(iVar2,0x2cdfad60);
        iVar4 = iVar11;
        if ((iVar3 != 0) && (iVar4 = iVar2, iVar10 == iVar2)) goto LAB_0c8963a0;
        iVar9 = iVar9 + 1;
        iVar11 = iVar4;
      } while (iVar1 != iVar9);
    }
LAB_0c896672:
    FUN_0ca4ef40(3,0,0x2ccc23ac,0x2ccbe4d8,0x2cdfac98);
    return;
  }
  iVar9 = 0;
  iVar11 = 0;
  do {
    iVar2 = func_0x0c597210(param_1,iVar9);
    iVar3 = func_0x0c596168(iVar2,0x2cdfad60);
    iVar9 = iVar9 + 1;
    iVar4 = iVar11;
    if ((iVar3 != 0) && (iVar4 = iVar2, iVar10 == iVar2)) goto LAB_0c896396;
    iVar11 = iVar4;
  } while (iVar1 != iVar9);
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
     (iVar1 = *(int *)(*(int *)(param_1 + 0x88) + iStack_2c * 4), iVar1 != 0)) {
    FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar1 + 0x24));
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
  iVar1 = *(int *)(param_1 + 0x84);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
  if (iVar1 == -1) {
    return;
  }
  iStack_2c = iVar1 + -1;
  if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
    if (iVar1 != 0) goto LAB_0c89643a;
    iStack_2c = *(int *)(param_1 + 0x90) + -1;
  }
  if (iStack_2c == -1) {
    return;
  }
LAB_0c89643a:
  iVar10 = *(int *)(param_1 + 0x80);
  iVar1 = func_0x0c596478(param_1);
  if (iVar1 == 0) {
    iVar11 = 0;
  }
  else {
    iVar9 = 0;
    iVar11 = 0;
    do {
      iVar4 = func_0x0c597210(param_1,iVar9);
      iVar2 = func_0x0c596168(iVar4,0x2cdfad60);
      iVar9 = iVar9 + 1;
      if (iVar2 != 0) {
        if (iVar10 == iVar4) break;
        iVar11 = iVar11 + 1;
      }
    } while (iVar1 != iVar9);
  }
  iVar1 = func_0x0c596478(param_1);
  iVar10 = 0;
  do {
    if ((iVar1 == iVar10) || (iVar9 = func_0x0c597210(param_1,iVar10), iVar9 == 0)) {
      iVar9 = 0;
      break;
    }
    iVar4 = func_0x0c596168(iVar9,0x2cdfad60);
    iVar10 = iVar10 + 1;
  } while (iVar4 == 0);
  iVar10 = *(int *)(param_1 + 0x98);
  iVar1 = func_0x0c596478(param_1);
  if (iVar1 != 0) {
    iVar4 = 0;
    iVar2 = 0;
    do {
      iVar3 = func_0x0c597210(param_1,iVar4);
      if (iVar3 == 0) break;
      iVar5 = func_0x0c596168(iVar3,0x2cdfad60);
      iVar4 = iVar4 + 1;
      if (iVar5 != 0) {
        if (iVar10 + -1 == iVar2) goto LAB_0c8964ec;
        iVar2 = iVar2 + 1;
      }
    } while (iVar1 != iVar4);
  }
  iVar3 = 0;
LAB_0c8964ec:
  if (iVar11 == 0) {
    FUN_0c88fd44(iVar3,iVar9);
    piVar6 = *(int **)(iVar3 + 0x34);
    piVar8 = *(int **)(*(int *)(param_1 + 0x88) + iStack_2c * 4);
    if (piVar8 != piVar6) {
      if ((piVar6 != (int *)0x0) && (piVar6[0xc] != 0)) {
        FUN_0c890678();
      }
      if (piVar8 == (int *)0x0) {
        return;
      }
      if (iVar3 != 0) {
        piVar8[0xc] = iVar3;
        *(int **)(iVar3 + 0x34) = piVar8;
        if (*piVar8 != 0) {
          iVar1 = func_0x0c597298(iVar3);
          if ((iVar1 == 0) || (iVar10 = func_0x0c596168(iVar1,0x2cdfad84), iVar10 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c891c4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)*piVar8)(iVar3,piVar8[10]);
            return;
          }
          *(byte *)(iVar1 + 0xae) = *(byte *)(iVar1 + 0xae) | 2;
          (*(code *)*piVar8)(iVar3,piVar8[10]);
          *(byte *)(iVar1 + 0xae) = *(byte *)(iVar1 + 0xae) & 0xfd;
          if ((*(int *)(iVar1 + 0xb4) != 0) &&
             ((uVar7 = *(uint *)(iVar1 + 0xb0), uVar7 == 0 ||
              (uVar7 = (uint)*(byte *)(uVar7 + 0x140), uVar7 == 6)))) {
            func_0x0c596cf0(iVar3,2,*(int *)(iVar1 + 0xb4),uVar7,unaff_r4,unaff_r5,unaff_r6,unaff_r7
                            ,unaff_r8,in_lr);
            (*(code *)0x2c6c0d)(iVar3,&UNK_0c897ef5,5,iVar1);
            return;
          }
        }
      }
      return;
    }
  }
  return;
}


