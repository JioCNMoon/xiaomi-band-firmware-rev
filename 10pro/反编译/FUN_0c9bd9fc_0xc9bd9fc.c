// FUN_0c9bd9fc @ 0xc9bd9fc  (thumb)

void FUN_0c9bd9fc(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar11 = param_4;
  iVar6 = param_5;
  FUN_0c130d20(6,0x2ccb0518,0x2cbcb09c,0x2cdbc0a4,param_4,param_5);
  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  if (param_3[0x19] == 0) {
    return;
  }
  if (param_3[0x1a] == 0) {
    return;
  }
  if ((param_3[0x1f] == 0) || (param_3[0x20] == 0)) {
    FUN_0c130d20(3,0x2ccb0550,0x2cb8991c,0x2cdbc0a4,uVar11,iVar6);
    return;
  }
  uVar1 = func_0x0ca00be0();
  iVar2 = FUN_0c9d54c4(param_1,*param_3,param_4);
  if (iVar2 == 0) {
    return;
  }
  if (*(int **)(iVar2 + 0x1c) == (int *)0x0) {
    return;
  }
  iVar10 = **(int **)(iVar2 + 0x1c);
  if (iVar10 == 0) {
    return;
  }
  if ((*(uint *)(iVar2 + 0xc) != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
    uVar8 = 0;
    piVar4 = (int *)(*(int *)(iVar2 + 0x10) + -4);
    do {
      piVar4 = piVar4 + 1;
      if (param_5 == *piVar4) {
        iVar2 = param_3[0x1f];
        if (iVar2 == 0) goto LAB_0c9bdc10;
        iVar5 = param_3[0x20];
        iVar9 = 0;
        iVar7 = iVar5;
        goto LAB_0c9bdabc;
      }
      uVar8 = uVar8 + 1;
    } while (*(uint *)(iVar2 + 0xc) != uVar8);
  }
  uVar1 = 0x2ccaeb9c;
  goto LAB_0c9bdafe;
LAB_0c9bdb40:
  iVar7 = *(int *)(iVar2 + uVar12 * 8 + 4);
  uVar11 = *(undefined4 *)(iVar2 + uVar12 * 8);
  if (iVar10 == 0) {
LAB_0c9bdb74:
    FUN_0c9d54f4(param_1,*param_3,param_4);
    uVar11 = func_0x0ca008f0(uVar1);
    FUN_0c130d20(6,0x2ccb05f4,0x2cbcb09c,0x2cdbc0a4,uVar11);
    return;
  }
  iVar9 = 0;
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    if (*(int *)(param_3[0x1a] + 8 + iVar9) == iVar7) {
      iVar2 = FUN_0c9d54c4(param_1,uVar11,iVar7);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2ccb0628,0x2cb8991c,0x2cdbc094);
        uVar13 = *(uint *)(iVar6 + 8);
      }
      else if ((*(uint *)(iVar2 + 0xc) == 0) || (*(int *)(iVar2 + 0x10) == 0)) {
        FUN_0c130d20(3,0x2ccb064c,0x2cb8991c,0x2cdbc094);
        FUN_0c9d54f4(param_1,uVar11,iVar7);
        uVar13 = *(uint *)(iVar6 + 8);
      }
      else if (uVar8 < *(uint *)(iVar2 + 0xc)) {
        iVar10 = *(int *)(*(int *)(iVar2 + 0x10) + uVar8 * 4);
        iVar2 = uVar8 * 4;
        FUN_0c9d54f4(param_1,uVar11,iVar7);
        if (-1 < iVar10) {
          iVar2 = param_3[0x1a] + iVar9;
        }
        if (-1 < iVar10) {
          *(int *)(iVar2 + 0xc) = iVar10;
        }
        uVar13 = *(uint *)(iVar6 + 8);
      }
      else {
        FUN_0c9d54f4(param_1,uVar11,iVar7);
        uVar13 = *(uint *)(iVar6 + 8);
      }
      uVar12 = uVar12 + 1;
      if (uVar13 <= uVar12) goto LAB_0c9bdb74;
      iVar10 = param_3[0x19];
      iVar2 = *(int *)(iVar6 + 0xc);
      goto LAB_0c9bdb40;
    }
    iVar9 = iVar9 + 0x10;
  } while (iVar10 != iVar5);
  uVar12 = uVar12 + 1;
  if (uVar13 <= uVar12) goto LAB_0c9bdb74;
  goto LAB_0c9bdb40;
  while (iVar9 = iVar9 + 1, iVar2 != iVar9) {
LAB_0c9bdabc:
    if (*(int *)(iVar7 + 4) == 0) {
      FUN_0c130d20(3,0x2ccb057c,0x2cb8991c,0x2cdbc0a4,iVar9,iVar6);
      FUN_0c9d54f4(param_1,*param_3,param_4);
      return;
    }
    iVar3 = func_0x0ca00a48(*(int *)(iVar7 + 4),iVar10);
    iVar7 = iVar7 + 0x10;
    if (iVar3 == 0) {
      *(uint *)(iVar5 + iVar9 * 0x10) = uVar8;
      iVar6 = param_3[0x20] + iVar9 * 0x10;
      uVar13 = *(uint *)(iVar6 + 8);
      if (uVar13 == 0) goto LAB_0c9bdb74;
      iVar2 = *(int *)(iVar6 + 0xc);
      iVar10 = param_3[0x19];
      uVar12 = 0;
      goto LAB_0c9bdb40;
    }
  }
LAB_0c9bdc10:
  uVar1 = 0x2ccb05ac;
LAB_0c9bdafe:
  FUN_0c130d20(4,uVar1,0x2cb8991c,0x2cdbc0a4,uVar11,iVar6);
  FUN_0c9d54f4(param_1,*param_3,param_4);
  return;
}


