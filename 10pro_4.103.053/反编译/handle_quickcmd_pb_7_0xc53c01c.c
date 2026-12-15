// handle_quickcmd_pb_7 @ 0xc53c01c  (thumb)

void handle_quickcmd_pb_7(int param_1,int *param_2,undefined4 param_3,uint *param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  uint **ppuVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  uint *puStack_30;
  int *piStack_2c;
  uint **ppuStack_28;
  undefined4 uStack_24;
  uint *puStack_20;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  *param_2 = 0x2cdbb164;
  uVar2 = *(uint *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 8);
  param_2[1] = uVar2;
  param_2[2] = iVar4;
  if (iVar4 != 0) {
    piVar5 = (int *)(iVar4 + 4);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
      if (bVar1) {
        *piVar5 = *piVar5 + 1;
      }
      uVar2 = (uint)!bVar1;
    } while (uVar2 != 0);
  }
  puVar6 = (uint *)((uint)*(byte *)(param_1 + 0xc) << 0x1f);
  if (-1 < (int)puVar6) {
    iVar4 = *(int *)(param_1 + 0x10);
    iVar3 = *(int *)(param_1 + 0x14);
    param_2[3] = *(int *)(param_1 + 0xc);
    param_2[4] = iVar4;
    param_2[5] = iVar3;
    param_2[6] = *(int *)(param_1 + 0x18);
    return;
  }
  uVar7 = *(uint *)(param_1 + 0x10);
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  puStack_20 = param_4;
  if (uVar7 < 0xb) {
    iVar4 = (int)param_2 + 0xd;
    *(char *)(param_2 + 3) = (char)(uVar7 << 1);
  }
  else {
    if (0xffffffef < uVar7) {
      uVar9 = 0xc53c0a9;
      uVar10 = FUN_0ca47fd4();
      uVar7 = (uint)((ulonglong)uVar10 >> 0x20);
      iVar4 = (int)uVar10;
      ppuVar8 = &puStack_20;
      if (param_2 != (int *)0x0) {
        ppuVar8 = &puStack_30;
        puStack_30 = puVar6;
        piStack_2c = param_2;
        ppuStack_28 = &puStack_20;
        uStack_24 = uVar9;
        if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
          FUN_0c9c1eac(*(undefined4 *)(iVar4 + 0x14),*(uint *)(iVar4 + 0xc) & 0xfffffffe);
        }
        param_2 = *(int **)(iVar4 + 8);
        if (param_2 == (int *)0x0) {
          return;
        }
        puVar6 = (uint *)(param_2 + 1);
        uVar2 = *puVar6;
        uVar7 = uVar2 - 1;
      }
      *puVar6 = uVar7;
      if (uVar2 != 0) {
        return;
      }
      (**(code **)(*param_2 + 8))(param_2);
      piVar5 = param_2 + 2;
      if (*piVar5 != 0) {
        ppuVar8[3] = ppuVar8[3];
        ppuVar8[2] = ppuVar8[2];
        iVar4 = *piVar5;
        *piVar5 = iVar4 + -1;
        if (iVar4 != 0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_2 + 0x10))();
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 0x10))();
      return;
    }
    uVar2 = uVar7 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c9c1e5c(uVar2);
    param_2[3] = uVar2 | 1;
    param_2[4] = uVar7;
    param_2[5] = iVar4;
  }
  func_0x0c595c58(iVar4,uVar9,uVar7 + 1);
  param_2[6] = *(int *)(param_1 + 0x18);
  return;
}


