// FUN_0c897f9c @ 0xc897f9c  (thumb)

undefined4 FUN_0c897f9c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if (param_3 < 0) {
    FUN_0ca4ef40(4,0,0x2ccc27c0,0x2ccbe4d8,0x2cdfabe8,param_3);
    param_3 = 0;
  }
  iVar11 = *(int *)(param_1 + 0x90);
  if (iVar11 < param_3) {
    FUN_0ca4ef40(4,0,0x2ccc27ec,0x2ccbe4d8,0x2cdfabe8,param_3,iVar11);
    iVar8 = *(int *)(param_1 + 0x90);
    iVar3 = func_0x0c596660(0x50);
    iVar2 = iVar8;
  }
  else {
    iVar3 = func_0x0c596660(0x50);
    iVar8 = iVar11;
    iVar2 = param_3;
  }
  if (iVar3 == 0) {
    return 0;
  }
  func_0x0c595e30(iVar3,param_2,0x50);
  *(undefined4 *)(iVar3 + 0x30) = 0;
  *(undefined1 *)(iVar3 + 0x34) = 0;
  if (*(int *)(param_1 + 0x88) == 0) {
    iVar4 = func_0x0c596660(4);
  }
  else {
    iVar4 = func_0x0c597430(*(int *)(param_1 + 0x88),(*(int *)(param_1 + 0x90) + 1) * 4);
  }
  if (iVar4 == 0) {
    func_0x0c596b38(iVar3);
    return 0;
  }
  iVar9 = *(int *)(param_1 + 0x90);
  *(int *)(param_1 + 0x88) = iVar4;
  if (iVar2 < iVar9) {
    iVar10 = iVar9 + -1;
    *(undefined4 *)(iVar4 + (iVar9 + 0x3fffffff) * 4 + 4) =
         *(undefined4 *)(iVar4 + (iVar9 + 0x3fffffff) * 4);
    if (iVar2 < iVar10) {
      iVar4 = (iVar9 + 0x3ffffffe) * 4;
      do {
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x88) + iVar4);
        iVar4 = iVar4 + -4;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + iVar10 * 4) = *puVar1;
        iVar10 = iVar10 + -1;
      } while (iVar2 != iVar10);
    }
    iVar4 = *(int *)(param_1 + 0x88);
  }
  *(int *)(iVar4 + iVar2 * 4) = iVar3;
  iVar4 = *(int *)(param_1 + 0x90) + 1;
  *(int *)(param_1 + 0x90) = iVar4;
  FUN_0ca4ef40(6,0,0x2ccc2828,0x2ccbe4d8,0x2cdfabe8,iVar2,iVar11 <= param_3,iVar4,
               *(undefined4 *)(param_1 + 0x84));
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
    return 1;
  }
  iVar11 = *(int *)(param_1 + 0x98);
  if (iVar2 == iVar8) {
    iVar8 = *(int *)(param_1 + 0x90) + -1;
    if ((iVar8 == iVar11) && (iVar8 < *(int *)(param_1 + 0xa4))) {
      uVar7 = func_0x0c595fc8(0x2cdfad60,param_1);
      func_0x0c596460();
      FUN_0c891be0(iVar3,uVar7);
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
    }
    else if (*(int *)(param_1 + 0x84) == *(int *)(param_1 + 0x90) + -2) {
      iVar8 = *(int *)(param_1 + 0x80);
      iVar11 = func_0x0c596478(param_1);
      if (iVar11 != 0) {
        iVar10 = 0;
        iVar9 = 0;
        iVar4 = 0;
        do {
          iVar5 = func_0x0c597210(param_1,iVar9);
          iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
          iVar9 = iVar9 + 1;
          if (iVar6 != 0) {
            if (iVar4 != 0) {
              iVar10 = iVar10 + 1;
            }
            if (iVar8 == iVar5) {
              iVar4 = iVar6;
            }
          }
        } while (iVar11 != iVar9);
        if (iVar10 != 0) goto LAB_0c8980a8;
      }
      if (1 < *(int *)(param_1 + 0x98)) {
        iVar11 = func_0x0c596478(param_1);
        iVar8 = 0;
        do {
          if ((iVar8 == iVar11) || (iVar4 = func_0x0c597210(param_1,iVar8), iVar4 == 0)) {
            iVar4 = 0;
            break;
          }
          iVar9 = func_0x0c596168(iVar4,0x2cdfad60);
          iVar8 = iVar8 + 1;
        } while (iVar9 == 0);
        iVar8 = *(int *)(param_1 + 0x98);
        iVar11 = func_0x0c596478(param_1);
        if (iVar11 != 0) {
          iVar9 = 0;
          iVar10 = 0;
          do {
            iVar5 = func_0x0c597210(param_1,iVar9);
            if (iVar5 == 0) break;
            iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
            if (iVar6 != 0) {
              if (iVar10 == iVar8 + -1) goto LAB_0c8982e6;
              iVar10 = iVar10 + 1;
            }
            iVar9 = iVar9 + 1;
          } while (iVar11 != iVar9);
        }
        iVar5 = 0;
LAB_0c8982e6:
        FUN_0c88fd44(iVar4,iVar5);
        iVar11 = *(int *)(iVar4 + 0x34);
        if (iVar3 != iVar11) {
          if ((iVar11 != 0) && (*(int *)(iVar11 + 0x30) != 0)) {
            FUN_0c890678();
          }
          FUN_0c891be0(iVar3,iVar4);
        }
      }
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x84);
    iVar8 = iVar3;
    if (iVar2 <= iVar3) {
      iVar8 = iVar3 + 1;
    }
    if (iVar2 <= iVar3) {
      *(int *)(param_1 + 0x84) = iVar8;
    }
    if ((iVar11 < *(int *)(param_1 + 0xa4)) && (iVar11 < *(int *)(param_1 + 0x90))) {
      func_0x0c595fc8(0x2cdfad60,param_1);
      func_0x0c596460();
      iVar8 = *(int *)(param_1 + 0x84);
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
    }
    else if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1f) < 0) {
      iVar8 = *(int *)(param_1 + 0x80);
      iVar11 = func_0x0c596478(param_1);
      if (iVar11 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        iVar4 = 0;
        do {
          iVar9 = func_0x0c597210(param_1,iVar4);
          iVar10 = func_0x0c596168(iVar9,0x2cdfad60);
          if (iVar10 != 0) {
            if (iVar8 == iVar9) break;
            iVar3 = iVar3 + 1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != iVar11);
      }
      iVar8 = *(int *)(param_1 + 0x80);
      iVar11 = func_0x0c596478(param_1);
      if (iVar11 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
        iVar9 = 0;
        iVar10 = 0;
        do {
          iVar5 = func_0x0c597210(param_1,iVar10);
          iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
          iVar10 = iVar10 + 1;
          if (iVar6 != 0) {
            if (iVar9 != 0) {
              iVar4 = iVar4 + 1;
            }
            if (iVar8 == iVar5) {
              iVar9 = iVar6;
            }
          }
        } while (iVar10 != iVar11);
      }
      iVar8 = *(int *)(param_1 + 0x84);
      if ((iVar4 + iVar8 < iVar2) || (iVar2 <= iVar8 - iVar3)) goto LAB_0c8980a8;
    }
    FUN_0c8975ec(param_1,iVar8);
  }
LAB_0c8980a8:
  if (*(char *)(param_1 + 0x94) == '\0') {
    iVar11 = func_0x0c596de8();
  }
  else {
    iVar11 = func_0x0c596fa0(param_1);
  }
  FUN_0c89e7dc(param_1,iVar11,iVar11 * *(int *)(param_1 + 0x90));
  FUN_0c890d60(param_1);
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_0c8866cc(*(int *)(param_1 + 0x7c),iVar2,0);
  }
  FUN_0c895534(param_1);
  return 1;
}


