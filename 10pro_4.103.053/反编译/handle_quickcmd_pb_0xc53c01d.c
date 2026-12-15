// handle_quickcmd_pb @ 0xc53c01d  (thumb)

void handle_quickcmd_pb(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r2;
  int iVar6;
  int *piVar7;
  int *extraout_r3;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined1 auStack_30 [4];
  undefined4 *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  puVar10 = &uStack_20;
  *param_2 = 0x2cdbb164;
  iVar6 = *(int *)(param_1 + 8);
  param_2[1] = *(undefined4 *)(param_1 + 4);
  param_2[2] = iVar6;
  if (iVar6 != 0) {
    piVar7 = (int *)(iVar6 + 4);
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1f)) {
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    param_2[3] = *(undefined4 *)(param_1 + 0xc);
    param_2[4] = uVar3;
    param_2[5] = uVar5;
    param_2[6] = *(undefined4 *)(param_1 + 0x18);
    return;
  }
  uVar9 = *(uint *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uStack_20 = param_4;
  if (uVar9 < 0xb) {
    iVar6 = (int)param_2 + 0xd;
    *(char *)(param_2 + 3) = (char)(uVar9 << 1);
  }
  else {
    if (0xffffffef < uVar9) {
      uVar12 = func_0x0ca47fd4();
      iVar4 = (int)((ulonglong)uVar12 >> 0x20);
      iVar2 = (int)uVar12;
      piVar7 = (int *)0x0;
      iVar6 = extraout_r2;
      piVar8 = extraout_r3;
      if (param_2 != (undefined4 *)0x0) {
        uStack_24 = 0xc53c0a9;
        puVar10 = (undefined4 *)auStack_30;
        puStack_2c = param_2;
        puStack_28 = (undefined1 *)&uStack_20;
        if ((int)((uint)*(byte *)(iVar2 + 0xc) << 0x1f) < 0) {
          puStack_28 = (undefined1 *)&uStack_20;
          func_0x0c9c1eac(*(undefined4 *)(iVar2 + 0x14),*(uint *)(iVar2 + 0xc) & 0xfffffffe);
        }
        piVar7 = *(int **)(iVar2 + 8);
        if (piVar7 == (int *)0x0) {
          return;
        }
        piVar8 = piVar7 + 1;
        iVar6 = *piVar8;
        iVar4 = iVar6 + -1;
      }
      *piVar8 = iVar4;
      if (iVar6 != 0) {
        return;
      }
      (**(code **)(*piVar7 + 8))(piVar7);
      piVar8 = piVar7 + 2;
      if (*piVar8 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar7 + 0x10))();
        return;
      }
      *(undefined4 *)((int)puVar10 + 0xc) = *(undefined4 *)((int)puVar10 + 0xc);
      *(undefined4 *)((int)puVar10 + 8) = *(undefined4 *)((int)puVar10 + 8);
      iVar6 = *piVar8;
      *piVar8 = iVar6 + -1;
      if (iVar6 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar7 + 0x10))();
        return;
      }
      return;
    }
    uVar11 = uVar9 + 0x10 & 0xfffffff0;
    iVar6 = func_0x0c9c1e5c(uVar11);
    param_2[3] = uVar11 | 1;
    param_2[4] = uVar9;
    param_2[5] = iVar6;
  }
  func_0x0c595c58(iVar6,uVar3,uVar9 + 1);
  param_2[6] = *(undefined4 *)(param_1 + 0x18);
  return;
}


