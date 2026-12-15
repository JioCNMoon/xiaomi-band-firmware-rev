// FUN_0c5077c0 @ 0xc5077c0  (thumb)

void FUN_0c5077c0(int *param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  bool bVar15;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
    iVar5 = (int)&uStack_34 + 1;
    if (uVar1 == 0) {
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
      piVar10 = (int *)param_1[1];
      goto joined_r0x0c5078ee;
    }
  }
  else {
    uVar12 = uVar1 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c9c1e5c(uVar12);
    uStack_34 = uVar12 | 1;
    uStack_30 = uVar1;
    iStack_2c = iVar5;
  }
  iVar5 = func_0x0c595e30(iVar5,param_2,uVar1);
  *(undefined1 *)(iVar5 + uVar1) = 0;
  piVar10 = (int *)param_1[1];
joined_r0x0c5078ee:
  if (piVar10 == (int *)0x0) {
    piVar6 = param_1 + 1;
    piVar11 = piVar6;
  }
  else {
    uVar12 = uStack_34 & 1;
    bVar15 = (uStack_34 & 1) == 0;
    uVar1 = uStack_30;
    if (bVar15) {
      uVar1 = uStack_34 >> 1 & 0x7f;
    }
    piVar11 = param_1 + 1;
    iVar5 = iStack_2c;
    if (bVar15) {
      iVar5 = (int)&uStack_34 + 1;
    }
LAB_0c507818:
    do {
      piVar6 = piVar10;
      if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
        uVar13 = piVar6[5];
        iVar3 = piVar6[6];
      }
      else {
        uVar13 = (uint)(*(byte *)(piVar6 + 4) >> 1);
        iVar3 = (int)piVar6 + 0x11;
      }
      uVar7 = uVar13;
      if (uVar1 <= uVar13) {
        uVar7 = uVar1;
      }
      iVar3 = FUN_0ca4ed90(iVar5,iVar3,uVar7);
      if (iVar3 == 0) {
        if (uVar13 <= uVar1) {
LAB_0c507842:
          if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
            uVar13 = piVar6[5];
            iVar3 = piVar6[6];
          }
          else {
            uVar13 = (uint)(*(byte *)(piVar6 + 4) >> 1);
            iVar3 = (int)piVar6 + 0x11;
          }
          uVar7 = uVar1;
          if (uVar13 <= uVar1) {
            uVar7 = uVar13;
          }
          iVar3 = FUN_0ca4ed90(iVar3,iVar5,uVar7);
          if (iVar3 == 0) {
            if (uVar1 <= uVar13) {
LAB_0c507866:
              if (*piVar11 != 0) {
                puVar14 = (uint *)(*piVar11 + 0x10);
                goto LAB_0c507876;
              }
              break;
            }
          }
          else if (-1 < iVar3) goto LAB_0c507866;
          if ((int *)piVar6[1] == (int *)0x0) {
            piVar11 = piVar6 + 1;
            break;
          }
          piVar10 = (int *)piVar6[1];
          piVar11 = piVar6 + 1;
          goto LAB_0c507818;
        }
      }
      else if (-1 < iVar3) goto LAB_0c507842;
      piVar10 = (int *)*piVar6;
      piVar11 = piVar6;
    } while ((int *)*piVar6 != (int *)0x0);
  }
  piVar10 = (int *)FUN_0c9c1e5c(0x20);
  puVar14 = (uint *)(piVar10 + 4);
  if (puVar14 == (uint *)0x0) {
    uVar12 = uStack_34 & 1;
  }
  else {
    uVar12 = 0;
    *puVar14 = uStack_34;
    piVar10[5] = uStack_30;
    piVar10[6] = iStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    piVar10[7] = 0;
  }
  piVar10[2] = (int)piVar6;
  *piVar10 = 0;
  piVar10[1] = 0;
  *piVar11 = (int)piVar10;
  piVar6 = piVar10;
  if (*(int *)*param_1 != 0) {
    *param_1 = *(int *)*param_1;
    piVar6 = (int *)*piVar11;
  }
  piVar11 = (int *)param_1[1];
  bVar15 = piVar6 == piVar11;
  if (bVar15) {
    piVar10 = (int *)0x1;
  }
  uVar8 = SUB41(piVar10,0);
  if (!bVar15) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar8;
  if (!bVar15) {
    do {
      piVar10 = (int *)piVar6[2];
      if ((char)piVar10[3] != '\0') break;
      piVar9 = (int *)piVar10[2];
      piVar4 = (int *)*piVar9;
      if (piVar10 == piVar4) {
        piVar4 = (int *)piVar9[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar10 != piVar6) {
            piVar11 = (int *)piVar10[1];
            iVar5 = *piVar11;
            piVar10[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar10;
              piVar9 = (int *)piVar10[2];
            }
            piVar11[2] = (int)piVar9;
            piVar6 = (int *)*piVar9;
            if (piVar10 == piVar6) {
              *piVar9 = (int)piVar11;
            }
            if (piVar10 != piVar6) {
              piVar9[1] = (int)piVar11;
            }
            *piVar11 = (int)piVar10;
            piVar10[2] = (int)piVar11;
            piVar9 = (int *)piVar11[2];
            piVar10 = piVar11;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          iVar3 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar5 = *(int *)(iVar3 + 4);
          *piVar9 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar9;
          }
          piVar10 = (int *)piVar9[2];
          *(int **)(iVar3 + 8) = piVar10;
          piVar11 = (int *)*piVar10;
          if (piVar11 == piVar9) {
            *piVar10 = iVar3;
          }
          if (piVar11 != piVar9) {
            piVar10[1] = iVar3;
          }
          *(int **)(iVar3 + 4) = piVar9;
          piVar9[2] = iVar3;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar10 == piVar6) {
          iVar5 = piVar6[1];
          *piVar10 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar10;
            piVar9 = (int *)piVar10[2];
          }
          piVar6[2] = (int)piVar9;
          piVar11 = (int *)*piVar9;
          if (piVar10 == piVar11) {
            *piVar9 = (int)piVar6;
          }
          if (piVar10 != piVar11) {
            piVar9[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar10;
          piVar10[2] = (int)piVar6;
          piVar9 = (int *)piVar6[2];
          piVar10 = piVar6;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar10 = (int *)piVar9[1];
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar5 = *piVar10;
        piVar9[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar9;
        }
        puVar2 = (undefined4 *)piVar9[2];
        piVar10[2] = (int)puVar2;
        piVar11 = (int *)*puVar2;
        if (piVar11 == piVar9) {
          *puVar2 = piVar10;
        }
        if (piVar11 != piVar9) {
          puVar2[1] = piVar10;
        }
        *piVar10 = (int)piVar9;
        piVar9[2] = (int)piVar10;
        break;
      }
      *(undefined1 *)(piVar10 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar11 == piVar9;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar6 = piVar9;
    } while (piVar11 != piVar9);
  }
  param_1[2] = param_1[2] + 1;
LAB_0c507876:
  uVar1 = *param_3;
  *param_3 = 0;
  piVar10 = (int *)puVar14[3];
  puVar14[3] = uVar1;
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 4))();
  }
  if (uVar12 != 0) {
    FUN_0c9c1e9c(iStack_2c,uStack_34 & 0xfffffffe);
    return;
  }
  return;
}


