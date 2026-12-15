// set_curr_limit_level @ 0xc53c151  (thumb)

/* WARNING: Possible PIC construction at 0x0c53c1b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53c2bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53c36a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53c28a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c53c36e) */
/* WARNING: Removing unreachable block (ram,0x0c53c2c0) */
/* WARNING: Removing unreachable block (ram,0x0c53c1bc) */
/* WARNING: Removing unreachable block (ram,0x0c53c28e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * set_curr_limit_level(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int extraout_r2;
  int *piVar8;
  int extraout_r3;
  uint extraout_r3_00;
  int *piVar9;
  code *pcVar10;
  uint uVar11;
  uint unaff_r9;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  undefined8 uVar15;
  undefined1 auStack_70 [4];
  int iStack_6c;
  int *piStack_68;
  uint uStack_64;
  undefined1 *puStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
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
  pcVar10 = *(code **)(*piVar9 + 0xc);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1f)) {
    uStack_2c = *(uint *)(param_1 + 0xc);
    uStack_28 = *(undefined4 *)(param_1 + 0x10);
    iStack_24 = *(undefined4 *)(param_1 + 0x14);
    piVar9 = (int *)(*pcVar10)(*(undefined4 *)(param_1 + 0x18),piVar9,&uStack_2c);
    if ((int)(uStack_2c << 0x1f) < 0) {
      piVar9 = (int *)func_0x0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
      return piVar9;
    }
    return piVar9;
  }
  uVar11 = *(uint *)(param_1 + 0x10);
  uVar13 = *(uint *)(param_1 + 0x14);
  if (uVar11 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar11 << 1));
    iVar3 = (int)&uStack_2c + 1;
  }
  else {
    if (0xffffffef < uVar11) {
      iVar3 = func_0x0ca47fd4();
      puVar14 = (uint *)auStack_50;
      iStack_4c = param_1;
      piStack_48 = piVar9;
      pcStack_44 = pcVar10;
      puStack_40 = auStack_30;
      uStack_3c = uVar11;
      piVar9 = (int *)func_0x0c9c1e5c(0x1b8);
      if (piVar9 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar6 = *(int *)(iVar3 + 0xc);
      piVar9[2] = *(int *)(iVar3 + 8);
      piVar9[3] = iVar6;
      *piVar9 = 0x2cdbb140;
      if (iVar6 != 0) {
        piVar8 = (int *)(iVar6 + 4);
        do {
          ExclusiveAccess(piVar8);
          bVar2 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar2);
        *piVar8 = *piVar8 + 1;
      }
      if ((int)((uint)*(byte *)(iVar3 + 0x10) << 0x1f) < 0) {
        uVar12 = *(uint *)(iVar3 + 0x14);
        uVar13 = *(uint *)(iVar3 + 0x18);
        if (uVar12 < 0xb) {
          iVar3 = (int)piVar9 + 0x11;
          *(char *)(piVar9 + 4) = (char)(uVar12 << 1);
        }
        else {
          unaff_r9 = uVar13;
          if (0xffffffef < uVar12) goto LAB_0c53c2dc;
          uVar11 = uVar12 + 0x10 & 0xfffffff0;
          iVar3 = func_0x0c9c1e5c(uVar11);
          piVar9[4] = uVar11 | 1;
          piVar9[5] = uVar12;
          piVar9[6] = iVar3;
        }
        iVar6 = uVar12 + 1;
      }
      else {
        iVar6 = *(int *)(iVar3 + 0x14);
        iVar7 = *(int *)(iVar3 + 0x18);
        piVar9[4] = *(int *)(iVar3 + 0x10);
        piVar9[5] = iVar6;
        piVar9[6] = iVar7;
        func_0x0c595e30(piVar9 + 8,iVar3 + 0x20,0x188);
        bVar1 = *(byte *)(iVar3 + 0x1ac);
        piVar9[0x6a] = *(int *)(iVar3 + 0x1a8);
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          iVar6 = *(int *)(iVar3 + 0x1b0);
          iVar7 = *(int *)(iVar3 + 0x1b4);
          piVar9[0x6b] = *(int *)(iVar3 + 0x1ac);
          piVar9[0x6c] = iVar6;
          piVar9[0x6d] = iVar7;
          return piVar9;
        }
        uVar12 = *(uint *)(iVar3 + 0x1b0);
        uVar13 = *(uint *)(iVar3 + 0x1b4);
        if (uVar12 < 0xb) {
          iVar3 = (int)piVar9 + 0x1ad;
          *(char *)(piVar9 + 0x6b) = (char)(uVar12 << 1);
        }
        else {
          uVar11 = uVar13;
          if (0xffffffef < uVar12) {
LAB_0c53c2dc:
            uVar15 = func_0x0ca47fd4();
            piVar8 = (int *)((ulonglong)uVar15 >> 0x20);
            piVar4 = (int *)uVar15;
            iVar6 = extraout_r2;
            iVar7 = extraout_r3;
            piVar5 = piVar9;
            if (piVar4 != (int *)0x0) {
              if (piVar8 == (int *)0x0) {
                return piVar4;
              }
              uStack_54 = 0xc53c2e1;
              puVar14 = (uint *)auStack_70;
              *piVar8 = 0x2cdbb140;
              iVar6 = piVar4[2];
              iVar7 = piVar4[3];
              piVar5 = piVar4;
              iStack_6c = iVar3;
              piStack_68 = piVar9;
              uStack_64 = uVar12;
              puStack_60 = auStack_50;
              uStack_5c = uVar11;
              uStack_58 = unaff_r9;
            }
            piVar8[2] = iVar6;
            piVar8[3] = iVar7;
            if (iVar7 != 0) {
              piVar9 = (int *)(iVar7 + 4);
              do {
                ExclusiveAccess(piVar9);
                bVar2 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar2);
              *piVar9 = *piVar9 + 1;
            }
            if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
              uVar11 = piVar5[5];
              uVar13 = piVar5[6];
              if (uVar11 < 0xb) {
                iVar3 = (int)piVar8 + 0x11;
                *(char *)(piVar8 + 4) = (char)(uVar11 << 1);
              }
              else {
                if (0xffffffef < uVar11) goto LAB_0c53c3d2;
                uVar12 = uVar11 + 0x10 & 0xfffffff0;
                iVar3 = func_0x0c9c1e5c(uVar12);
                piVar8[4] = uVar12 | 1;
                piVar8[5] = uVar11;
                piVar8[6] = iVar3;
              }
              iVar6 = uVar11 + 1;
            }
            else {
              iVar3 = piVar5[5];
              iVar6 = piVar5[6];
              piVar8[4] = piVar5[4];
              piVar8[5] = iVar3;
              piVar8[6] = iVar6;
              func_0x0c595e30(piVar8 + 8,piVar5 + 8,0x188);
              piVar8[0x6a] = piVar5[0x6a];
              if (-1 < (int)((uint)*(byte *)(piVar5 + 0x6b) << 0x1f)) {
                piVar9 = (int *)piVar5[0x6b];
                iVar3 = piVar5[0x6c];
                iVar6 = piVar5[0x6d];
                piVar8[0x6b] = (int)piVar9;
                piVar8[0x6c] = iVar3;
                piVar8[0x6d] = iVar6;
                return piVar9;
              }
              uVar11 = piVar5[0x6c];
              uVar13 = piVar5[0x6d];
              if (uVar11 < 0xb) {
                iVar3 = (int)piVar8 + 0x1ad;
                *(char *)(piVar8 + 0x6b) = (char)(uVar11 << 1);
              }
              else {
                if (0xffffffef < uVar11) {
LAB_0c53c3d2:
                  piVar5 = (int *)func_0x0ca47fd4();
                  piVar9 = piVar5;
                  uVar11 = extraout_r3_00;
                  if (piVar5 != (int *)0x0) {
                    *(undefined4 *)((int)puVar14 + -4) = 0xc53c3d7;
                    *(uint **)((int)puVar14 + -8) = puVar14;
                    *(int **)((int)puVar14 + -0xc) = piVar8;
                    puVar14 = (uint *)((int)puVar14 + -0x10);
                    *puVar14 = extraout_r3_00;
                    if ((int)((uint)*(byte *)(piVar5 + 0x6b) << 0x1f) < 0) {
                      piVar9 = (int *)func_0x0c9c1eac(piVar5[0x6d],piVar5[0x6b] & 0xfffffffe);
                    }
                    uVar11 = (uint)*(byte *)(piVar5 + 4);
                    piVar8 = piVar5;
                  }
                  if ((int)(uVar11 << 0x1f) < 0) {
                    piVar9 = (int *)func_0x0c9c1eac(piVar8[6],piVar8[4] & 0xfffffffe);
                  }
                  piVar8 = (int *)piVar8[3];
                  if (piVar8 != (int *)0x0) {
                    iVar3 = piVar8[1];
                    piVar8[1] = iVar3 + -1;
                    piVar9 = (int *)0x0;
                    if (iVar3 == 0) {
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
                      iVar3 = *piVar9;
                      *piVar9 = iVar3 + -1;
                      if (iVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        piVar9 = (int *)(**(code **)(*piVar8 + 0x10))();
                        return piVar9;
                      }
                      return piVar8;
                    }
                  }
                  return piVar9;
                }
                uVar12 = uVar11 + 0x10 & 0xfffffff0;
                iVar3 = func_0x0c9c1e5c(uVar12);
                piVar8[0x6b] = uVar12 | 1;
                piVar8[0x6c] = uVar11;
                piVar8[0x6d] = iVar3;
              }
              iVar6 = uVar11 + 1;
            }
            goto SUB_0c595c58;
          }
          uVar11 = uVar12 + 0x10 & 0xfffffff0;
          iVar3 = func_0x0c9c1e5c(uVar11);
          piVar9[0x6b] = uVar11 | 1;
          piVar9[0x6c] = uVar12;
          piVar9[0x6d] = iVar3;
        }
        iVar6 = uVar12 + 1;
      }
      goto SUB_0c595c58;
    }
    uVar12 = uVar11 + 0x10 & 0xfffffff0;
    iVar3 = func_0x0c9c1e5c(uVar12);
    uStack_2c = uVar12 | 1;
    uStack_28 = uVar11;
    iStack_24 = iVar3;
  }
  iVar6 = uVar11 + 1;
SUB_0c595c58:
                    /* WARNING: Could not recover jumptable at 0x0c595c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  piVar9 = (int *)(*_DAT_0c595c5c)(iVar3,uVar13,iVar6);
  return piVar9;
}


