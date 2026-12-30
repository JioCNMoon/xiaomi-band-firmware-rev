// FUN_0c53aa50 @ 0xc53aa50  (thumb)

void FUN_0c53aa50(char *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  
  iVar3 = *(int *)(iRam20119b58 + 0x118);
  iVar10 = *(int *)(iVar3 + 4);
  if (iVar3 == iVar10) {
    return;
  }
  while (*(int *)(iVar10 + 0x20) != *(int *)(param_1 + 8)) {
    iVar10 = *(int *)(iVar10 + 4);
    if (iVar3 == iVar10) {
      return;
    }
  }
  if (iVar3 == iVar10) {
    return;
  }
  if (*param_1 == '\0') {
    iVar3 = *(int *)(iVar10 + 0x2c);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6b0,0x2cb45714);
    }
    else if (*(int *)(iVar3 + 0xc) != 0) {
      piVar6 = (int *)(*(int *)(iVar3 + 0x10) + -4);
      iVar7 = 0;
      do {
        piVar6 = piVar6 + 1;
        if (*(int *)(param_1 + 0xc) == *piVar6) goto LAB_0c53aa88;
        iVar7 = iVar7 + 1;
      } while (iVar7 != *(int *)(iVar3 + 0xc));
    }
  }
  iVar7 = 0;
LAB_0c53aa88:
  *(int *)(iVar10 + 0x10) = iVar7;
  uVar8 = *(undefined4 *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar10 + 0x18) = uVar8;
  uVar8 = *(undefined4 *)(iVar10 + 0x1c);
  *(undefined4 *)(iVar10 + 0x20) = uVar1;
  *(undefined4 *)(iVar10 + 0x24) = uVar4;
  uVar1 = *(undefined4 *)(iVar10 + 0x24);
  FUN_0c130d20(6,0x2cbccf1c,0x2cbcc0bc,0x2cd2f5d4,*(undefined4 *)(iVar10 + 0x20),uVar1,uVar8);
  puVar9 = *(undefined4 **)(iRam20119b4c + 0x68);
  if (*(int *)(iRam20119b4c + 100) != 0) {
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      if (puVar9[2] == *(int *)(param_1 + 8)) {
        uVar4 = *(undefined4 *)(param_1 + 4);
        uVar2 = *(undefined4 *)(param_1 + 8);
        uVar5 = *(undefined4 *)(param_1 + 0xc);
        *puVar9 = *(undefined4 *)param_1;
        puVar9[1] = uVar4;
        puVar9[2] = uVar2;
        puVar9[3] = uVar5;
        break;
      }
      puVar9 = puVar9 + 4;
    } while (*(int *)(iRam20119b4c + 100) != iVar3);
  }
  if (iRam20119b44 != 0) {
    FUN_0c9d6c28(iRam20119b44,iRam20119b4c,*(undefined4 *)(iVar10 + 0x20),
                 *(undefined4 *)(iVar10 + 0x24));
    FUN_0c53a7c0(iRam20119b58,7);
    FUN_0c9d6a2c(iRam20119b44,param_1);
    return;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f5d4,0x2cbccc14,uVar1,uVar8);
  return;
}


