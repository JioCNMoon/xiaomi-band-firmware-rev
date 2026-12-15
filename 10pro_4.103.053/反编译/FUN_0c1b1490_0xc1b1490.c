// FUN_0c1b1490 @ 0xc1b1490  (thumb)

void FUN_0c1b1490(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  iVar8 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(iVar8 + 0x20);
  iVar3 = *(int *)(iVar8 + 0x18);
  iVar7 = iVar5 * 4;
  if (param_2 < iVar5) {
    if (iVar5 < 1) {
      iVar3 = FUN_0c1aca6c(param_1,iVar3,iVar7);
    }
    else {
      piVar6 = (int *)(iVar3 + -4);
      piVar9 = piVar6 + iVar5;
      do {
        piVar6 = piVar6 + 1;
        iVar1 = *piVar6;
        *piVar6 = 0;
        if (iVar1 != 0) {
          do {
            iVar2 = *(int *)(iVar1 + 0xc);
            uVar4 = param_2 - 1U & *(uint *)(iVar1 + 8);
            *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar3 + uVar4 * 4);
            *(int *)(iVar3 + uVar4 * 4) = iVar1;
            iVar1 = iVar2;
          } while (iVar2 != 0);
        }
      } while (piVar9 != piVar6);
      iVar3 = FUN_0c1aca6c(param_1,*(undefined4 *)(iVar8 + 0x18),iVar7);
    }
    if (iVar3 != 0) {
      *(int *)(iVar8 + 0x18) = iVar3;
      *(int *)(iVar8 + 0x20) = param_2;
      return;
    }
    iVar3 = *(int *)(iVar8 + 0x18);
    func_0x0c596e18(iVar3 + param_2 * 4,0,(iVar5 - param_2) * 4);
    if (0 < param_2) {
      piVar6 = (int *)(iVar3 + -4);
      do {
        piVar6 = piVar6 + 1;
        iVar7 = *piVar6;
        *piVar6 = 0;
        while (iVar7 != 0) {
          iVar8 = *(int *)(iVar7 + 0xc);
          uVar4 = *(uint *)(iVar7 + 8) & iVar5 - 1U;
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar3 + uVar4 * 4);
          *(int *)(iVar3 + uVar4 * 4) = iVar7;
          iVar7 = iVar8;
        }
      } while (piVar6 != (int *)(param_2 * 4 + -4 + iVar3));
    }
  }
  else {
    iVar3 = FUN_0c1aca6c(param_1,iVar3,iVar7);
    if (iVar3 != 0) {
      *(int *)(iVar8 + 0x18) = iVar3;
      *(int *)(iVar8 + 0x20) = param_2;
      if ((iVar5 < param_2) && (func_0x0c596e18(iVar3 + iVar7,0,(param_2 - iVar5) * 4), 0 < iVar5))
      {
        piVar6 = (int *)(iVar3 + -4);
        do {
          piVar6 = piVar6 + 1;
          iVar5 = *piVar6;
          *piVar6 = 0;
          while (iVar5 != 0) {
            iVar8 = *(int *)(iVar5 + 0xc);
            uVar4 = *(uint *)(iVar5 + 8) & param_2 - 1U;
            *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar3 + uVar4 * 4);
            *(int *)(iVar3 + uVar4 * 4) = iVar5;
            iVar5 = iVar8;
          }
        } while (piVar6 != (int *)(iVar7 + -4 + iVar3));
        return;
      }
    }
  }
  return;
}


