// FUN_0c8966aa @ 0xc8966aa  (thumb)

void FUN_0c8966aa(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 unaff_r4;
  int *piVar9;
  undefined4 unaff_r5;
  int iVar10;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int iVar11;
  undefined4 in_lr;
  int iStack_30;
  int iStack_2c;
  
  iStack_2c = param_4 + 1;
  if (*(int *)(param_1 + 0x90) == iStack_2c) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x95) << 0x1e)) {
      return;
    }
    iStack_2c = 0;
  }
  else if (param_4 == -2) {
    return;
  }
  iVar11 = *(int *)(param_1 + 0x80);
  iVar2 = func_0x0c596478(param_1);
  if (iVar2 == 0) {
    if (((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) && (*(int *)(param_1 + 0x98) == 2)) {
LAB_0c8968d6:
      FUN_0ca4ef40(6,0,0x2ccc2428,0x2ccbe4d8,0x2cdfac68);
      iVar2 = func_0x0c596478(param_1);
      iVar11 = 0;
      do {
        if ((iVar2 == iVar11) || (iVar10 = func_0x0c597210(param_1,iVar11), iVar10 == 0)) {
          iVar10 = 0;
          break;
        }
        iVar4 = func_0x0c596168(iVar10,0x2cdfad60);
        iVar11 = iVar11 + 1;
      } while (iVar4 == 0);
      iVar11 = *(int *)(param_1 + 0x98);
      iVar2 = func_0x0c596478(param_1);
      if (iVar2 != 0) {
        iVar3 = 0;
        iVar4 = 0;
        do {
          iVar5 = func_0x0c597210(param_1,iVar3);
          if (iVar5 == 0) break;
          iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
          if (iVar6 != 0) {
            if (iVar11 + -1 == iVar4) goto LAB_0c896962;
            iVar4 = iVar4 + 1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar2 != iVar3);
      }
      iVar5 = 0;
LAB_0c896962:
      FUN_0c88fd44(iVar10,iVar5);
      iVar11 = *(int *)(param_1 + 0x80);
      iVar2 = func_0x0c596478(param_1);
      if (iVar2 != 0) {
        iVar10 = 0;
        bVar1 = false;
        do {
          iVar3 = func_0x0c597210(param_1,iVar10);
          iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
          if (iVar4 != 0) {
            if (bVar1) goto LAB_0c896728;
            bVar1 = iVar11 == iVar3;
          }
          iVar10 = iVar10 + 1;
        } while (iVar2 != iVar10);
      }
    }
LAB_0c8969b8:
    FUN_0ca4ef40(3,0,0x2ccc2408,0x2ccbe4d8,0x2cdfac68);
  }
  else {
    iVar10 = 0;
    bVar1 = false;
    do {
      iVar3 = func_0x0c597210(param_1,iVar10);
      iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
      iVar10 = iVar10 + 1;
      if (iVar4 != 0) {
        if (bVar1) goto LAB_0c89671e;
        bVar1 = iVar11 == iVar3;
      }
    } while (iVar2 != iVar10);
    iVar3 = 0;
LAB_0c89671e:
    if (((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) && (*(int *)(param_1 + 0x98) == 2)) {
      if (iVar3 == 0) goto LAB_0c8968d6;
    }
    else {
LAB_0c896728:
      if (iVar3 == 0) goto LAB_0c8969b8;
    }
    FUN_0c895f38(param_1,0);
    FUN_0c88fc68(param_1);
    *(int *)(param_1 + 0x80) = iVar3;
    *(int *)(param_1 + 0x84) = iStack_2c;
    if ((((*(int *)(param_1 + 200) != 0) && (*(int *)(param_1 + 0x88) != 0)) &&
        (iStack_2c != *(int *)(param_1 + 0xcc))) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x88) + iStack_2c * 4), iVar2 != 0)) {
      FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar2 + 0x24));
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
    iVar2 = *(int *)(param_1 + 0x84);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
    if (iVar2 != -1) {
      iStack_30 = iVar2 + 1;
      if (iStack_30 == *(int *)(param_1 + 0x90)) {
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x95) << 0x1e)) {
          return;
        }
        iStack_30 = 0;
      }
      else if (iVar2 == -2) {
        return;
      }
      iVar11 = *(int *)(param_1 + 0x80);
      iVar2 = func_0x0c596478(param_1);
      if (iVar2 == 0) {
        iStack_2c = 0;
      }
      else {
        iVar10 = 0;
        iStack_2c = 0;
        iVar4 = 0;
        do {
          iVar3 = func_0x0c597210(param_1,iVar4);
          iVar5 = func_0x0c596168(iVar3,0x2cdfad60);
          iVar4 = iVar4 + 1;
          if (iVar5 != 0) {
            if (iVar10 != 0) {
              iStack_2c = iStack_2c + 1;
            }
            if (iVar11 == iVar3) {
              iVar10 = iVar5;
            }
          }
        } while (iVar4 != iVar2);
      }
      iVar2 = func_0x0c596478(param_1);
      iVar11 = 0;
      do {
        if ((iVar11 == iVar2) || (iVar10 = func_0x0c597210(param_1,iVar11), iVar10 == 0)) {
          iVar10 = 0;
          break;
        }
        iVar4 = func_0x0c596168(iVar10,0x2cdfad60);
        iVar11 = iVar11 + 1;
      } while (iVar4 == 0);
      iVar11 = *(int *)(param_1 + 0x98);
      iVar2 = func_0x0c596478(param_1);
      if (iVar2 != 0) {
        iVar4 = 0;
        iVar3 = 0;
        do {
          iVar5 = func_0x0c597210(param_1,iVar4);
          if (iVar5 == 0) break;
          iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
          iVar4 = iVar4 + 1;
          if (iVar6 != 0) {
            if (iVar11 + -1 == iVar3) goto LAB_0c896888;
            iVar3 = iVar3 + 1;
          }
        } while (iVar2 != iVar4);
      }
      iVar5 = 0;
