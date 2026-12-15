// FUN_0c304908 @ 0xc304908  (thumb)

undefined4 FUN_0c304908(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iStack_38;
  undefined2 *puStack_30;
  int *piStack_2c;
  
  iVar7 = param_1[0x6f];
  if (param_1[0x45] != 0) {
    if (*(int *)(iVar7 + 0x38) == 0) {
      FUN_0c303eac();
      *(int *)(iVar7 + 0x38) = *(int *)(iVar7 + 0x38) + -1;
    }
    else {
      *(int *)(iVar7 + 0x38) = *(int *)(iVar7 + 0x38) + -1;
    }
  }
  if ((*(int *)(iVar7 + 0x14) != -1) && (0 < param_1[0x59])) {
    iStack_38 = 0;
    piStack_2c = param_1 + 0x59;
    do {
      if (param_2 == 0) {
        puStack_30 = (undefined2 *)0x0;
      }
      else {
        puStack_30 = *(undefined2 **)(param_2 + iStack_38 * 4);
      }
      piStack_2c = piStack_2c + 1;
      iVar8 = param_1[*piStack_2c + 0x53];
      iVar5 = iVar7 + *piStack_2c * 4;
      iVar4 = *(int *)(iVar8 + 0x14);
      iVar9 = iVar7 + iVar4 * 4;
      iVar6 = *(int *)(iVar9 + 0x3c) + *(int *)(iVar5 + 0x28);
      iVar1 = FUN_0c30428c(param_1,iVar6);
      if (iVar1 == 0) {
        *(undefined4 *)(iVar5 + 0x28) = 0;
      }
      else {
        iVar1 = FUN_0c30428c(param_1,iVar6 + 1);
        iVar6 = iVar6 + iVar1 + 2;
        uVar2 = FUN_0c30428c(param_1,iVar6);
        if (uVar2 == 0) {
          if (1 << *(sbyte *)((int)param_1 + iVar4 + 0xe4) < 2) {
            uVar10 = 0;
LAB_0c304aa2:
            if ((1 << *(sbyte *)((int)param_1 + iVar4 + 0xf4)) >> 1 < (int)uVar2) {
              iVar9 = iVar1 + 3;
            }
            else {
              iVar9 = iVar1 + 1;
            }
            iVar9 = iVar9 << 2;
            goto LAB_0c304ab8;
          }
          *(undefined4 *)(iVar5 + 0x28) = 0;
        }
        else {
          iVar6 = *(int *)(iVar9 + 0x3c) + 0x14;
          while (iVar9 = FUN_0c30428c(param_1,iVar6), iVar9 != 0) {
            uVar2 = uVar2 * 2;
            if (uVar2 == 0x8000) {
LAB_0c304a1a:
              *(undefined4 *)(*param_1 + 0x14) = 0x7e;
              (**(code **)(*param_1 + 4))(param_1,0xffffffff);
              *(undefined4 *)(iVar7 + 0x14) = 0xffffffff;
              return 1;
            }
            iVar6 = iVar6 + 1;
          }
          uVar10 = (int)uVar2 >> 1;
          iVar9 = 0;
          if ((1 << *(sbyte *)((int)param_1 + iVar4 + 0xe4)) >> 1 <= (int)uVar2) goto LAB_0c304aa2;
LAB_0c304ab8:
          *(int *)(iVar5 + 0x28) = iVar9;
          for (; uVar10 != 0; uVar10 = (int)uVar10 >> 1) {
            iVar4 = FUN_0c30428c(param_1,iVar6 + 0xe);
            if (iVar4 != 0) {
              uVar2 = uVar2 | uVar10;
            }
          }
        }
        if (iVar1 == 0) {
          uVar2 = uVar2 + 1;
        }
        else {
          uVar2 = ~uVar2;
        }
        *(uint *)(iVar5 + 0x18) = uVar2 + *(int *)(iVar5 + 0x18) & 0xffff;
      }
      if (puStack_30 != (undefined2 *)0x0) {
        *puStack_30 = (short)*(undefined4 *)(iVar5 + 0x18);
      }
      iVar4 = 1;
      iVar1 = *(int *)(iVar8 + 0x18);
      iVar5 = iVar7 + iVar1 * 4;
      do {
        iVar8 = *(int *)(iVar5 + 0x7c) + (iVar4 + -1) * 3;
        iVar6 = FUN_0c30428c(param_1,iVar8);
        if (iVar6 != 0) break;
        while (iVar6 = FUN_0c30428c(param_1,iVar8 + 1), iVar6 == 0) {
          iVar4 = iVar4 + 1;
          iVar8 = iVar8 + 3;
          if (iVar4 == 0x40) goto LAB_0c304a1a;
        }
        iVar6 = FUN_0c30428c(param_1,iVar7 + 0xbc);
        iVar8 = iVar8 + 2;
        uVar2 = FUN_0c30428c(param_1,iVar8);
        if (uVar2 == 0) {
          uVar3 = 1;
        }
        else {
          iVar9 = FUN_0c30428c(param_1,iVar8);
          if (iVar9 != 0) {
            uVar2 = uVar2 << 1;
            if ((int)(uint)*(byte *)((int)param_1 + iVar1 + 0x104) < iVar4) {
              iVar8 = 0xd9;
            }
            else {
              iVar8 = 0xbd;
            }
            iVar8 = *(int *)(iVar5 + 0x7c) + iVar8;
            while (iVar9 = FUN_0c30428c(param_1,iVar8), iVar9 != 0) {
              uVar2 = uVar2 * 2;
              if (uVar2 == 0x8000) goto LAB_0c304a1a;
              iVar8 = iVar8 + 1;
            }
          }
          uVar10 = uVar2;
          while (uVar10 = (int)uVar10 >> 1, uVar10 != 0) {
            iVar9 = FUN_0c30428c(param_1,iVar8 + 0xe);
            if (iVar9 != 0) {
              uVar2 = uVar2 | uVar10;
            }
          }
          uVar3 = (short)uVar2 + 1;
        }
        if (iVar6 != 0) {
          uVar3 = ~(ushort)uVar2;
        }
        if (puStack_30 != (undefined2 *)0x0) {
          puStack_30[*(int *)(iVar4 * 4 + 0x2cd9e1b8)] = uVar3;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x40);
      iStack_38 = iStack_38 + 1;
    } while (iStack_38 < param_1[0x59]);
  }
  return 1;
}


