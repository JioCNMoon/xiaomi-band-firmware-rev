// FUN_0c5523ec @ 0xc5523ec  (thumb)

int FUN_0c5523ec(int *param_1,uint param_2,int *param_3,int param_4,uint param_5,undefined4 *param_6
                )

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  bool bVar14;
  
  piVar2 = (int *)param_1[10];
LAB_0c55240c:
  if (piVar2 != param_1 + 0xb) {
    while( true ) {
      puVar13 = (undefined4 *)piVar2[4];
      if (((*param_3 == puVar13[1]) && (param_3[1] == puVar13[2])) && (param_4 == puVar13[3]))
      goto LAB_0c552444;
      piVar5 = (int *)piVar2[1];
      if ((int *)piVar2[1] == (int *)0x0) break;
      do {
        piVar2 = piVar5;
        piVar5 = (int *)*piVar2;
      } while ((int *)*piVar2 != (int *)0x0);
      if (piVar2 == param_1 + 0xb) goto LAB_0c55242e;
    }
    do {
      piVar5 = (int *)piVar2[2];
      bVar14 = piVar2 == (int *)*piVar5;
      piVar2 = piVar5;
      if (bVar14) break;
      piVar2 = (int *)piVar5[2];
    } while (piVar5 != (int *)*piVar2);
    goto LAB_0c55240c;
  }
LAB_0c55242e:
  puVar13 = (undefined4 *)(**(code **)(*param_1 + 0x54))(param_1,param_3,param_4);
  if (puVar13 == (undefined4 *)0x0) {
    return 0;
  }
LAB_0c552444:
  piVar2 = puVar13 + 0x20;
  piVar9 = (int *)*piVar2;
  piVar5 = piVar2;
  piVar1 = piVar9;
  piVar6 = piVar2;
  if (piVar9 != (int *)0x0) {
    do {
      if ((uint)piVar1[4] < param_2) {
        piVar3 = (int *)piVar1[1];
      }
      else {
        piVar3 = (int *)*piVar1;
        piVar5 = piVar1;
      }
      piVar1 = piVar3;
    } while (piVar3 != (int *)0x0);
    if (((piVar2 != piVar5) && ((uint)piVar5[4] <= param_2)) && (piVar5[6] != param_5)) {
      FUN_0ca4ef40(3,0,0x2cc2eeb8,0x2cc2ee20);
      return 0;
    }
    bVar14 = param_2 <= (uint)piVar9[4];
    if (!bVar14 || piVar9[4] == param_2) goto LAB_0c552486;
    while (piVar5 = (int *)*piVar9, piVar2 = piVar9, piVar6 = piVar9, piVar5 != (int *)0x0) {
      while (bVar14 = param_2 <= (uint)piVar5[4], piVar9 = piVar5, (uint)piVar5[4] <= param_2) {
LAB_0c552486:
        piVar2 = piVar9;
        if (bVar14) {
          iVar10 = *piVar6;
          if (iVar10 == 0) goto LAB_0c552498;
          *(uint *)(iVar10 + 0x18) = param_5;
          uVar12 = puVar13[4];
          piVar5 = (int *)(iVar10 + 0x10);
          goto joined_r0x0c552634;
        }
        piVar5 = (int *)piVar9[1];
        piVar6 = piVar9 + 1;
        if (piVar5 == (int *)0x0) {
          piVar6 = piVar9 + 1;
          goto LAB_0c552498;
        }
      }
    }
  }
