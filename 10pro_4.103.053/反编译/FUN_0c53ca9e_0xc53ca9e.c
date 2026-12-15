// FUN_0c53ca9e @ 0xc53ca9e  (thumb)

void FUN_0c53ca9e(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r7;
  
  *(undefined4 *)(param_2 + 4) = param_3;
  *(int *)(param_2 + 8) = param_4;
  if (param_4 != 0) {
    piVar7 = (int *)(param_4 + 4);
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1f)) {
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_2 + 0x10) = uVar3;
    *(undefined4 *)(param_2 + 0x14) = uVar5;
    return;
  }
  uVar8 = *(uint *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  if (uVar8 < 0xb) {
    iVar2 = param_2 + 0xd;
    *(char *)(param_2 + 0xc) = (char)(uVar8 << 1);
  }
  else {
    if (0xffffffef < uVar8) {
      iVar2 = FUN_0ca47fd4();
      if ((int)((uint)*(byte *)(iVar2 + 0xc) << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)(iVar2 + 0x14),*(uint *)(iVar2 + 0xc) & 0xfffffffe);
      }
      piVar7 = *(int **)(iVar2 + 8);
      if ((piVar7 == (int *)0x0) || (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 != 0)) {
        return;
      }
      (**(code **)(*piVar7 + 8))(piVar7);
      piVar6 = piVar7 + 2;
      if (*piVar6 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar7 + 0x10))();
        return;
      }
      iVar2 = *piVar6;
      *piVar6 = iVar2 + -1;
      if (iVar2 != 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar7 + 0x10))();
      return;
    }
    uVar9 = uVar8 + 0x10 & 0xfffffff0;
    *(int *)(unaff_r7 + 4) = param_2;
    iVar2 = FUN_0c9c1e5c(uVar9);
    iVar4 = *(int *)(unaff_r7 + 4);
    *(uint *)(iVar4 + 0xc) = uVar9 | 1;
    *(uint *)(iVar4 + 0x10) = uVar8;
    *(int *)(iVar4 + 0x14) = iVar2;
  }
  (*(code *)0x2768a1)(iVar2,uVar3,uVar8 + 1);
  return;
}


