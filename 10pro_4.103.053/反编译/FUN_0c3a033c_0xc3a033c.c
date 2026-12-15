// FUN_0c3a033c @ 0xc3a033c  (thumb)

void FUN_0c3a033c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar9 = (int)&uStack_34 + 1;
    if (uVar2 == 0) {
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
      piVar12 = *(int **)(param_1 + 0x54);
      goto joined_r0x0c3a0468;
    }
  }
  else {
    uVar14 = uVar2 + 0x10 & 0xfffffff0;
    iVar9 = FUN_0c9c1e5c(uVar14);
    uStack_34 = uVar14 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar9;
  }
  iVar9 = func_0x0c595e30(iVar9,param_2,uVar2);
  *(undefined1 *)(iVar9 + uVar2) = 0;
  piVar12 = *(int **)(param_1 + 0x54);
joined_r0x0c3a0468:
  if (piVar12 == (int *)0x0) {
    piVar3 = (int *)(param_1 + 0x54);
    piVar10 = piVar3;
  }
  else {
    uVar14 = uStack_34 & 1;
    bVar16 = (uStack_34 & 1) == 0;
    uVar2 = uStack_30;
    if (bVar16) {
      uVar2 = uStack_34 >> 1 & 0x7f;
    }
    piVar10 = (int *)(param_1 + 0x54);
    iVar9 = iStack_2c;
    if (bVar16) {
      iVar9 = (int)&uStack_34 + 1;
    }
LAB_0c3a0398:
    do {
      piVar3 = piVar12;
      bVar1 = *(byte *)(piVar3 + 4);
      bVar16 = (bVar1 & 1) == 0;
      if (bVar16) {
        bVar1 = bVar1 >> 1;
      }
      uVar15 = (uint)bVar1;
      if (bVar16) {
        iVar5 = (int)piVar3 + 0x11;
      }
      else {
        uVar15 = piVar3[5];
        iVar5 = piVar3[6];
      }
      uVar7 = uVar15;
      if (uVar2 <= uVar15) {
        uVar7 = uVar2;
      }
      iVar5 = FUN_0ca4ed90(iVar9,iVar5,uVar7);
      if (iVar5 == 0) {
        if (uVar15 <= uVar2) goto LAB_0c3a03c8;
      }
      else if (-1 < iVar5) {
LAB_0c3a03c8:
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          uVar15 = piVar3[5];
          iVar5 = piVar3[6];
        }
        else {
          uVar15 = (uint)(*(byte *)(piVar3 + 4) >> 1);
          iVar5 = (int)piVar3 + 0x11;
        }
        uVar7 = uVar2;
        if (uVar15 <= uVar2) {
          uVar7 = uVar15;
        }
        iVar5 = FUN_0ca4ed90(iVar5,iVar9,uVar7);
        if (iVar5 == 0) {
          if (uVar2 <= uVar15) {
LAB_0c3a03ee:
            iVar9 = *piVar10;
            if (iVar9 != 0) {
              *(int *)(iVar9 + 0x1c) = param_3;
              *(int *)(iVar9 + 0x20) = param_4;
              goto joined_r0x0c3a0408;
            }
            break;
          }
        }
        else if (-1 < iVar5) goto LAB_0c3a03ee;
        if ((int *)piVar3[1] == (int *)0x0) {
          piVar10 = piVar3 + 1;
          break;
        }
        piVar12 = (int *)piVar3[1];
        piVar10 = piVar3 + 1;
        goto LAB_0c3a0398;
      }
      piVar12 = (int *)*piVar3;
      piVar10 = piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
  }
  piVar12 = (int *)FUN_0c9c1e5c(0x24);
  if ((uint *)(piVar12 + 4) == (uint *)0x0) {
    uVar14 = uStack_34 & 1;
  }
  else {
    uVar14 = 0;
    piVar12[4] = uStack_34;
    piVar12[5] = uStack_30;
    piVar12[6] = iStack_2c;
    uStack_34 = 0;
    piVar12[7] = 0;
    piVar12[8] = 0;
    uStack_30 = 0;
    iStack_2c = 0;
  }
  piVar12[2] = (int)piVar3;
  *piVar12 = 0;
  piVar12[1] = 0;
  *piVar10 = (int)piVar12;
  piVar3 = piVar12;
  if (**(int **)(param_1 + 0x50) != 0) {
    *(int *)(param_1 + 0x50) = **(int **)(param_1 + 0x50);
    piVar3 = (int *)*piVar10;
  }
  piVar13 = *(int **)(param_1 + 0x54);
  bVar16 = piVar3 == piVar13;
  piVar10 = piVar12;
  if (bVar16) {
    piVar10 = (int *)0x1;
  }
  uVar8 = SUB41(piVar10,0);
  if (!bVar16) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar8;
  if (!bVar16) {
    do {
      piVar10 = (int *)piVar3[2];
      if ((char)piVar10[3] != '\0') break;
      piVar11 = (int *)piVar10[2];
      piVar6 = (int *)*piVar11;
      if (piVar10 == piVar6) {
        piVar6 = (int *)piVar11[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar10 != piVar3) {
            piVar3 = (int *)piVar10[1];
            iVar9 = *piVar3;
            piVar10[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar10;
              piVar11 = (int *)piVar10[2];
            }
            piVar3[2] = (int)piVar11;
            piVar13 = (int *)*piVar11;
            if (piVar10 == piVar13) {
              *piVar11 = (int)piVar3;
            }
            if (piVar10 != piVar13) {
              piVar11[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar10;
            piVar10[2] = (int)piVar3;
            piVar11 = (int *)piVar3[2];
            piVar10 = piVar3;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar5 = *piVar11;
          iVar9 = *(int *)(iVar5 + 4);
          *piVar11 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar11;
          }
          piVar10 = (int *)piVar11[2];
          *(int **)(iVar5 + 8) = piVar10;
          piVar3 = (int *)*piVar10;
          if (piVar11 == piVar3) {
            *piVar10 = iVar5;
          }
          if (piVar11 != piVar3) {
            piVar10[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar11;
          piVar11[2] = iVar5;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar10 == piVar3) {
          iVar9 = piVar3[1];
          *piVar10 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
            piVar11 = (int *)piVar10[2];
          }
          piVar3[2] = (int)piVar11;
          piVar13 = (int *)*piVar11;
          if (piVar10 == piVar13) {
            *piVar11 = (int)piVar3;
          }
          if (piVar10 != piVar13) {
            piVar11[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar10;
          piVar10[2] = (int)piVar3;
          piVar11 = (int *)piVar3[2];
          piVar10 = piVar3;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(undefined1 *)(piVar11 + 3) = 0;
        piVar10 = (int *)piVar11[1];
        iVar9 = *piVar10;
        piVar11[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar11;
        }
        puVar4 = (undefined4 *)piVar11[2];
        piVar10[2] = (int)puVar4;
        piVar3 = (int *)*puVar4;
        if (piVar3 == piVar11) {
          *puVar4 = piVar10;
        }
        if (piVar3 != piVar11) {
          puVar4[1] = piVar10;
        }
        *piVar10 = (int)piVar11;
        piVar11[2] = (int)piVar10;
        break;
      }
      *(undefined1 *)(piVar10 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar13 == piVar11;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar3 = piVar11;
    } while (piVar13 != piVar11);
  }
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  piVar12[7] = param_3;
  piVar12[8] = param_4;
joined_r0x0c3a0408:
  if (uVar14 == 0) {
    return;
  }
  FUN_0c9c1e9c(iStack_2c,uStack_34 & 0xfffffffe);
  return;
}


