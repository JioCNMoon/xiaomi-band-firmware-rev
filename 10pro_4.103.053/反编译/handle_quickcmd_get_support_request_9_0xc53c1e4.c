// handle_quickcmd_get_support_request_9 @ 0xc53c1e4  (thumb)

/* WARNING: Possible PIC construction at 0x0c53c2bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53c36a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53c28a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c53c36e) */
/* WARNING: Removing unreachable block (ram,0x0c53c2c0) */
/* WARNING: Removing unreachable block (ram,0x0c53c28e) */

int * handle_quickcmd_get_support_request_9
                (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int unaff_r8;
  int unaff_r9;
  uint *puVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  uint uStack_40;
  int iStack_3c;
  int *piStack_38;
  uint uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  piVar2 = (int *)FUN_0c9c1e5c(0x1b8);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar7 = *(int *)(param_1 + 0xc);
  piVar2[2] = *(int *)(param_1 + 8);
  piVar2[3] = iVar7;
  *piVar2 = 0x2cdbb140;
  if (iVar7 != 0) {
    piVar8 = (int *)(iVar7 + 4);
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
  }
  uVar9 = (uint)*(byte *)(param_1 + 0x10);
  iVar7 = uVar9 << 0x1f;
  if (iVar7 < 0) {
    uVar11 = *(uint *)(param_1 + 0x14);
    iVar5 = *(int *)(param_1 + 0x18);
    if (uVar11 < 0xb) {
      iVar7 = (int)piVar2 + 0x11;
      *(char *)(piVar2 + 4) = (char)(uVar11 << 1);
    }
    else {
      unaff_r9 = iVar5;
      if (0xffffffef < uVar11) goto LAB_0c53c2dc;
      uVar9 = uVar11 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c9c1e5c(uVar9);
      piVar2[4] = uVar9 | 1;
      piVar2[5] = uVar11;
      piVar2[6] = iVar7;
    }
    iVar6 = uVar11 + 1;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x14);
    iVar5 = *(int *)(param_1 + 0x18);
    piVar2[4] = *(int *)(param_1 + 0x10);
    piVar2[5] = iVar7;
    piVar2[6] = iVar5;
    func_0x0c595e30(piVar2 + 8,param_1 + 0x20,0x188);
    iVar7 = *(int *)(param_1 + 0x1a8);
    uVar9 = (uint)*(byte *)(param_1 + 0x1ac) << 0x1f;
    piVar2[0x6a] = iVar7;
    if (-1 < (int)uVar9) {
      iVar7 = *(int *)(param_1 + 0x1b0);
      iVar5 = *(int *)(param_1 + 0x1b4);
      piVar2[0x6b] = *(int *)(param_1 + 0x1ac);
      piVar2[0x6c] = iVar7;
      piVar2[0x6d] = iVar5;
      return piVar2;
    }
    uVar11 = *(uint *)(param_1 + 0x1b0);
    iVar5 = *(int *)(param_1 + 0x1b4);
    if (uVar11 < 0xb) {
      iVar7 = (int)piVar2 + 0x1ad;
      *(char *)(piVar2 + 0x6b) = (char)(uVar11 << 1);
    }
    else {
      unaff_r8 = iVar5;
      if (0xffffffef < uVar11) {
LAB_0c53c2dc:
        uVar13 = 0xc53c2e1;
        uVar14 = FUN_0ca47fd4();
        piVar8 = (int *)((ulonglong)uVar14 >> 0x20);
        piVar3 = (int *)uVar14;
        uVar10 = uVar9;
        piVar4 = piVar2;
        puVar12 = &uStack_20;
        if (piVar3 != (int *)0x0) {
          if (piVar8 == (int *)0x0) {
            return piVar3;
          }
          puVar12 = &uStack_40;
          *piVar8 = 0x2cdbb140;
          iVar7 = piVar3[2];
          uVar10 = piVar3[3];
          piVar4 = piVar3;
          uStack_40 = uVar9;
          iStack_3c = param_1;
          piStack_38 = piVar2;
          uStack_34 = uVar11;
          puStack_30 = &uStack_20;
          iStack_2c = unaff_r8;
          iStack_28 = unaff_r9;
          uStack_24 = uVar13;
        }
        piVar8[2] = iVar7;
        piVar8[3] = uVar10;
        if (uVar10 != 0) {
          piVar2 = (int *)(uVar10 + 4);
          do {
            ExclusiveAccess(piVar2);
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = *piVar2 + 1;
        }
        uVar9 = (uint)*(byte *)(piVar4 + 4);
        if ((int)(uVar9 << 0x1f) < 0) {
          uVar11 = piVar4[5];
          iVar5 = piVar4[6];
          if (uVar11 < 0xb) {
            iVar7 = (int)piVar8 + 0x11;
            *(char *)(piVar8 + 4) = (char)(uVar11 << 1);
          }
          else {
            if (0xffffffef < uVar11) goto LAB_0c53c3d2;
            uVar9 = uVar11 + 0x10 & 0xfffffff0;
            iVar7 = FUN_0c9c1e5c(uVar9);
            piVar8[4] = uVar9 | 1;
            piVar8[5] = uVar11;
            piVar8[6] = iVar7;
          }
          iVar6 = uVar11 + 1;
        }
        else {
          iVar7 = piVar4[5];
          iVar5 = piVar4[6];
          piVar8[4] = piVar4[4];
          piVar8[5] = iVar7;
          piVar8[6] = iVar5;
          func_0x0c595e30(piVar8 + 8,piVar4 + 8,0x188);
          piVar8[0x6a] = piVar4[0x6a];
          uVar9 = (uint)*(byte *)(piVar4 + 0x6b) << 0x1f;
          if (-1 < (int)uVar9) {
            piVar2 = (int *)piVar4[0x6b];
            iVar7 = piVar4[0x6c];
            iVar5 = piVar4[0x6d];
            piVar8[0x6b] = (int)piVar2;
            piVar8[0x6c] = iVar7;
            piVar8[0x6d] = iVar5;
            return piVar2;
          }
          uVar11 = piVar4[0x6c];
          iVar5 = piVar4[0x6d];
          if (uVar11 < 0xb) {
            iVar7 = (int)piVar8 + 0x1ad;
            *(char *)(piVar8 + 0x6b) = (char)(uVar11 << 1);
          }
          else {
            if (0xffffffef < uVar11) {
LAB_0c53c3d2:
              uVar11 = 0xc53c3d7;
              piVar4 = (int *)FUN_0ca47fd4();
              piVar2 = piVar4;
              if (piVar4 != (int *)0x0) {
                puVar12[-1] = uVar11;
                puVar12[-2] = (uint)puVar12;
                puVar12[-3] = (uint)piVar8;
                puVar12 = puVar12 + -4;
                *puVar12 = uVar9;
                if ((int)((uint)*(byte *)(piVar4 + 0x6b) << 0x1f) < 0) {
                  piVar2 = (int *)FUN_0c9c1eac(piVar4[0x6d],piVar4[0x6b] & 0xfffffffe);
                }
                uVar9 = (uint)*(byte *)(piVar4 + 4);
                piVar8 = piVar4;
              }
              if ((int)(uVar9 << 0x1f) < 0) {
                piVar2 = (int *)FUN_0c9c1eac(piVar8[6],piVar8[4] & 0xfffffffe);
              }
              piVar8 = (int *)piVar8[3];
              if (piVar8 != (int *)0x0) {
                iVar7 = piVar8[1];
                piVar8[1] = iVar7 + -1;
                piVar2 = (int *)0x0;
                if (iVar7 == 0) {
                  (**(code **)(*piVar8 + 8))(piVar8);
                  piVar2 = piVar8 + 2;
                  if (*piVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    piVar2 = (int *)(**(code **)(*piVar8 + 0x10))();
                    return piVar2;
                  }
                  puVar12[3] = puVar12[3];
                  puVar12[2] = puVar12[2];
                  iVar7 = *piVar2;
                  *piVar2 = iVar7 + -1;
                  if (iVar7 != 0) {
                    return piVar8;
                  }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  piVar2 = (int *)(**(code **)(*piVar8 + 0x10))();
                  return piVar2;
                }
              }
              return piVar2;
            }
            uVar9 = uVar11 + 0x10 & 0xfffffff0;
            iVar7 = FUN_0c9c1e5c(uVar9);
            piVar8[0x6b] = uVar9 | 1;
            piVar8[0x6c] = uVar11;
            piVar8[0x6d] = iVar7;
          }
          iVar6 = uVar11 + 1;
        }
        goto SUB_0c595c58;
      }
      uVar9 = uVar11 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c9c1e5c(uVar9);
      piVar2[0x6b] = uVar9 | 1;
      piVar2[0x6c] = uVar11;
      piVar2[0x6d] = iVar7;
    }
    iVar6 = uVar11 + 1;
  }
SUB_0c595c58:
  piVar2 = (int *)(*(code *)0x2768a1)(iVar7,iVar5,iVar6);
  return piVar2;
}


