// FUN_0c78a7f4 @ 0xc78a7f4  (thumb)

void FUN_0c78a7f4(int *param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  if ((int)param_2 < 0) {
    FUN_0c130d20(4,0x2cc86778,0x2cda1988,0x6e);
    FUN_0c78a5dc(param_1[0x26]);
    FUN_0c220af0(param_1);
    return;
  }
  iVar7 = *param_1;
  if (param_2 == 0) {
    return;
  }
  uVar6 = *(uint *)(iVar7 + 0x598);
  uVar8 = param_2;
  if (0xb < uVar6) {
    do {
      uVar1 = FUN_0c12895c(*(undefined4 *)(iVar7 + 0x5a4));
      do {
        iVar9 = *(int *)(iVar7 + 0x598) + -0xc;
        iVar5 = *param_3 + (param_2 - uVar8);
        iVar2 = *(int *)(iVar7 + 0x5a8) + 0xc;
        if (iVar9 + uVar8 < uVar1) {
          func_0x0c4c8db0(iVar2 + iVar9,iVar5,uVar8);
          iVar2 = *(int *)(iVar7 + 0x598) + uVar8;
          *(int *)(iVar7 + 0x598) = iVar2;
          FUN_0c130d20(6,0x2cc867d4,0x2cda1988,0xa8,iVar2);
          return;
        }
        func_0x0c4c8db0(iVar2 + iVar9,iVar5,uVar1 - iVar9);
        is_gnss_c2t_chip(param_1,*(undefined4 *)(iVar7 + 0x5a8));
        FUN_0c78982c(*(undefined4 *)(iVar7 + 0x5a8));
        uVar6 = 0;
        uVar1 = (iVar9 + uVar8) - uVar1;
        *(undefined4 *)(iVar7 + 0x598) = 0;
        *(undefined4 *)(iVar7 + 0x59c) = 0;
        *(undefined4 *)(iVar7 + 0x5a0) = 0;
        *(undefined4 *)(iVar7 + 0x5a4) = 0;
        *(undefined4 *)(iVar7 + 0x5a8) = 0;
        if ((int)uVar1 < 1) {
          return;
        }
        iVar2 = *param_3 + (param_2 - uVar1);
        if (uVar1 < 0xc) goto LAB_0c78a92a;
LAB_0c78a890:
        func_0x0c4c8db0(iVar7 + 0x59c + uVar6,iVar2,0xc - uVar6);
        iVar2 = *(int *)(iVar7 + 0x598);
        *(undefined4 *)(iVar7 + 0x598) = 0xc;
        uVar8 = (uVar1 - 0xc) + iVar2;
        uVar3 = FUN_0c12893c(*(undefined2 *)(iVar7 + 0x59c));
        uVar4 = FUN_0c12893c(*(undefined2 *)(iVar7 + 0x5a0));
        uVar1 = FUN_0c12895c(*(undefined4 *)(iVar7 + 0x5a4));
        if (*(int *)(iVar7 + 0x5a8) != 0) {
          FUN_0c78982c(*(int *)(iVar7 + 0x5a8));
        }
        iVar2 = FUN_0c7897f0(uVar3,uVar4,uVar1);
        *(int *)(iVar7 + 0x5a8) = iVar2;
        if (iVar2 == 0) {
          return;
        }
      } while (uVar1 != 0);
    } while( true );
  }
  iVar2 = *param_3;
  uVar1 = param_2;
  if (0xb < param_2 + uVar6) goto LAB_0c78a890;
LAB_0c78a92a:
  func_0x0c4c8db0(iVar7 + 0x59c + uVar6,iVar2,uVar1);
  iVar2 = uVar1 + *(int *)(iVar7 + 0x598);
  *(int *)(iVar7 + 0x598) = iVar2;
  FUN_0c130d20(6,0x2cc867a4,0x2cda1988,0x83,iVar2);
  return;
}


