// handle_quickcmd_pb @ 0xc53bc99  (thumb)

/* WARNING: Instruction at (ram,0x0c53bdb2) overlaps instruction at (ram,0x0c53bdb0)
    */
/* WARNING: Possible PIC construction at 0x0c53bd1e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c53bd22) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_quickcmd_pb(int param_1,int *param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *extraout_r3;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  puVar7 = &uStack_20;
  *param_2 = 0x2cdbb188;
  iVar3 = *(int *)(param_1 + 0xc);
  param_2[2] = *(int *)(param_1 + 8);
  param_2[3] = iVar3;
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  uStack_20 = param_4;
  if ((int)((uint)*(byte *)(param_1 + 0x10) << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0x14);
    uVar8 = *(undefined4 *)(param_1 + 0x18);
    if (uVar6 < 0xb) {
      uVar5 = uVar6 << 1;
      iVar3 = (int)param_2 + 0x11;
      *(char *)(param_2 + 4) = (char)uVar5;
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c53bd86;
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar3 = func_0x0c9c1e5c(uVar5);
      uVar5 = uVar5 | 1;
      param_2[4] = uVar5;
      param_2[5] = uVar6;
      param_2[6] = iVar3;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
    iVar2 = *(int *)(param_1 + 0x18);
    param_2[4] = *(int *)(param_1 + 0x10);
    param_2[5] = iVar3;
    param_2[6] = iVar2;
    func_0x0c595e30(param_2 + 8,param_1 + 0x20,0x188);
    iVar3 = *(int *)(param_1 + 0x1ac);
    param_2[0x6a] = *(int *)(param_1 + 0x1a8);
    param_2[0x6b] = iVar3;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x1b0) << 0x1f)) {
      iVar3 = *(int *)(param_1 + 0x1b4);
      iVar2 = *(int *)(param_1 + 0x1b8);
      param_2[0x6c] = *(int *)(param_1 + 0x1b0);
      param_2[0x6d] = iVar3;
      param_2[0x6e] = iVar2;
      return;
    }
    uVar6 = *(uint *)(param_1 + 0x1b4);
    uVar8 = *(undefined4 *)(param_1 + 0x1b8);
    if (uVar6 < 0xb) {
      iVar3 = (int)param_2 + 0x1b1;
      *(char *)(param_2 + 0x6c) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) {
LAB_0c53bd86:
        iVar3 = func_0x0ca47fd4();
        piVar4 = extraout_r3;
        if (iVar3 != 0) {
          uStack_24 = 0xc53bd8b;
          puVar7 = (uint *)auStack_30;
          piStack_2c = param_2;
          puStack_28 = (undefined1 *)&uStack_20;
          if ((int)((uint)*(byte *)(iVar3 + 0x1b0) << 0x1f) < 0) {
            puStack_28 = (undefined1 *)&uStack_20;
            func_0x0c9c1eac(*(undefined4 *)(iVar3 + 0x1b8),*(uint *)(iVar3 + 0x1b0) & 0xfffffffe);
          }
          if ((int)((uint)*(byte *)(iVar3 + 0x10) << 0x1f) < 0) {
            func_0x0c9c1eac(*(undefined4 *)(iVar3 + 0x18),*(uint *)(iVar3 + 0x10) & 0xfffffffe);
          }
          param_2 = *(int **)(iVar3 + 0xc);
          if (param_2 == (int *)0x0) {
            return;
          }
          piVar4 = param_2 + 1;
        }
        iVar3 = *piVar4;
        *piVar4 = iVar3 + -1;
        if (iVar3 != 0) {
          return;
        }
        (**(code **)(*param_2 + 8))(param_2);
        piVar4 = param_2 + 2;
        if (*piVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*param_2 + 0x10))();
          return;
        }
        *(undefined4 *)((int)puVar7 + 0xc) = *(undefined4 *)((int)puVar7 + 0xc);
        *(undefined4 *)((int)puVar7 + 8) = *(undefined4 *)((int)puVar7 + 8);
        iVar3 = *piVar4;
        *piVar4 = iVar3 + -1;
        if (iVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*param_2 + 0x10))();
          return;
        }
        return;
      }
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar3 = func_0x0c9c1e5c(uVar5);
      param_2[0x6c] = uVar5 | 1;
      param_2[0x6d] = uVar6;
      param_2[0x6e] = iVar3;
    }
    uVar5 = uStack_20;
  }
                    /* WARNING: Could not recover jumptable at 0x0c595c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595c5c)(iVar3,uVar8,uVar6 + 1,uVar5);
  return;
}


