// indoor_skating @ 0xc0dd9cc  (thumb)

undefined4 indoor_skating(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  int *piStack_44;
  
  iVar10 = param_1[0x6f];
  if (param_1[0x45] != 0) {
    if (*(int *)(iVar10 + 0x38) == 0) {
      FUN_0c0dd4fa();
    }
    *(int *)(iVar10 + 0x38) = *(int *)(iVar10 + 0x38) + -1;
  }
  if (*(int *)(iVar10 + 0x14) != -1) {
    piStack_44 = param_1 + 0x59;
    for (iVar8 = 0; iVar8 < param_1[0x59]; iVar8 = iVar8 + 1) {
      if (param_2 == 0) {
        puVar11 = (undefined2 *)0x0;
      }
      else {
        puVar11 = *(undefined2 **)(param_2 + iVar8 * 4);
      }
      piStack_44 = piStack_44 + 1;
      iVar5 = param_1[*piStack_44 + 0x53];
      iVar12 = iVar10 + *piStack_44 * 4;
      iVar6 = *(int *)(iVar5 + 0x14);
      iVar9 = *(int *)(iVar10 + iVar6 * 4 + 0x3c) + *(int *)(iVar12 + 0x28);
      iVar1 = FUN_0c0da5a4(param_1,iVar9);
      if (iVar1 == 0) {
        *(undefined4 *)(iVar12 + 0x28) = 0;
      }
      else {
        iVar1 = FUN_0c0da5a4(param_1,iVar9 + 1);
        uVar2 = FUN_0c0da5a4(param_1);
        if (uVar2 != 0) {
          while (iVar9 = FUN_0c0da5a4(param_1), iVar9 != 0) {
            uVar2 = uVar2 * 2;
            if (uVar2 == 0x8000) {
LAB_0c0ddb22:
              *(undefined4 *)(*param_1 + 0x14) = 0x7e;
              (**(code **)(*param_1 + 4))(param_1,0xffffffff);
              *(undefined4 *)(iVar10 + 0x14) = 0xffffffff;
              return 1;
            }
          }
        }
        if ((int)uVar2 < (1 << *(sbyte *)((int)param_1 + iVar6 + 0xe4)) >> 1) {
          iVar6 = 0;
        }
        else {
          if ((1 << *(sbyte *)((int)param_1 + iVar6 + 0xf4)) >> 1 < (int)uVar2) {
            iVar6 = iVar1 + 3;
          }
          else {
            iVar6 = iVar1 + 1;
          }
          iVar6 = iVar6 << 2;
        }
        *(int *)(iVar12 + 0x28) = iVar6;
        uVar3 = uVar2;
        while (uVar2 = (int)uVar2 >> 1, uVar2 != 0) {
          iVar6 = FUN_0c0da5a4(param_1);
          if (iVar6 != 0) {
            uVar3 = uVar3 | uVar2;
          }
        }
        if (iVar1 == 0) {
          uVar3 = uVar3 + 1;
        }
        else {
          uVar3 = ~uVar3;
        }
        *(uint *)(iVar12 + 0x18) = uVar3 + *(int *)(iVar12 + 0x18) & 0xffff;
      }
      if (puVar11 != (undefined2 *)0x0) {
        *puVar11 = (short)*(undefined4 *)(iVar12 + 0x18);
      }
      iVar6 = 1;
      iVar1 = *(int *)(iVar5 + 0x18);
      iVar5 = iVar10 + iVar1 * 4;
      do {
        iVar12 = *(int *)(iVar5 + 0x7c) + (iVar6 + -1) * 3;
        iVar9 = FUN_0c0da5a4(param_1,iVar12);
        if (iVar9 != 0) break;
        while (iVar9 = FUN_0c0da5a4(param_1,iVar12 + 1), iVar9 == 0) {
          iVar6 = iVar6 + 1;
          iVar12 = iVar12 + 3;
          if (iVar6 == 0x40) goto LAB_0c0ddb22;
        }
        iVar9 = FUN_0c0da5a4(param_1,iVar10 + 0xbc);
        uVar3 = FUN_0c0da5a4(param_1,iVar12 + 2);
        uVar2 = uVar3;
        if ((uVar3 != 0) && (iVar12 = FUN_0c0da5a4(param_1,iVar12 + 2), iVar12 != 0)) {
          uVar3 = uVar3 << 1;
          if ((int)(uint)*(byte *)((int)param_1 + iVar1 + 0x104) < iVar6) {
            iVar12 = 0xd9;
          }
          else {
            iVar12 = 0xbd;
          }
          iVar12 = *(int *)(iVar5 + 0x7c) + iVar12;
          while (iVar4 = FUN_0c0da5a4(param_1,iVar12), uVar2 = uVar3, iVar4 != 0) {
            uVar3 = uVar3 * 2;
            if (uVar3 == 0x8000) goto LAB_0c0ddb22;
            iVar12 = iVar12 + 1;
          }
        }
        while (uVar2 = (int)uVar2 >> 1, uVar2 != 0) {
          iVar12 = FUN_0c0da5a4(param_1);
          if (iVar12 != 0) {
            uVar3 = uVar3 | uVar2;
          }
        }
        if (iVar9 == 0) {
          uVar7 = (ushort)uVar3 + 1;
        }
        else {
          uVar7 = ~(ushort)uVar3;
        }
        if (puVar11 != (undefined2 *)0x0) {
          puVar11[*(int *)(iVar6 * 4 + 0x2c63c598)] = uVar7;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x40);
    }
  }
  return 1;
}


