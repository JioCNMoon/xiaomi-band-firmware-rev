// handle_quickcmd_get_support_request_11 @ 0xc53c9fc  (thumb)

/* WARNING: Possible PIC construction at 0x0c53ca70: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c53ca74) */

int * handle_quickcmd_get_support_request_11(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  piVar2 = (int *)FUN_0c9c1e5c(0x18);
  if (piVar2 != (int *)0x0) {
    iVar4 = *(int *)(param_1 + 4);
    iVar5 = *(int *)(param_1 + 8);
    piVar2[2] = iVar5;
    *piVar2 = 0x2cdbb0f8;
    piVar2[1] = iVar4;
    if (iVar5 != 0) {
      piVar6 = (int *)(iVar5 + 4);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
      uVar8 = *(uint *)(param_1 + 0x10);
      iVar4 = *(int *)(param_1 + 0x14);
      if (uVar8 < 0xb) {
        iVar5 = (int)piVar2 + 0xd;
        *(char *)(piVar2 + 3) = (char)(uVar8 << 1);
      }
      else if (uVar8 < 0xfffffff0) {
        uVar7 = uVar8 + 0x10 & 0xfffffff0;
        iVar5 = FUN_0c9c1e5c(uVar7);
        piVar2[3] = uVar7 | 1;
        piVar2[4] = uVar8;
        piVar2[5] = iVar5;
      }
      else {
        uVar9 = FUN_0ca47fd4();
        puVar3 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
        piVar2 = (int *)uVar9;
        if (puVar3 == (undefined4 *)0x0) {
          return piVar2;
        }
        *puVar3 = 0x2cdbb0f8;
        iVar4 = piVar2[2];
        puVar3[1] = piVar2[1];
        puVar3[2] = iVar4;
        if (iVar4 != 0) {
          piVar6 = (int *)(iVar4 + 4);
          do {
            ExclusiveAccess(piVar6);
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = *piVar6 + 1;
        }
        if (-1 < (int)((uint)*(byte *)(piVar2 + 3) << 0x1f)) {
          piVar6 = (int *)piVar2[3];
          iVar4 = piVar2[4];
          iVar5 = piVar2[5];
          puVar3[3] = piVar6;
          puVar3[4] = iVar4;
          puVar3[5] = iVar5;
          return piVar6;
        }
        uVar8 = piVar2[4];
        iVar4 = piVar2[5];
        if (uVar8 < 0xb) {
          iVar5 = (int)puVar3 + 0xd;
          *(char *)(puVar3 + 3) = (char)(uVar8 << 1);
        }
        else {
          if (0xffffffef < uVar8) {
            piVar6 = (int *)FUN_0ca47fd4();
            piVar2 = piVar6;
            if ((int)((uint)*(byte *)(piVar6 + 3) << 0x1f) < 0) {
              piVar2 = (int *)FUN_0c9c1eac(piVar6[5],piVar6[3] & 0xfffffffe);
            }
            piVar6 = (int *)piVar6[2];
            if (piVar6 != (int *)0x0) {
              iVar4 = piVar6[1];
              piVar6[1] = iVar4 + -1;
              piVar2 = (int *)0x0;
              if (iVar4 == 0) {
                (**(code **)(*piVar6 + 8))(piVar6);
                piVar2 = piVar6 + 2;
                if (*piVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  piVar2 = (int *)(**(code **)(*piVar6 + 0x10))();
                  return piVar2;
                }
                iVar4 = *piVar2;
                *piVar2 = iVar4 + -1;
                if (iVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  piVar2 = (int *)(**(code **)(*piVar6 + 0x10))();
                  return piVar2;
                }
                return piVar6;
              }
            }
            return piVar2;
          }
          uVar7 = uVar8 + 0x10 & 0xfffffff0;
          iVar5 = FUN_0c9c1e5c(uVar7);
          puVar3[3] = uVar7 | 1;
          puVar3[4] = uVar8;
          puVar3[5] = iVar5;
        }
      }
      piVar2 = (int *)(*(code *)0x2768a1)(iVar5,iVar4,uVar8 + 1);
      return piVar2;
    }
    iVar4 = *(int *)(param_1 + 0x10);
    iVar5 = *(int *)(param_1 + 0x14);
    piVar2[3] = *(int *)(param_1 + 0xc);
    piVar2[4] = iVar4;
    piVar2[5] = iVar5;
  }
  return piVar2;
}


