// FUN_0c455a30 @ 0xc455a30  (thumb)

void FUN_0c455a30(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined *puStack_7c;
  undefined *puStack_6c;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  uStack_84 = param_4;
  if ((param_2 & 0xffff) == 2) {
    if (*(short *)(param_1 + 0x89c) != 2) {
      uStack_84 = 0xffffffb7;
    }
  }
  else if (((param_2 & 0xffff) == 1) && (*(short *)(param_1 + 0x89c) != 1)) {
    uStack_84 = 0x49;
  }
  uStack_88 = param_3;
  iVar2 = func_0x0c4c81d8(param_1);
  piVar3 = (int *)func_0x0c4c83e0(iVar2 * 0x14);
  piVar4 = (int *)func_0x0c4c83e0(iVar2 * 0x14);
  if (piVar3 == (int *)0x0) {
    if (piVar4 == (int *)0x0) {
      return;
    }
    goto LAB_0c455c2c;
  }
  if (piVar4 == (int *)0x0) {
    func_0x0c4c7aa8(piVar3);
    return;
  }
  if (iVar2 != 0) {
    iVar10 = 0;
    piVar9 = piVar3;
    do {
      iVar5 = func_0x0c4c86e0(param_1,iVar10);
      *piVar9 = iVar5;
      iVar10 = iVar10 + 1;
      piVar9[1] = **(int **)(iVar5 + 0x18);
      piVar9[2] = *(int *)(*(int *)(iVar5 + 0x18) + 4);
      piVar9[3] = *(int *)(*(int *)(iVar5 + 0x18) + 8);
      piVar9[4] = *(int *)(*(int *)(iVar5 + 0x18) + 0xc);
      piVar9 = piVar9 + 5;
    } while (iVar10 != iVar2);
  }
  *(uint *)(param_1 + 0x89c) = param_2;
  uVar6 = func_0x0c4c81d8(param_1);
  sVar1 = *(short *)(param_1 + 0x89c);
  if (sVar1 == 2) {
    *(undefined4 *)(param_1 + 0x70) = 2;
    *(undefined4 *)(param_1 + 0x68) = 1;
    *(undefined4 *)(param_1 + 0x6c) = 1;
    *(undefined4 *)(param_1 + 0x78) = 3;
    *(undefined4 *)(param_1 + 0x74) = 5;
LAB_0c455b20:
    FUN_0c9a7288(param_1,1);
  }
  else {
    if (sVar1 == 1) {
      *(undefined4 *)(param_1 + 0x68) = 1;
      *(undefined4 *)(param_1 + 0x6c) = 1;
      if (uVar6 < 4) {
        uVar8 = 4;
      }
      else {
        uVar8 = 3;
      }
      *(undefined4 *)(param_1 + 0x70) = uVar8;
      *(undefined4 *)(param_1 + 0x74) = 7;
      *(undefined4 *)(param_1 + 0x78) = 3;
      goto LAB_0c455b20;
    }
    if (sVar1 != 3) goto LAB_0c455b20;
    if (uVar6 < 2) {
      uVar8 = 4;
    }
    else {
      uVar8 = 3;
    }
    *(undefined4 *)(param_1 + 0x70) = uVar8;
    *(undefined4 *)(param_1 + 0x74) = 7;
    *(undefined4 *)(param_1 + 0x68) = 1;
    *(undefined4 *)(param_1 + 0x6c) = 1;
    *(undefined4 *)(param_1 + 0x78) = 1;
    FUN_0c9a7288(param_1,2);
  }
  FUN_0c4552d0(param_1,&uStack_88,0);
  if (iVar2 == 0) {
    func_0x0c4c8930(&iStack_80);
    uStack_50 = 200;
    uStack_60 = 0x1c05a131;
    uStack_58 = 0x80000000;
    uStack_54 = 100;
    puStack_6c = &UNK_0c5148dd;
    puStack_7c = &UNK_0c5147dd;
    uStack_5c = 0;
  }
  else {
    iVar10 = 0;
    piVar9 = piVar4;
    do {
      iVar5 = func_0x0c4c86e0(param_1,iVar10);
      *piVar9 = iVar5;
      iVar10 = iVar10 + 1;
      piVar9[1] = **(int **)(iVar5 + 0x18);
      piVar9[2] = *(int *)(*(int *)(iVar5 + 0x18) + 4);
      piVar9[3] = *(int *)(*(int *)(iVar5 + 0x18) + 8);
      piVar9[4] = *(int *)(*(int *)(iVar5 + 0x18) + 0xc);
      piVar9 = piVar9 + 5;
    } while (iVar10 != iVar2);
    func_0x0c4c8930(&iStack_80);
    uStack_50 = 200;
    iVar5 = 0;
    uStack_58 = 0x80000000;
    uStack_54 = 100;
    iVar10 = iVar2 * 4 + iVar10;
    uStack_60 = 0x1c05a131;
    uStack_5c = 0;
    puStack_6c = &UNK_0c5148dd;
    puStack_7c = &UNK_0c5147dd;
    piVar9 = piVar4;
    do {
      while (iVar2 = func_0x0c4c8348(piVar3[iVar5]), iVar2 != 0) {
        piVar7 = (int *)func_0x0c4c83e0(0x20);
        if (piVar7 == (int *)0x0) {
          FUN_0c130d20(3,0x2cb99c54,0x2cb999d0,0x2cd1ff8c);
          func_0x0c4c7aa8(piVar3);
          goto LAB_0c455c2c;
        }
        iVar2 = (piVar3 + iVar5 + 1)[1];
        *piVar7 = piVar3[iVar5 + 1];
        piVar7[1] = iVar2;
        iVar2 = piVar9[2];
        piVar7[2] = piVar9[1];
        piVar7[3] = iVar2;
        iVar2 = (piVar3 + iVar5 + 3)[1];
        piVar7[4] = piVar3[iVar5 + 3];
        piVar7[5] = iVar2;
        iVar2 = piVar9[4];
        piVar7[6] = piVar9[3];
        piVar7[7] = iVar2;
        iStack_80 = piVar3[iVar5];
        iVar5 = iVar5 + 5;
        piStack_64 = piVar7;
        func_0x0c4c7ce0(&iStack_80);
        piVar9 = piVar9 + 5;
        if (iVar10 == iVar5) goto LAB_0c455c26;
      }
      iVar5 = iVar5 + 5;
      piVar9 = piVar9 + 5;
    } while (iVar10 != iVar5);
  }
LAB_0c455c26:
  func_0x0c4c7aa8(piVar3);
LAB_0c455c2c:
  func_0x0c4c7aa8(piVar4);
  return;
}


