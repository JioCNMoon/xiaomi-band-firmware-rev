// handle_quickcmd_get_support_request_7 @ 0xc53bb98  (thumb)

/* WARNING: Instruction at (ram,0x0c53bdb2) overlaps instruction at (ram,0x0c53bdb0)
    */
/* WARNING: Possible PIC construction at 0x0c53bc70: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53bd1e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53bc3e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c53bd22) */
/* WARNING: Removing unreachable block (ram,0x0c53bc74) */
/* WARNING: Removing unreachable block (ram,0x0c53bc42) */

int * handle_quickcmd_get_support_request_7
                (int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int **ppiVar12;
  undefined4 unaff_r8;
  undefined4 uVar13;
  undefined4 unaff_r9;
  int **ppiVar14;
  int *piVar15;
  undefined8 uVar16;
  int *piStack_40;
  int iStack_3c;
  int *piStack_38;
  uint uStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  
  piStack_20 = param_4;
  piVar3 = (int *)FUN_0c9c1e5c(0x1c0);
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar8 = *(int *)(param_1 + 0xc);
  piVar3[2] = *(int *)(param_1 + 8);
  piVar3[3] = iVar8;
  *piVar3 = 0x2cdbb188;
  if (iVar8 != 0) {
    piVar9 = (int *)(iVar8 + 4);
    do {
      ExclusiveAccess(piVar9);
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = *piVar9 + 1;
  }
  piVar9 = (int *)(uint)*(byte *)(param_1 + 0x10);
  if ((int)piVar9 << 0x1f < 0) {
    uVar11 = *(uint *)(param_1 + 0x14);
    uVar13 = *(undefined4 *)(param_1 + 0x18);
    if (uVar11 < 0xb) {
      iVar8 = (int)piVar3 + 0x11;
      *(char *)(piVar3 + 4) = (char)(uVar11 << 1);
    }
    else {
      unaff_r9 = uVar13;
      if (0xffffffef < uVar11) {
LAB_0c53bc90:
        uVar13 = 0xc53bc95;
        uVar16 = FUN_0ca47fd4();
        puVar5 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
        piVar4 = (int *)uVar16;
        ppiVar12 = &piStack_20;
        ppiVar14 = &piStack_20;
        if (piVar4 == (int *)0x0) goto LAB_0c53bcba;
        if (puVar5 == (undefined4 *)0x0) {
          return piVar4;
        }
        ppiVar12 = &piStack_40;
        *puVar5 = 0x2cdbb188;
        iVar8 = piVar4[3];
        puVar5[2] = piVar4[2];
        puVar5[3] = iVar8;
        ppiVar14 = ppiVar12;
        piStack_40 = piVar9;
        iStack_3c = param_1;
        piStack_38 = piVar3;
        uStack_34 = uVar11;
        ppiStack_30 = &piStack_20;
        uStack_2c = unaff_r8;
        uStack_28 = unaff_r9;
        uStack_24 = uVar13;
        if (iVar8 != 0) {
          piVar9 = (int *)(iVar8 + 4);
          do {
            param_1 = (int)((ulonglong)uVar16 >> 0x20);
            piVar3 = (int *)uVar16;
            ExclusiveAccess(piVar9);
            puVar5 = (undefined4 *)(*piVar9 + 1);
LAB_0c53bcba:
            uVar16 = CONCAT44(param_1,piVar3);
            bVar2 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar2);
          *piVar9 = (int)puVar5;
        }
        piVar9 = (int *)((ulonglong)uVar16 >> 0x20);
        iVar8 = (int)uVar16;
        piVar3 = (int *)(uint)*(byte *)(iVar8 + 0x10);
        if ((int)piVar3 << 0x1f < 0) {
          uVar11 = *(uint *)(iVar8 + 0x14);
          uVar13 = *(undefined4 *)(iVar8 + 0x18);
          if (uVar11 < 0xb) {
            iVar8 = (int)piVar9 + 0x11;
            *(char *)(piVar9 + 4) = (char)(uVar11 << 1);
          }
          else {
            if (0xffffffef < uVar11) goto LAB_0c53bd86;
            uVar10 = uVar11 + 0x10 & 0xfffffff0;
            iVar8 = FUN_0c9c1e5c(uVar10);
            piVar9[4] = uVar10 | 1;
            piVar9[5] = uVar11;
            piVar9[6] = iVar8;
          }
          iVar6 = uVar11 + 1;
        }
        else {
          iVar6 = *(int *)(iVar8 + 0x14);
          iVar7 = *(int *)(iVar8 + 0x18);
          piVar9[4] = *(int *)(iVar8 + 0x10);
          piVar9[5] = iVar6;
          piVar9[6] = iVar7;
          func_0x0c595e30(piVar9 + 8,iVar8 + 0x20,0x188);
          iVar6 = *(int *)(iVar8 + 0x1ac);
          piVar9[0x6a] = *(int *)(iVar8 + 0x1a8);
          piVar9[0x6b] = iVar6;
          piVar3 = (int *)((uint)*(byte *)(iVar8 + 0x1b0) << 0x1f);
          if (-1 < (int)piVar3) {
            piVar3 = *(int **)(iVar8 + 0x1b0);
            iVar6 = *(int *)(iVar8 + 0x1b4);
            iVar8 = *(int *)(iVar8 + 0x1b8);
            piVar9[0x6c] = (int)piVar3;
            piVar9[0x6d] = iVar6;
            piVar9[0x6e] = iVar8;
            return piVar3;
          }
          uVar11 = *(uint *)(iVar8 + 0x1b4);
          uVar13 = *(undefined4 *)(iVar8 + 0x1b8);
          if (uVar11 < 0xb) {
            iVar8 = (int)piVar9 + 0x1b1;
            *(char *)(piVar9 + 0x6c) = (char)(uVar11 << 1);
          }
          else {
            if (0xffffffef < uVar11) {
LAB_0c53bd86:
              piVar15 = (int *)0xc53bd8b;
              piVar4 = (int *)FUN_0ca47fd4();
              if (piVar4 != (int *)0x0) {
                ppiVar14[-1] = piVar15;
                ppiVar14[-2] = (int *)ppiVar12;
                ppiVar14[-3] = piVar9;
                ppiVar12 = ppiVar14 + -4;
                *ppiVar12 = piVar3;
                piVar3 = piVar4;
                if ((int)((uint)*(byte *)(piVar4 + 0x6c) << 0x1f) < 0) {
                  piVar3 = (int *)FUN_0c9c1eac(piVar4[0x6e],piVar4[0x6c] & 0xfffffffe);
                }
                if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
                  piVar3 = (int *)FUN_0c9c1eac(piVar4[6],piVar4[4] & 0xfffffffe);
                }
                piVar9 = (int *)piVar4[3];
                if (piVar9 == (int *)0x0) {
                  return piVar3;
                }
                piVar3 = piVar9 + 1;
              }
              iVar8 = *piVar3;
              *piVar3 = iVar8 + -1;
              if (iVar8 != 0) {
                return (int *)0x0;
              }
              (**(code **)(*piVar9 + 8))(piVar9);
              piVar3 = piVar9 + 2;
              if (*piVar3 != 0) {
                ppiVar12[3] = ppiVar12[3];
                ppiVar12[2] = ppiVar12[2];
                iVar8 = *piVar3;
                *piVar3 = iVar8 + -1;
                if (iVar8 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  piVar3 = (int *)(**(code **)(*piVar9 + 0x10))();
                  return piVar3;
                }
                return piVar9;
              }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              piVar3 = (int *)(**(code **)(*piVar9 + 0x10))();
              return piVar3;
            }
            uVar10 = uVar11 + 0x10 & 0xfffffff0;
            iVar8 = FUN_0c9c1e5c(uVar10);
            piVar9[0x6c] = uVar10 | 1;
            piVar9[0x6d] = uVar11;
            piVar9[0x6e] = iVar8;
          }
          iVar6 = uVar11 + 1;
        }
        goto SUB_0c595c58;
      }
      uVar10 = uVar11 + 0x10 & 0xfffffff0;
      iVar8 = FUN_0c9c1e5c(uVar10);
      piVar3[4] = uVar10 | 1;
      piVar3[5] = uVar11;
      piVar3[6] = iVar8;
    }
    iVar6 = uVar11 + 1;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x14);
    iVar6 = *(int *)(param_1 + 0x18);
    piVar3[4] = *(int *)(param_1 + 0x10);
    piVar3[5] = iVar8;
    piVar3[6] = iVar6;
    func_0x0c595e30(piVar3 + 8,param_1 + 0x20,0x188);
    iVar8 = *(int *)(param_1 + 0x1ac);
    bVar1 = *(byte *)(param_1 + 0x1b0);
    piVar3[0x6a] = *(int *)(param_1 + 0x1a8);
    piVar3[0x6b] = iVar8;
    piVar9 = (int *)((uint)bVar1 << 0x1f);
    if (-1 < (int)piVar9) {
      iVar8 = *(int *)(param_1 + 0x1b4);
      iVar6 = *(int *)(param_1 + 0x1b8);
      piVar3[0x6c] = *(int *)(param_1 + 0x1b0);
      piVar3[0x6d] = iVar8;
      piVar3[0x6e] = iVar6;
      return piVar3;
    }
    uVar11 = *(uint *)(param_1 + 0x1b4);
    uVar13 = *(undefined4 *)(param_1 + 0x1b8);
    if (uVar11 < 0xb) {
      iVar8 = (int)piVar3 + 0x1b1;
      *(char *)(piVar3 + 0x6c) = (char)(uVar11 << 1);
    }
    else {
      unaff_r8 = uVar13;
      if (0xffffffef < uVar11) goto LAB_0c53bc90;
      uVar10 = uVar11 + 0x10 & 0xfffffff0;
      iVar8 = FUN_0c9c1e5c(uVar10);
      piVar3[0x6c] = uVar10 | 1;
      piVar3[0x6d] = uVar11;
      piVar3[0x6e] = iVar8;
    }
    iVar6 = uVar11 + 1;
  }
SUB_0c595c58:
  piVar3 = (int *)(*(code *)0x2768a1)(iVar8,uVar13,iVar6);
  return piVar3;
}