LAB_0c896888:
      if (iStack_2c == 0) {
        FUN_0c88fd44(iVar10,iVar5);
        piVar7 = *(int **)(iVar10 + 0x34);
        piVar9 = *(int **)(*(int *)(param_1 + 0x88) + iStack_30 * 4);
        if (piVar9 != piVar7) {
          if ((piVar7 != (int *)0x0) && (piVar7[0xc] != 0)) {
            FUN_0c890678();
          }
          if (piVar9 == (int *)0x0) {
            return;
          }
          if (iVar10 != 0) {
            piVar9[0xc] = iVar10;
            *(int **)(iVar10 + 0x34) = piVar9;
            if (*piVar9 != 0) {
              iVar2 = func_0x0c597298(iVar10);
              if ((iVar2 == 0) || (iVar11 = func_0x0c596168(iVar2,0x2cdfad84), iVar11 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c891c4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)*piVar9)(iVar10,piVar9[10]);
                return;
              }
              *(byte *)(iVar2 + 0xae) = *(byte *)(iVar2 + 0xae) | 2;
              (*(code *)*piVar9)(iVar10,piVar9[10]);
              *(byte *)(iVar2 + 0xae) = *(byte *)(iVar2 + 0xae) & 0xfd;
              if ((*(int *)(iVar2 + 0xb4) != 0) &&
                 ((uVar8 = *(uint *)(iVar2 + 0xb0), uVar8 == 0 ||
                  (uVar8 = (uint)*(byte *)(uVar8 + 0x140), uVar8 == 6)))) {
                func_0x0c596cf0(iVar10,2,*(int *)(iVar2 + 0xb4),uVar8,unaff_r4,unaff_r5,unaff_r6,
                                unaff_r7,unaff_r8,in_lr);
                (*(code *)0x2c6c0d)(iVar10,&UNK_0c897ef5,5,iVar2);
                return;
              }
            }
          }
          return;
        }
      }
    }
  }
  return;
}


