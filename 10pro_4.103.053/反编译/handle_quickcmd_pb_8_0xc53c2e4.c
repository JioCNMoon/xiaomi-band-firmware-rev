// handle_quickcmd_pb_8 @ 0xc53c2e4  (thumb)

/* WARNING: Possible PIC construction at 0x0c53c36a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c53c36e) */

void handle_quickcmd_pb_8(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uStack_30;
  undefined4 *puStack_2c;
  uint *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x2cdbb140;
  iVar6 = *(int *)(param_1 + 0xc);
  param_2[2] = *(undefined4 *)(param_1 + 8);
  param_2[3] = iVar6;
  if (iVar6 != 0) {
    piVar7 = (int *)(iVar6 + 4);
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
  }
  uVar8 = (uint)*(byte *)(param_1 + 0x10);
  uStack_20 = param_4;
  if ((int)(uVar8 << 0x1f) < 0) {
    uVar9 = *(uint *)(param_1 + 0x14);
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    if (uVar9 < 0xb) {
      iVar6 = (int)param_2 + 0x11;
      *(char *)(param_2 + 4) = (char)(uVar9 << 1);
      uVar8 = uVar9 << 1;
    }
    else {
      if (0xffffffef < uVar9) goto LAB_0c53c3d2;
      uVar8 = uVar9 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c9c1e5c(uVar8);
      uVar8 = uVar8 | 1;
      param_2[4] = uVar8;
      param_2[5] = uVar9;
      param_2[6] = iVar6;
    }
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    uVar4 = *(undefined4 *)(param_1 + 0x18);
    param_2[4] = *(undefined4 *)(param_1 + 0x10);
    param_2[5] = uVar3;
    param_2[6] = uVar4;
    func_0x0c595e30(param_2 + 8,param_1 + 0x20,0x188);
    param_2[0x6a] = *(undefined4 *)(param_1 + 0x1a8);
    uVar8 = (uint)*(byte *)(param_1 + 0x1ac) << 0x1f;
    if (-1 < (int)uVar8) {
      uVar3 = *(undefined4 *)(param_1 + 0x1b0);
      uVar4 = *(undefined4 *)(param_1 + 0x1b4);
      param_2[0x6b] = *(undefined4 *)(param_1 + 0x1ac);
      param_2[0x6c] = uVar3;
      param_2[0x6d] = uVar4;
      return;
    }
    uVar9 = *(uint *)(param_1 + 0x1b0);
    uVar3 = *(undefined4 *)(param_1 + 0x1b4);
    if (uVar9 < 0xb) {
      iVar6 = (int)param_2 + 0x1ad;
      *(char *)(param_2 + 0x6b) = (char)(uVar9 << 1);
      uVar8 = uStack_20;
    }
    else {
      if (0xffffffef < uVar9) {
LAB_0c53c3d2:
        uVar3 = 0xc53c3d7;
        puVar2 = (undefined4 *)FUN_0ca47fd4();
        puVar10 = &uStack_20;
        if (puVar2 != (undefined4 *)0x0) {
          puVar10 = &uStack_30;
          uStack_30 = uVar8;
          puStack_2c = param_2;
          puStack_28 = &uStack_20;
          uStack_24 = uVar3;
          if ((int)((uint)*(byte *)(puVar2 + 0x6b) << 0x1f) < 0) {
            FUN_0c9c1eac(puVar2[0x6d],puVar2[0x6b] & 0xfffffffe);
          }
          uVar8 = (uint)*(byte *)(puVar2 + 4);
          param_2 = puVar2;
        }
        if ((int)(uVar8 << 0x1f) < 0) {
          FUN_0c9c1eac(param_2[6],param_2[4] & 0xfffffffe);
        }
        piVar7 = (int *)param_2[3];
        if ((piVar7 == (int *)0x0) || (iVar6 = piVar7[1], piVar7[1] = iVar6 + -1, iVar6 != 0)) {
          return;
        }
        (**(code **)(*piVar7 + 8))(piVar7);
        piVar5 = piVar7 + 2;
        if (*piVar5 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar7 + 0x10))();
          return;
        }
        puVar10[3] = puVar10[3];
        puVar10[2] = puVar10[2];
        iVar6 = *piVar5;
        *piVar5 = iVar6 + -1;
        if (iVar6 != 0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar7 + 0x10))();
        return;
      }
      uVar8 = uVar9 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c9c1e5c(uVar8);
      param_2[0x6b] = uVar8 | 1;
      param_2[0x6c] = uVar9;
      param_2[0x6d] = iVar6;
      uVar8 = uStack_20;
    }
  }
  (*(code *)0x2768a1)(iVar6,uVar3,uVar9 + 1,uVar8);
  return;
}


