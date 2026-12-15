// FUN_0c400198 @ 0xc400198  (thumb)

void FUN_0c400198(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  iVar1 = (**(code **)(*param_1 + 0x40))();
  iVar6 = param_1[1];
  iVar2 = FUN_0c41cfe8(iVar6);
  FUN_0ca4584c();
  if ((iVar1 != 0) && (iVar6 = FUN_0c41cfd8(iVar6,iVar1), iVar6 != 0)) {
    iVar10 = *param_2;
    iVar6 = param_2[1];
    uVar7 = *(uint *)(iVar1 + 0x48);
    if (uVar7 != 0) {
      uVar4 = (iVar6 * 0x5bd1e995 ^ (uint)(iVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
              ((iVar10 * 0x5bd1e995 ^ (uint)(iVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8
              ) * 0x5bd1e995;
      uVar4 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
      uVar8 = uVar7 - 1;
      uVar4 = uVar4 ^ uVar4 >> 0xf;
      if ((uVar7 & uVar8) == 0) {
        uVar9 = uVar4 & uVar8;
      }
      else {
        uVar9 = uVar4;
        if (uVar7 <= uVar4) {
          uVar9 = uVar4 - uVar7 * (uVar4 / uVar7);
        }
      }
      piVar5 = *(int **)(*(int *)(iVar1 + 0x44) + uVar9 * 4);
      if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
        if ((uVar7 & uVar8) == 0) {
          do {
            if (uVar4 == piVar5[1]) {
              if (iVar6 == piVar5[3] && iVar10 == piVar5[2]) goto LAB_0c40025e;
            }
            else if (uVar9 != (uVar8 & piVar5[1])) break;
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
        else {
          do {
            uVar8 = piVar5[1];
            if (uVar8 == uVar4) {
              if (iVar6 == piVar5[3] && iVar10 == piVar5[2]) goto LAB_0c40025e;
            }
            else {
              if (uVar7 <= uVar8) {
                uVar8 = uVar8 - uVar7 * (uVar8 / uVar7);
              }
              if (uVar8 != uVar9) break;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
      }
    }
  }
LAB_0c400284:
  if (iVar2 != 0) {
    FUN_0ca458a8(iVar2);
  }
  return;
LAB_0c40025e:
  piVar3 = *(int **)(iVar1 + 0xac);
  piStack_2c = piVar5 + 4;
  iStack_34 = iVar1;
  piStack_30 = param_2;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xdc))(piVar3,*(int *)(iVar1 + 4) + 0xa0,&iStack_34);
    FUN_0c402c90(*(int *)(iVar1 + 4) + 0xcc);
  }
  goto LAB_0c400284;
}


