// handle_quickcmd_get_support_request_8 @ 0xc53bf8c  (thumb)

int * handle_quickcmd_get_support_request_8
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  uint uVar11;
  int *piVar12;
  undefined8 uVar13;
  int iStack_40;
  int *piStack_3c;
  int *piStack_38;
  uint uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  piVar2 = (int *)FUN_0c9c1e5c(0x1c);
  if (piVar2 != (int *)0x0) {
    uVar6 = param_1[1];
    iVar8 = param_1[2];
    piVar2[2] = iVar8;
    *piVar2 = 0x2cdbb164;
    piVar2[1] = uVar6;
    if (iVar8 != 0) {
      piVar9 = (int *)(iVar8 + 4);
      do {
        ExclusiveAccess(piVar9);
        bVar1 = (bool)hasExclusiveAccess(piVar9);
        if (bVar1) {
          *piVar9 = *piVar9 + 1;
        }
        uVar6 = (uint)!bVar1;
      } while (uVar6 != 0);
    }
    iVar8 = (uint)*(byte *)(param_1 + 3) << 0x1f;
    if (iVar8 < 0) {
      uVar11 = param_1[4];
      iVar7 = param_1[5];
      if (uVar11 < 0xb) {
        iVar8 = (int)piVar2 + 0xd;
        *(char *)(piVar2 + 3) = (char)(uVar11 << 1);
      }
      else {
        if (0xffffffef < uVar11) {
          uVar13 = FUN_0ca47fd4();
          piVar5 = (int *)((ulonglong)uVar13 >> 0x20);
          piVar3 = (int *)uVar13;
          iVar7 = iVar8;
          piVar9 = piVar2;
          piVar4 = param_1;
          piVar12 = &uStack_20;
          if (piVar2 != (int *)0x0) {
            if (piVar5 == (int *)0x0) {
              return piVar3;
            }
            piVar12 = &iStack_40;
            *piVar5 = 0x2cdbb164;
            uVar6 = piVar3[1];
            iVar7 = piVar3[2];
            piVar5[1] = uVar6;
            piVar5[2] = iVar7;
            piVar9 = piVar5;
            piVar4 = piVar3;
            iStack_40 = iVar8;
            piStack_3c = piVar2;
            piStack_38 = param_1;
            uStack_34 = uVar11;
            puStack_30 = &uStack_20;
          }
          if (iVar7 != 0) {
            piVar2 = (int *)(iVar7 + 4);
            do {
              ExclusiveAccess(piVar2);
              bVar1 = (bool)hasExclusiveAccess(piVar2);
              if (bVar1) {
                *piVar2 = *piVar2 + 1;
              }
              uVar6 = (uint)!bVar1;
            } while (uVar6 != 0);
          }
          puVar10 = (uint *)((uint)*(byte *)(piVar4 + 3) << 0x1f);
          if (-1 < (int)puVar10) {
            piVar2 = (int *)piVar4[3];
            iVar8 = piVar4[4];
            iVar7 = piVar4[5];
            piVar9[3] = (int)piVar2;
            piVar9[4] = iVar8;
            piVar9[5] = iVar7;
            piVar9[6] = piVar4[6];
            return piVar2;
          }
          uVar11 = piVar4[4];
          iVar8 = piVar4[5];
          if (uVar11 < 0xb) {
            iVar7 = (int)piVar9 + 0xd;
            *(char *)(piVar9 + 3) = (char)(uVar11 << 1);
          }
          else {
            if (0xffffffef < uVar11) {
              iVar8 = 0xc53c0a9;
              uVar13 = FUN_0ca47fd4();
              uVar11 = (uint)((ulonglong)uVar13 >> 0x20);
              piVar2 = (int *)uVar13;
              if (piVar9 != (int *)0x0) {
                piVar12[-1] = iVar8;
                piVar12[-2] = (int)piVar12;
                piVar12[-3] = (int)piVar9;
                piVar12 = piVar12 + -4;
                *piVar12 = (int)puVar10;
                piVar4 = piVar2;
                if ((int)((uint)*(byte *)(piVar2 + 3) << 0x1f) < 0) {
                  piVar4 = (int *)FUN_0c9c1eac(piVar2[5],piVar2[3] & 0xfffffffe);
                }
                piVar9 = (int *)piVar2[2];
                if (piVar9 == (int *)0x0) {
                  return piVar4;
                }
                puVar10 = (uint *)(piVar9 + 1);
                uVar6 = *puVar10;
                uVar11 = uVar6 - 1;
              }
              *puVar10 = uVar11;
              if (uVar6 != 0) {
                return (int *)0x0;
              }
              (**(code **)(*piVar9 + 8))(piVar9);
              piVar2 = piVar9 + 2;
              if (*piVar2 != 0) {
                piVar12[3] = piVar12[3];
                piVar12[2] = piVar12[2];
                iVar8 = *piVar2;
                *piVar2 = iVar8 + -1;
                if (iVar8 != 0) {
                  return piVar9;
                }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                piVar2 = (int *)(**(code **)(*piVar9 + 0x10))();
                return piVar2;
              }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              piVar2 = (int *)(**(code **)(*piVar9 + 0x10))();
              return piVar2;
            }
            uVar6 = uVar11 + 0x10 & 0xfffffff0;
            iVar7 = FUN_0c9c1e5c(uVar6);
            piVar9[3] = uVar6 | 1;
            piVar9[4] = uVar11;
            piVar9[5] = iVar7;
          }
          piVar2 = (int *)func_0x0c595c58(iVar7,iVar8,uVar11 + 1);
          piVar9[6] = piVar4[6];
          return piVar2;
        }
        uVar6 = uVar11 + 0x10 & 0xfffffff0;
        iVar8 = FUN_0c9c1e5c(uVar6);
        piVar2[3] = uVar6 | 1;
        piVar2[4] = uVar11;
        piVar2[5] = iVar8;
      }
      func_0x0c595c58(iVar8,iVar7,uVar11 + 1);
    }
    else {
      iVar8 = param_1[4];
      iVar7 = param_1[5];
      piVar2[3] = param_1[3];
      piVar2[4] = iVar8;
      piVar2[5] = iVar7;
    }
    piVar2[6] = param_1[6];
  }
  return piVar2;
}


