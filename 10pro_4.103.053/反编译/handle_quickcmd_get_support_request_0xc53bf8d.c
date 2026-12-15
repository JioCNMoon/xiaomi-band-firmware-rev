// handle_quickcmd_get_support_request @ 0xc53bf8d  (thumb)

int * handle_quickcmd_get_support_request
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int extraout_r2;
  int iVar6;
  int *piVar7;
  int extraout_r3;
  int *extraout_r3_00;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined1 auStack_40 [4];
  int *piStack_3c;
  int *piStack_38;
  uint uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_20;
  
  puVar10 = &uStack_20;
  uStack_20 = param_4;
  piVar2 = (int *)func_0x0c9c1e5c(0x1c);
  if (piVar2 != (int *)0x0) {
    iVar5 = param_1[1];
    iVar6 = param_1[2];
    piVar2[2] = iVar6;
    *piVar2 = 0x2cdbb164;
    piVar2[1] = iVar5;
    if (iVar6 != 0) {
      piVar7 = (int *)(iVar6 + 4);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
    }
    if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
      uVar9 = param_1[4];
      iVar5 = param_1[5];
      if (uVar9 < 0xb) {
        iVar6 = (int)piVar2 + 0xd;
        *(char *)(piVar2 + 3) = (char)(uVar9 << 1);
      }
      else {
        if (0xffffffef < uVar9) {
          uVar12 = func_0x0ca47fd4();
          puVar4 = (undefined4 *)((ulonglong)uVar12 >> 0x20);
          piVar3 = (int *)uVar12;
          iVar5 = extraout_r3;
          puVar8 = (undefined4 *)0x0;
          piVar7 = param_1;
          if (piVar2 != (int *)0x0) {
            if (puVar4 == (undefined4 *)0x0) {
              return piVar3;
            }
            puVar10 = (undefined4 *)auStack_40;
            *puVar4 = 0x2cdbb164;
            iVar5 = piVar3[2];
            puVar4[1] = piVar3[1];
            puVar4[2] = iVar5;
            puVar8 = puVar4;
            piVar7 = piVar3;
            piStack_3c = piVar2;
            piStack_38 = param_1;
            uStack_34 = uVar9;
            puStack_30 = (undefined1 *)&uStack_20;
          }
          if (iVar5 != 0) {
            piVar2 = (int *)(iVar5 + 4);
            do {
              ExclusiveAccess(piVar2);
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = *piVar2 + 1;
          }
          if (-1 < (int)((uint)*(byte *)(piVar7 + 3) << 0x1f)) {
            piVar2 = (int *)piVar7[3];
            iVar5 = piVar7[4];
            iVar6 = piVar7[5];
            puVar8[3] = piVar2;
            puVar8[4] = iVar5;
            puVar8[5] = iVar6;
            puVar8[6] = piVar7[6];
            return piVar2;
          }
          uVar9 = piVar7[4];
          iVar5 = piVar7[5];
          if (uVar9 < 0xb) {
            iVar6 = (int)puVar8 + 0xd;
            *(char *)(puVar8 + 3) = (char)(uVar9 << 1);
          }
          else {
            if (0xffffffef < uVar9) {
              uVar12 = func_0x0ca47fd4();
              iVar6 = (int)((ulonglong)uVar12 >> 0x20);
              piVar3 = (int *)uVar12;
              piVar2 = (int *)0x0;
              iVar5 = extraout_r2;
              piVar7 = extraout_r3_00;
              if (puVar8 != (undefined4 *)0x0) {
                puVar10[-1] = 0xc53c0a9;
                puVar10[-2] = puVar10;
                puVar10[-3] = puVar8;
                puVar10 = puVar10 + -4;
                *puVar10 = extraout_r3_00;
                piVar7 = piVar3;
                if ((int)((uint)*(byte *)(piVar3 + 3) << 0x1f) < 0) {
                  piVar7 = (int *)func_0x0c9c1eac(piVar3[5],piVar3[3] & 0xfffffffe);
                }
                piVar2 = (int *)piVar3[2];
                if (piVar2 == (int *)0x0) {
                  return piVar7;
                }
                piVar7 = piVar2 + 1;
                iVar5 = *piVar7;
                iVar6 = iVar5 + -1;
              }
              *piVar7 = iVar6;
              if (iVar5 != 0) {
                return (int *)0x0;
              }
              (**(code **)(*piVar2 + 8))(piVar2);
              piVar7 = piVar2 + 2;
              if (*piVar7 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                piVar2 = (int *)(**(code **)(*piVar2 + 0x10))();
                return piVar2;
              }
              puVar10[3] = puVar10[3];
              puVar10[2] = puVar10[2];
              iVar5 = *piVar7;
              *piVar7 = iVar5 + -1;
              if (iVar5 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                piVar2 = (int *)(**(code **)(*piVar2 + 0x10))();
                return piVar2;
              }
              return piVar2;
            }
            uVar11 = uVar9 + 0x10 & 0xfffffff0;
            iVar6 = func_0x0c9c1e5c(uVar11);
            puVar8[3] = uVar11 | 1;
            puVar8[4] = uVar9;
            puVar8[5] = iVar6;
          }
          piVar2 = (int *)func_0x0c595c58(iVar6,iVar5,uVar9 + 1);
          puVar8[6] = piVar7[6];
          return piVar2;
        }
        uVar11 = uVar9 + 0x10 & 0xfffffff0;
        iVar6 = func_0x0c9c1e5c(uVar11);
        piVar2[3] = uVar11 | 1;
        piVar2[4] = uVar9;
        piVar2[5] = iVar6;
      }
      func_0x0c595c58(iVar6,iVar5,uVar9 + 1);
    }
    else {
      iVar5 = param_1[4];
      iVar6 = param_1[5];
      piVar2[3] = param_1[3];
      piVar2[4] = iVar5;
      piVar2[5] = iVar6;
    }
    piVar2[6] = param_1[6];
  }
  return piVar2;
}


