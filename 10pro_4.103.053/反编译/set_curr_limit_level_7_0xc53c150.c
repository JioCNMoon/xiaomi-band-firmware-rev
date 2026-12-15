// set_curr_limit_level_7 @ 0xc53c150  (thumb)

/* WARNING: Possible PIC construction at 0x0c53c1b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53c2bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53c36a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53c28a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c53c36e) */
/* WARNING: Removing unreachable block (ram,0x0c53c2c0) */
/* WARNING: Removing unreachable block (ram,0x0c53c1bc) */
/* WARNING: Removing unreachable block (ram,0x0c53c28e) */

int * set_curr_limit_level_7(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  uint unaff_r9;
  uint uVar13;
  uint *puVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  uint uStack_70;
  int iStack_6c;
  int *piStack_68;
  uint uStack_64;
  uint *puStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  int *piStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  uint uStack_3c;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  piVar9 = *(int **)(param_1 + 4);
  uVar7 = (uint)*(byte *)(param_1 + 0xc);
  pcVar10 = *(code **)(*piVar9 + 0xc);
  if (-1 < (int)(uVar7 << 0x1f)) {
    uStack_2c = *(uint *)(param_1 + 0xc);
    uStack_28 = *(undefined4 *)(param_1 + 0x10);
    iStack_24 = *(undefined4 *)(param_1 + 0x14);
    piVar9 = (int *)(*pcVar10)(*(undefined4 *)(param_1 + 0x18),piVar9,&uStack_2c);
    if (-1 < (int)(uStack_2c << 0x1f)) {
      return piVar9;
    }
    piVar9 = (int *)FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
    return piVar9;
  }
  uVar12 = *(uint *)(param_1 + 0x10);
  uVar13 = *(uint *)(param_1 + 0x14);
  if (uVar12 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar12 << 1));
    iVar2 = (int)&uStack_2c + 1;
  }
  else {
    if (0xffffffef < uVar12) {
      iVar2 = FUN_0ca47fd4();
      uStack_50 = uVar7;
      iStack_4c = param_1;
      piStack_48 = piVar9;
      pcStack_44 = pcVar10;
      puStack_40 = auStack_30;
      uStack_3c = uVar12;
      piVar9 = (int *)FUN_0c9c1e5c(0x1b8);
      if (piVar9 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar5 = *(int *)(iVar2 + 0xc);
      piVar9[2] = *(int *)(iVar2 + 8);
      piVar9[3] = iVar5;
      *piVar9 = 0x2cdbb140;
      if (iVar5 != 0) {
        piVar8 = (int *)(iVar5 + 4);
        do {
          ExclusiveAccess(piVar8);
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = *piVar8 + 1;
      }
      uVar7 = (uint)*(byte *)(iVar2 + 0x10);
      iVar5 = uVar7 << 0x1f;
      if (iVar5 < 0) {
        uVar11 = *(uint *)(iVar2 + 0x14);
        uVar13 = *(uint *)(iVar2 + 0x18);
        if (uVar11 < 0xb) {
          iVar2 = (int)piVar9 + 0x11;
          *(char *)(piVar9 + 4) = (char)(uVar11 << 1);
        }
        else {
          unaff_r9 = uVar13;
          if (0xffffffef < uVar11) goto LAB_0c53c2dc;
          uVar7 = uVar11 + 0x10 & 0xfffffff0;
          iVar2 = FUN_0c9c1e5c(uVar7);
          piVar9[4] = uVar7 | 1;
          piVar9[5] = uVar11;
          piVar9[6] = iVar2;
        }
        iVar5 = uVar11 + 1;
      }
      else {
        iVar5 = *(int *)(iVar2 + 0x14);
        iVar6 = *(int *)(iVar2 + 0x18);
        piVar9[4] = *(int *)(iVar2 + 0x10);
        piVar9[5] = iVar5;
        piVar9[6] = iVar6;
        func_0x0c595e30(piVar9 + 8,iVar2 + 0x20,0x188);
        iVar5 = *(int *)(iVar2 + 0x1a8);
        uVar7 = (uint)*(byte *)(iVar2 + 0x1ac) << 0x1f;
        piVar9[0x6a] = iVar5;
        if (-1 < (int)uVar7) {
          iVar5 = *(int *)(iVar2 + 0x1b0);
          iVar6 = *(int *)(iVar2 + 0x1b4);
          piVar9[0x6b] = *(int *)(iVar2 + 0x1ac);
          piVar9[0x6c] = iVar5;
          piVar9[0x6d] = iVar6;
          return piVar9;
        }
        uVar11 = *(uint *)(iVar2 + 0x1b0);
        uVar13 = *(uint *)(iVar2 + 0x1b4);
        if (uVar11 < 0xb) {
          iVar2 = (int)piVar9 + 0x1ad;
          *(char *)(piVar9 + 0x6b) = (char)(uVar11 << 1);
        }
        else {
          uVar12 = uVar13;
          if (0xffffffef < uVar11) {
LAB_0c53c2dc:
            uVar15 = 0xc53c2e1;
            uVar16 = FUN_0ca47fd4();
            piVar8 = (int *)((ulonglong)uVar16 >> 0x20);
            piVar3 = (int *)uVar16;
            uVar13 = uVar7;
            piVar4 = piVar9;
            puVar14 = &uStack_50;
            if (piVar3 != (int *)0x0) {
              if (piVar8 == (int *)0x0) {
                return piVar3;
              }
              puVar14 = &uStack_70;
              *piVar8 = 0x2cdbb140;
              iVar5 = piVar3[2];
              uVar13 = piVar3[3];
              piVar4 = piVar3;
              uStack_70 = uVar7;
              iStack_6c = iVar2;
              piStack_68 = piVar9;
              uStack_64 = uVar11;
              puStack_60 = &uStack_50;
              uStack_5c = uVar12;
              uStack_58 = unaff_r9;
              uStack_54 = uVar15;
            }
            piVar8[2] = iVar5;
            piVar8[3] = uVar13;
            if (uVar13 != 0) {
              piVar9 = (int *)(uVar13 + 4);
              do {
                ExclusiveAccess(piVar9);
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = *piVar9 + 1;
            }
            uVar7 = (uint)*(byte *)(piVar4 + 4);
            if ((int)(uVar7 << 0x1f) < 0) {
              uVar12 = piVar4[5];
              uVar13 = piVar4[6];
              if (uVar12 < 0xb) {
                iVar2 = (int)piVar8 + 0x11;
                *(char *)(piVar8 + 4) = (char)(uVar12 << 1);
              }
              else {
                if (0xffffffef < uVar12) goto LAB_0c53c3d2;
                uVar7 = uVar12 + 0x10 & 0xfffffff0;
                iVar2 = FUN_0c9c1e5c(uVar7);
                piVar8[4] = uVar7 | 1;
                piVar8[5] = uVar12;
                piVar8[6] = iVar2;
              }
              iVar5 = uVar12 + 1;
            }
            else {
              iVar2 = piVar4[5];
              iVar5 = piVar4[6];
              piVar8[4] = piVar4[4];
              piVar8[5] = iVar2;
              piVar8[6] = iVar5;
              func_0x0c595e30(piVar8 + 8,piVar4 + 8,0x188);
              piVar8[0x6a] = piVar4[0x6a];
              uVar7 = (uint)*(byte *)(piVar4 + 0x6b) << 0x1f;
              if (-1 < (int)uVar7) {
                piVar9 = (int *)piVar4[0x6b];
                iVar2 = piVar4[0x6c];
                iVar5 = piVar4[0x6d];
                piVar8[0x6b] = (int)piVar9;
                piVar8[0x6c] = iVar2;
                piVar8[0x6d] = iVar5;
                return piVar9;
              }
              uVar12 = piVar4[0x6c];
              uVar13 = piVar4[0x6d];
              if (uVar12 < 0xb) {
                iVar2 = (int)piVar8 + 0x1ad;
                *(char *)(piVar8 + 0x6b) = (char)(uVar12 << 1);
              }
              else {
                if (0xffffffef < uVar12) {
LAB_0c53c3d2:
                  uVar12 = 0xc53c3d7;
                  piVar4 = (int *)FUN_0ca47fd4();
                  piVar9 = piVar4;
                  if (piVar4 != (int *)0x0) {
                    puVar14[-1] = uVar12;
                    puVar14[-2] = (uint)puVar14;
                    puVar14[-3] = (uint)piVar8;
                    puVar14 = puVar14 + -4;
                    *puVar14 = uVar7;
                    if ((int)((uint)*(byte *)(piVar4 + 0x6b) << 0x1f) < 0) {
                      piVar9 = (int *)FUN_0c9c1eac(piVar4[0x6d],piVar4[0x6b] & 0xfffffffe);
                    }
                    uVar7 = (uint)*(byte *)(piVar4 + 4);
                    piVar8 = piVar4;
                  }
                  if ((int)(uVar7 << 0x1f) < 0) {
                    piVar9 = (int *)FUN_0c9c1eac(piVar8[6],piVar8[4] & 0xfffffffe);
                  }
                  piVar8 = (int *)piVar8[3];
                  if (piVar8 != (int *)0x0) {
                    iVar2 = piVar8[1];
                    piVar8[1] = iVar2 + -1;
                    piVar9 = (int *)0x0;
                    if (iVar2 == 0) {
                      (**(code **)(*piVar8 + 8))(piVar8);
                      piVar9 = piVar8 + 2;
                      if (*piVar9 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        piVar9 = (int *)(**(code **)(*piVar8 + 0x10))();
                        return piVar9;
                      }
                      puVar14[3] = puVar14[3];
                      puVar14[2] = puVar14[2];
                      iVar2 = *piVar9;
                      *piVar9 = iVar2 + -1;
                      if (iVar2 != 0) {
                        return piVar8;
                      }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      piVar9 = (int *)(**(code **)(*piVar8 + 0x10))();
                      return piVar9;
                    }
                  }
                  return piVar9;
                }
                uVar7 = uVar12 + 0x10 & 0xfffffff0;
                iVar2 = FUN_0c9c1e5c(uVar7);
                piVar8[0x6b] = uVar7 | 1;
                piVar8[0x6c] = uVar12;
                piVar8[0x6d] = iVar2;
              }
              iVar5 = uVar12 + 1;
            }
            goto SUB_0c595c58;
          }
          uVar7 = uVar11 + 0x10 & 0xfffffff0;
          iVar2 = FUN_0c9c1e5c(uVar7);
          piVar9[0x6b] = uVar7 | 1;
          piVar9[0x6c] = uVar11;
          piVar9[0x6d] = iVar2;
        }
        iVar5 = uVar11 + 1;
      }
      goto SUB_0c595c58;
    }
    uVar7 = uVar12 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c9c1e5c(uVar7);
    uStack_2c = uVar7 | 1;
    uStack_28 = uVar12;
    iStack_24 = iVar2;
  }
  iVar5 = uVar12 + 1;
SUB_0c595c58:
  piVar9 = (int *)(*(code *)0x2768a1)(iVar2,uVar13,iVar5);
  return piVar9;
}