LAB_0c552498:
  piVar1 = (int *)FUN_0c9c1e5c(0x1c);
  piVar5 = piVar1 + 4;
  if (piVar5 != (int *)0x0) {
    piVar1[4] = param_2;
    piVar1[5] = 0;
    piVar1[6] = 0;
  }
  piVar1[2] = (int)piVar2;
  *piVar1 = 0;
  piVar1[1] = 0;
  *piVar6 = (int)piVar1;
  iVar10 = *(int *)puVar13[0x1f];
  piVar2 = piVar1;
  if (iVar10 != 0) {
    puVar13[0x1f] = iVar10;
    piVar2 = (int *)*piVar6;
  }
  piVar9 = (int *)puVar13[0x20];
  bVar14 = piVar9 == piVar2;
  if (bVar14) {
    iVar10 = 1;
  }
  uVar8 = (undefined1)iVar10;
  if (!bVar14) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar8;
  if (!bVar14) {
    do {
      piVar6 = (int *)piVar2[2];
      if ((char)piVar6[3] != '\0') break;
      piVar11 = (int *)piVar6[2];
      piVar3 = (int *)*piVar11;
      if (piVar6 == piVar3) {
        piVar3 = (int *)piVar11[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar9 = piVar6;
          if (piVar2 != (int *)*piVar6) {
            piVar9 = (int *)piVar6[1];
            iVar10 = *piVar9;
            piVar6[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar6;
              piVar11 = (int *)piVar6[2];
            }
            piVar9[2] = (int)piVar11;
            piVar2 = (int *)*piVar11;
            if (piVar6 == piVar2) {
              *piVar11 = (int)piVar9;
            }
            if (piVar6 != piVar2) {
              piVar11[1] = (int)piVar9;
            }
            *piVar9 = (int)piVar6;
            piVar6[2] = (int)piVar9;
            piVar11 = (int *)piVar9[2];
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar7 = *piVar11;
          iVar10 = *(int *)(iVar7 + 4);
          *piVar11 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          piVar9 = (int *)piVar11[2];
          *(int **)(iVar7 + 8) = piVar9;
          piVar2 = (int *)*piVar9;
          if (piVar2 == piVar11) {
            *piVar9 = iVar7;
          }
          if (piVar2 != piVar11) {
            piVar9[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar11;
          piVar11[2] = iVar7;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        piVar9 = (int *)*piVar6;
        if (piVar2 == piVar9) {
          iVar10 = piVar9[1];
          *piVar6 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar6;
            piVar11 = (int *)piVar6[2];
          }
          piVar9[2] = (int)piVar11;
          piVar2 = (int *)*piVar11;
          if (piVar6 == piVar2) {
            *piVar11 = (int)piVar9;
          }
          if (piVar6 != piVar2) {
            piVar11[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar6;
          piVar6[2] = (int)piVar9;
          piVar11 = (int *)piVar9[2];
          piVar6 = piVar9;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(undefined1 *)(piVar11 + 3) = 0;
        piVar2 = (int *)piVar11[1];
        iVar10 = *piVar2;
        piVar11[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar11;
        }
        puVar4 = (undefined4 *)piVar11[2];
        piVar2[2] = (int)puVar4;
        piVar9 = (int *)*puVar4;
        if (piVar9 == piVar11) {
          *puVar4 = piVar2;
        }
        if (piVar9 != piVar11) {
          puVar4[1] = piVar2;
        }
        *piVar2 = (int)piVar11;
        piVar11[2] = (int)piVar2;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar9 == piVar11;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar2 = piVar11;
    } while (piVar9 != piVar11);
  }
  puVar13[0x21] = puVar13[0x21] + 1;
  piVar1[6] = param_5;
  uVar12 = puVar13[4];
joined_r0x0c552634:
  if (param_5 < uVar12) {
    FUN_0ca4ef40(6,0,0x2cc2eecc,0x2cc2ee20,*(undefined4 *)puVar13[1],uVar12,param_5);
    puVar13[4] = param_5;
    FUN_0c287704(*puVar13,param_5);
  }
  if ((param_5 == 0) || (param_4 == 0)) {
    iVar10 = 1;
  }
  else {
    iVar10 = (param_5 * param_4) / 1000000 + 1;
  }
  uVar12 = (uint)*(ushort *)(puVar13 + 5) * iVar10;
  if ((uint)param_1[0x2b] <= uVar12 && uVar12 - param_1[0x2b] != 0) {
    param_1[0x2b] = uVar12;
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = *puVar13;
  }
  iVar7 = piVar5[1] + 1;
  iVar10 = iVar7;
  if (iVar7 != 0) {
    iVar10 = 1;
  }
  piVar5[1] = iVar7;
  return iVar10;
}


