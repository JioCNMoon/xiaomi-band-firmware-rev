// FUN_0c42aa34 @ 0xc42aa34  (thumb)

/* WARNING: Possible PIC construction at 0x0c423efc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c423f76: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c423f7a) */

void FUN_0c42aa34(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  undefined4 in_stack_00000000;
  uint auStack_34 [6];
  int aiStack_1c [2];
  
  auStack_34[3] = in_stack_00000000;
  FUN_0c4402b0();
  iVar4 = *(int *)(param_1 + 0xf4);
  if (iVar4 != 0) {
    iVar4 = FUN_0c3e4bbc();
    if (iVar4 == 0) {
      iVar4 = FUN_0c423f90(param_1,0xb5);
      iVar5 = FUN_0c423f90(param_1,0x48);
      if (iVar4 == 0) {
        if ((iVar5 != 0) && (iVar4 = FUN_0c43c90c(param_1), iVar4 == 0)) {
          uVar6 = func_0x0c597298(*(undefined4 *)(param_1 + 8));
          iVar4 = func_0x0c596100(uVar6,0,1);
          aiStack_1c[0] = iVar4;
          iVar5 = func_0x0c596100(*(undefined4 *)(param_1 + 8),0,1);
          aiStack_1c[0] = iVar4;
          FUN_0c43ed10(param_1,0xb5,iVar4,aiStack_1c);
          if (aiStack_1c[0] < iVar5) {
            func_0x0c596f08(*(undefined4 *)(param_1 + 8),(iVar4 - aiStack_1c[0]) / 2);
            func_0x0c5964c0(*(undefined4 *)(param_1 + 8),aiStack_1c[0]);
          }
        }
LAB_0c42aaa8:
        uVar7 = 0;
      }
      else {
        if (iVar5 == 0) {
          iVar4 = FUN_0c43c90c(param_1);
          if (iVar4 == 0) {
            uVar6 = func_0x0c597298(*(undefined4 *)(param_1 + 8));
            iVar4 = func_0x0c596100(uVar6,0,2);
            aiStack_1c[0] = iVar4;
            iVar5 = func_0x0c596100(*(undefined4 *)(param_1 + 8),0,2);
            aiStack_1c[0] = iVar4;
            FUN_0c43ed10(param_1,0x48,iVar4,aiStack_1c);
            if (aiStack_1c[0] < iVar5) {
              func_0x0c5970e8(*(undefined4 *)(param_1 + 8),(iVar4 - aiStack_1c[0]) / 2);
              func_0x0c596670(*(undefined4 *)(param_1 + 8),aiStack_1c[0]);
            }
          }
          goto LAB_0c42aaa8;
        }
        uVar7 = *(undefined1 *)(param_1 + 0xea);
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
      if (iVar4 == 0) {
        return;
      }
      iVar5 = *(int *)(iVar4 + 0x44);
      if (iVar5 < 1) {
        return;
      }
      iVar9 = *(int *)(iVar4 + 0x48);
      if (iVar9 < 1) {
        return;
      }
      uVar6 = *(undefined4 *)(param_1 + 8);
      uVar1 = func_0x0c596100(uVar6,0,0x30);
      auStack_34[0] = uVar1;
      uVar2 = func_0x0c596100(uVar6,0);
      auStack_34[0] = uVar2;
      iVar3 = func_0x0c596100(uVar6,0,2);
      iVar3 = iVar3 + uVar1 * -2;
      iVar8 = uVar2 + uVar1 * -2;
      auStack_34[0] = 0;
      auStack_34[1] = 0;
      auStack_34[2] = 0;
      uVar2 = (iVar9 + -1 + iVar3 * 0x100) / iVar9 & 0xffff;
      func_0x0c596000(*(undefined4 *)(iVar4 + 0x34),auStack_34);
      uVar1 = (iVar5 + -1 + iVar8 * 0x100) / iVar5 & 0xffff;
      if ((int)((auStack_34[0] >> 0x10) << 0x18) < 0) {
        func_0x0c596cf0(*(undefined4 *)(param_1 + 8),0x100000);
      }
      else {
        func_0x0c5964b8();
      }
      switch(uVar7) {
      case 0:
        if (iVar8 * iVar9 - iVar3 * iVar5 != 0 && iVar3 * iVar5 <= iVar8 * iVar9) {
          uVar1 = uVar2;
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
        if (iVar4 == 0) {
          return;
        }
        if ((uVar1 == *(uint *)(iVar4 + 0x50)) && (uVar1 == *(uint *)(iVar4 + 0x54))) {
          return;
        }
        if (uVar1 == 0) {
          uVar1 = 1;
        }
        break;
      case 1:
        if (iVar8 * iVar9 - iVar3 * iVar5 != 0 && iVar3 * iVar5 <= iVar8 * iVar9) {
          uVar2 = uVar1;
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
        if (iVar4 == 0) {
          return;
        }
        if ((uVar2 == *(uint *)(iVar4 + 0x50)) && (uVar2 == *(uint *)(iVar4 + 0x54))) {
          return;
        }
        if (uVar2 == 0) {
          uVar2 = 1;
        }
        *(uint *)(iVar4 + 0x50) = uVar2;
        *(uint *)(iVar4 + 0x54) = uVar2;
        func_0x0c597010();
        uVar6 = *(undefined4 *)(param_1 + 8);
        goto SUB_0c596820;
      case 2:
        iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
        if (iVar4 == 0) {
          return;
        }
        if ((*(int *)(iVar4 + 0x50) == 0x100) && (*(int *)(iVar4 + 0x54) == 0x100)) {
          return;
        }
        uVar1 = 0x100;
        break;
      case 3:
        if ((iVar8 < iVar5) || (iVar3 < iVar9)) {
          FUN_0c423e1c(param_1,0);
        }
        else {
          FUN_0c423e1c(param_1,2);
        }
      default:
        return;
      }
      *(uint *)(iVar4 + 0x50) = uVar1;
      *(uint *)(iVar4 + 0x54) = uVar1;
      func_0x0c597010();
      uVar6 = *(undefined4 *)(param_1 + 8);
      goto SUB_0c596820;
    }
    iVar4 = *(int *)(param_1 + 0xf4);
  }
  iVar4 = *(int *)(iVar4 + 0x20);
  if ((iVar4 == 0) || ((*(int *)(iVar4 + 0x50) == 0x100 && (*(int *)(iVar4 + 0x54) == 0x100)))) {
    return;
  }
  *(undefined4 *)(iVar4 + 0x50) = 0x100;
  *(undefined4 *)(iVar4 + 0x54) = 0x100;
  func_0x0c597010();
  uVar6 = *(undefined4 *)(param_1 + 8);
SUB_0c596820:
  (*(code *)0x1c02b969)(uVar6);
  return;
}


