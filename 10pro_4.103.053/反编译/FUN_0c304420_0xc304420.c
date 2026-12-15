// FUN_0c304420 @ 0xc304420  (thumb)

undefined4 FUN_0c304420(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puStack_30;
  int *piStack_2c;
  
  iVar4 = param_1[0x6f];
  if (param_1[0x45] != 0) {
    iVar5 = *(int *)(iVar4 + 0x38);
    if (iVar5 == 0) {
      FUN_0c303eac();
      iVar5 = *(int *)(iVar4 + 0x38);
    }
    *(int *)(iVar4 + 0x38) = iVar5 + -1;
  }
  if ((*(int *)(iVar4 + 0x14) != -1) && (0 < param_1[0x59])) {
    puStack_30 = (undefined4 *)(param_2 + -4);
    piStack_2c = param_1 + 0x59;
    iVar5 = 0;
    do {
      piStack_2c = piStack_2c + 1;
      puStack_30 = puStack_30 + 1;
      puVar3 = (undefined2 *)*puStack_30;
      iVar7 = *(int *)(param_1[*piStack_2c + 0x53] + 0x14);
      iVar8 = iVar4 + *piStack_2c * 4;
      iVar9 = iVar4 + iVar7 * 4;
      iVar6 = *(int *)(iVar9 + 0x3c) + *(int *)(iVar8 + 0x28);
      iVar1 = FUN_0c30428c(param_1,iVar6);
      if (iVar1 == 0) {
        uVar2 = *(uint *)(iVar8 + 0x18);
        *(undefined4 *)(iVar8 + 0x28) = 0;
      }
      else {
        iVar1 = FUN_0c30428c(param_1,iVar6 + 1);
        iVar6 = iVar6 + iVar1 + 2;
        uVar2 = FUN_0c30428c(param_1,iVar6);
        if (uVar2 == 0) {
          if (1 << *(sbyte *)((int)param_1 + iVar7 + 0xe4) < 2) {
            uVar10 = 0;
            goto LAB_0c30454e;
          }
          *(undefined4 *)(iVar8 + 0x28) = 0;
        }
        else {
          iVar6 = *(int *)(iVar9 + 0x3c) + 0x14;
          while (iVar9 = FUN_0c30428c(param_1,iVar6), iVar9 != 0) {
            uVar2 = uVar2 * 2;
            if (uVar2 == 0x8000) {
              *(undefined4 *)(*param_1 + 0x14) = 0x7e;
              (**(code **)(*param_1 + 4))(param_1,0xffffffff);
              *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
              return 1;
            }
            iVar6 = iVar6 + 1;
          }
          uVar10 = (int)uVar2 >> 1;
          iVar9 = 0;
          if ((1 << *(sbyte *)((int)param_1 + iVar7 + 0xe4)) >> 1 <= (int)uVar2) {
LAB_0c30454e:
            if ((1 << (uint)*(byte *)((int)param_1 + iVar7 + 0xf4)) >> 1 < (int)uVar2) {
              iVar9 = iVar1 + 3;
            }
            else {
              iVar9 = iVar1 + 1;
            }
            iVar9 = iVar9 << 2;
          }
          *(int *)(iVar8 + 0x28) = iVar9;
          for (; uVar10 != 0; uVar10 = (int)uVar10 >> 1) {
            iVar7 = FUN_0c30428c(param_1,iVar6 + 0xe);
            if (iVar7 != 0) {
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
        uVar2 = uVar2 + *(int *)(iVar8 + 0x18) & 0xffff;
        *(uint *)(iVar8 + 0x18) = uVar2;
      }
      iVar5 = iVar5 + 1;
      *puVar3 = (short)(uVar2 << (param_1[0x67] & 0xffU));
    } while (iVar5 < param_1[0x59]);
  }
  return 1;
}


