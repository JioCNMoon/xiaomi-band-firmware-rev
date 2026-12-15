// handle_quickcmd_get_support_request @ 0xc53c1e5  (thumb)

/* WARNING: Possible PIC construction at 0x0c53c2bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53c36a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53c28a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c53c36e) */
/* WARNING: Removing unreachable block (ram,0x0c53c2c0) */
/* WARNING: Removing unreachable block (ram,0x0c53c28e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * handle_quickcmd_get_support_request
                (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int extraout_r2;
  int iVar8;
  int *piVar9;
  int extraout_r3;
  uint extraout_r3_00;
  uint uVar10;
  uint uVar11;
  int unaff_r8;
  int unaff_r9;
  uint *puVar12;
  undefined8 uVar13;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int *piStack_38;
  uint uStack_34;
  undefined1 *puStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  puVar12 = &uStack_20;
  uStack_20 = param_4;
  piVar3 = (int *)func_0x0c9c1e5c(0x1b8);
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar8 = *(int *)(param_1 + 0xc);
  piVar3[2] = *(int *)(param_1 + 8);
  piVar3[3] = iVar8;
  *piVar3 = 0x2cdbb140;
  if (iVar8 != 0) {
    piVar9 = (int *)(iVar8 + 4);
    do {
      ExclusiveAccess(piVar9);
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = *piVar9 + 1;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x10) << 0x1f) < 0) {
    uVar11 = *(uint *)(param_1 + 0x14);
    iVar8 = *(int *)(param_1 + 0x18);
    if (uVar11 < 0xb) {
      iVar6 = (int)piVar3 + 0x11;
      *(char *)(piVar3 + 4) = (char)(uVar11 << 1);
    }
    else {
      unaff_r9 = iVar8;
      if (0xffffffef < uVar11) goto LAB_0c53c2dc;
      uVar10 = uVar11 + 0x10 & 0xfffffff0;
      iVar6 = func_0x0c9c1e5c(uVar10);
      piVar3[4] = uVar10 | 1;
      piVar3[5] = uVar11;
      piVar3[6] = iVar6;
    }
    iVar7 = uVar11 + 1;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x14);
    iVar6 = *(int *)(param_1 + 0x18);
    piVar3[4] = *(int *)(param_1 + 0x10);
    piVar3[5] = iVar8;
    piVar3[6] = iVar6;
    func_0x0c595e30(piVar3 + 8,param_1 + 0x20,0x188);
    bVar1 = *(byte *)(param_1 + 0x1ac);
    piVar3[0x6a] = *(int *)(param_1 + 0x1a8);
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      iVar8 = *(int *)(param_1 + 0x1b0);
      iVar6 = *(int *)(param_1 + 0x1b4);
      piVar3[0x6b] = *(int *)(param_1 + 0x1ac);
      piVar3[0x6c] = iVar8;
      piVar3[0x6d] = iVar6;
      return piVar3;
    }
    uVar11 = *(uint *)(param_1 + 0x1b0);
    iVar8 = *(int *)(param_1 + 0x1b4);
    if (uVar11 < 0xb) {
      iVar6 = (int)piVar3 + 0x1ad;
      *(char *)(piVar3 + 0x6b) = (char)(uVar11 << 1);
    }
    else {
      unaff_r8 = iVar8;
      if (0xffffffef < uVar11) {
LAB_0c53c2dc:
        uVar13 = func_0x0ca47fd4();
        piVar9 = (int *)((ulonglong)uVar13 >> 0x20);
        piVar4 = (int *)uVar13;
        iVar8 = extraout_r2;
        iVar6 = extraout_r3;
        piVar5 = piVar3;
        if (piVar4 != (int *)0x0) {
          if (piVar9 == (int *)0x0) {
            return piVar4;
          }
          uStack_24 = 0xc53c2e1;
          puVar12 = (uint *)auStack_40;
          *piVar9 = 0x2cdbb140;
          iVar8 = piVar4[2];
          iVar6 = piVar4[3];
          piVar5 = piVar4;
          iStack_3c = param_1;
          piStack_38 = piVar3;
          uStack_34 = uVar11;
          puStack_30 = (undefined1 *)&uStack_20;
          iStack_2c = unaff_r8;
          iStack_28 = unaff_r9;
        }
        piVar9[2] = iVar8;
        piVar9[3] = iVar6;
        if (iVar6 != 0) {
          piVar3 = (int *)(iVar6 + 4);
          do {
            ExclusiveAccess(piVar3);
            bVar2 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar2);
          *piVar3 = *piVar3 + 1;
        }
        if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
          uVar11 = piVar5[5];
          iVar8 = piVar5[6];
          if (uVar11 < 0xb) {
            iVar6 = (int)piVar9 + 0x11;
            *(char *)(piVar9 + 4) = (char)(uVar11 << 1);
          }
          else {
            if (0xffffffef < uVar11) goto LAB_0c53c3d2;
            uVar10 = uVar11 + 0x10 & 0xfffffff0;
            iVar6 = func_0x0c9c1e5c(uVar10);
            piVar9[4] = uVar10 | 1;
            piVar9[5] = uVar11;
            piVar9[6] = iVar6;
          }
          iVar7 = uVar11 + 1;
        }
        else {
          iVar8 = piVar5[5];
          iVar6 = piVar5[6];
          piVar9[4] = piVar5[4];
          piVar9[5] = iVar8;
          piVar9[6] = iVar6;
          func_0x0c595e30(piVar9 + 8,piVar5 + 8,0x188);
          piVar9[0x6a] = piVar5[0x6a];
          if (-1 < (int)((uint)*(byte *)(piVar5 + 0x6b) << 0x1f)) {
            piVar3 = (int *)piVar5[0x6b];
            iVar8 = piVar5[0x6c];
            iVar6 = piVar5[0x6d];
            piVar9[0x6b] = (int)piVar3;
            piVar9[0x6c] = iVar8;
            piVar9[0x6d] = iVar6;
            return piVar3;
          }
          uVar11 = piVar5[0x6c];
          iVar8 = piVar5[0x6d];
          if (uVar11 < 0xb) {
            iVar6 = (int)piVar9 + 0x1ad;
            *(char *)(piVar9 + 0x6b) = (char)(uVar11 << 1);
          }
          else {
            if (0xffffffef < uVar11) {
LAB_0c53c3d2:
              piVar5 = (int *)func_0x0ca47fd4();
              piVar3 = piVar5;
              uVar11 = extraout_r3_00;
              if (piVar5 != (int *)0x0) {
                *(undefined4 *)((int)puVar12 + -4) = 0xc53c3d7;
                *(uint **)((int)puVar12 + -8) = puVar12;
                *(int **)((int)puVar12 + -0xc) = piVar9;
                puVar12 = (uint *)((int)puVar12 + -0x10);
                *puVar12 = extraout_r3_00;
                if ((int)((uint)*(byte *)(piVar5 + 0x6b) << 0x1f) < 0) {
                  piVar3 = (int *)func_0x0c9c1eac(piVar5[0x6d],piVar5[0x6b] & 0xfffffffe);
                }
                uVar11 = (uint)*(byte *)(piVar5 + 4);
                piVar9 = piVar5;
              }
              if ((int)(uVar11 << 0x1f) < 0) {
                piVar3 = (int *)func_0x0c9c1eac(piVar9[6],piVar9[4] & 0xfffffffe);
              }
              piVar9 = (int *)piVar9[3];
              if (piVar9 != (int *)0x0) {
                iVar8 = piVar9[1];
                piVar9[1] = iVar8 + -1;
                piVar3 = (int *)0x0;
                if (iVar8 == 0) {
                  (**(code **)(*piVar9 + 8))(piVar9);
                  piVar3 = piVar9 + 2;
                  if (*piVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    piVar3 = (int *)(**(code **)(*piVar9 + 0x10))();
                    return piVar3;
                  }
                  puVar12[3] = puVar12[3];
                  puVar12[2] = puVar12[2];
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
              }
              return piVar3;
            }
            uVar10 = uVar11 + 0x10 & 0xfffffff0;
            iVar6 = func_0x0c9c1e5c(uVar10);
            piVar9[0x6b] = uVar10 | 1;
            piVar9[0x6c] = uVar11;
            piVar9[0x6d] = iVar6;
          }
          iVar7 = uVar11 + 1;
        }
        goto SUB_0c595c58;
      }
      uVar10 = uVar11 + 0x10 & 0xfffffff0;
      iVar6 = func_0x0c9c1e5c(uVar10);
      piVar3[0x6b] = uVar10 | 1;
      piVar3[0x6c] = uVar11;
      piVar3[0x6d] = iVar6;
    }
    iVar7 = uVar11 + 1;
  }
SUB_0c595c58:
                    /* WARNING: Could not recover jumptable at 0x0c595c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  piVar3 = (int *)(*_DAT_0c595c5c)(iVar6,iVar8,iVar7);
  return piVar3;
}


