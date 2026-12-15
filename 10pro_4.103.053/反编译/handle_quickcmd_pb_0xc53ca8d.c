// handle_quickcmd_pb @ 0xc53ca8d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_quickcmd_pb(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x2cdbb0f8;
  iVar5 = *(int *)(param_1 + 8);
  param_2[1] = *(undefined4 *)(param_1 + 4);
  param_2[2] = iVar5;
  if (iVar5 != 0) {
    piVar6 = (int *)(iVar5 + 4);
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1f)) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    param_2[3] = *(undefined4 *)(param_1 + 0xc);
    param_2[4] = uVar2;
    param_2[5] = uVar3;
    return;
  }
  uVar7 = *(uint *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  if (uVar7 < 0xb) {
    iVar5 = (int)param_2 + 0xd;
    *(char *)(param_2 + 3) = (char)(uVar7 << 1);
  }
  else {
    if (0xffffffef < uVar7) {
      iVar5 = func_0x0ca47fd4();
      if ((int)((uint)*(byte *)(iVar5 + 0xc) << 0x1f) < 0) {
        func_0x0c9c1eac(*(undefined4 *)(iVar5 + 0x14),*(uint *)(iVar5 + 0xc) & 0xfffffffe);
      }
      piVar6 = *(int **)(iVar5 + 8);
      if ((piVar6 == (int *)0x0) || (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 != 0)) {
        return;
      }
      (**(code **)(*piVar6 + 8))(piVar6);
      piVar4 = piVar6 + 2;
      if (*piVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar6 + 0x10))();
        return;
      }
      iVar5 = *piVar4;
      *piVar4 = iVar5 + -1;
      if (iVar5 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar6 + 0x10))();
        return;
      }
      return;
    }
    uVar8 = uVar7 + 0x10 & 0xfffffff0;
    iVar5 = func_0x0c9c1e5c(uVar8);
    param_2[3] = uVar8 | 1;
    param_2[4] = uVar7;
    param_2[5] = iVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x0c595c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595c5c)(iVar5,uVar2,uVar7 + 1);
  return;
}


