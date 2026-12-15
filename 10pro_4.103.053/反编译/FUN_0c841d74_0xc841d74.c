// FUN_0c841d74 @ 0xc841d74  (thumb)

/* WARNING: Possible PIC construction at 0x0c841e80: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c841e94: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c841e84) */
/* WARNING: Removing unreachable block (ram,0x0c841e98) */

void FUN_0c841d74(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  (**(code **)(*param_1 + 0x6c))();
  FUN_0c841b18(*param_1,param_1[0x2e9],param_1 + 0x2ea,param_1 + 0x34e);
  piVar9 = param_1 + 0x306;
  iVar5 = param_1[0x2e9];
  iVar8 = *param_1;
  func_0x0c596e18(piVar9,0,0xac);
  if (((iVar5 != 0) || (iVar5 = (**(code **)(iVar8 + 0x38))(), iVar5 != 0)) ||
     (iVar5 = (**(code **)(iVar8 + 0x34))(), iVar5 != 0)) {
    uVar1 = (**(code **)(iVar8 + 0x60))(iVar5);
    uVar4 = uVar1;
    if (6 < uVar1) {
      uVar4 = 7;
    }
    *(short *)(param_1 + 0x306) = (short)uVar1;
    iVar2 = (**(code **)(iVar8 + 0x40))(iVar5);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x10);
    }
    if (uVar1 != 0) {
      iVar6 = 0;
      piVar7 = param_1;
      do {
        (**(code **)(iVar8 + 0x48))(&iStack_38,iVar5 + 0x182);
        piVar9[iVar6 * 6 + 1] = iStack_38;
        piVar9[iVar6 * 6 + 2] = iStack_34;
        piVar9[iVar6 * 6 + 3] = iStack_30;
        iVar3 = (**(code **)(iVar8 + 0x7c))(*(undefined2 *)(iVar5 + 0x182));
        piVar7[0x30a] = iVar3;
        *(char *)(piVar7 + 0x30b) = (char)(iVar2 + iVar6) + (char)((iVar2 + iVar6) / 7) * -7;
        iVar6 = iVar6 + 1;
        *(undefined2 *)((int)piVar7 + 0xc2e) = *(undefined2 *)(iVar5 + 0x182);
        *(undefined2 *)(piVar7 + 0x30c) = *(undefined2 *)(iVar5 + 0x184);
        iVar5 = iVar5 + 0x18;
        piVar7 = piVar7 + 6;
      } while (iVar6 < (int)uVar4);
    }
  }
  iVar5 = *param_1;
  param_1[0x331] = 0;
  if (((param_1[0x2e9] != 0) || (iVar8 = (**(code **)(iVar5 + 0x38))(), iVar8 != 0)) ||
     (iVar8 = (**(code **)(iVar5 + 0x34))(), iVar8 != 0)) {
    iVar5 = (**(code **)(iVar5 + 0x54))();
    param_1[0x331] = iVar5;
  }
  (*(code *)0x1c0658c5)(param_1 + 0x52,param_1 + 0x2ea);
  return;
}


