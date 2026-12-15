// FUN_0c56c5d8 @ 0xc56c5d8  (thumb)

undefined4 FUN_0c56c5d8(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  byte *pbVar5;
  byte bVar6;
  undefined1 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  bool bVar17;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xc4);
  if (iVar1 == 0) {
    return 0;
  }
  puVar11 = *(undefined4 **)(iVar1 + 0x228);
  puVar13 = (undefined4 *)(iVar1 + 0x228);
  puVar14 = puVar13;
  if (puVar11 != (undefined4 *)0x0) {
    bVar6 = *(byte *)(puVar11 + 4);
    bVar17 = bVar6 == 8;
    pbVar5 = (byte *)(puVar11 + 4);
    if (bVar17) goto LAB_0c5999e0;
    do {
      puVar13 = puVar11;
      if (bVar6 < 8 || bVar17) {
        bVar17 = false;
      }
      else {
        bVar17 = true;
      }
      while( true ) {
        if (bVar17) {
          puVar11 = (undefined4 *)*puVar13;
          puVar14 = puVar13;
        }
        else {
          if (*pbVar5 == 8) {
            bVar17 = pbVar5[1] < 0x71;
          }
          else if (*pbVar5 < 8) {
            bVar17 = true;
          }
          else {
            bVar17 = false;
          }
          if (!bVar17) {
            piVar2 = (int *)*puVar14;
            if (piVar2 == (int *)0x0) goto LAB_0c599ade;
            piVar16 = piVar2 + 4;
            goto LAB_0c599a14;
          }
          puVar11 = (undefined4 *)puVar13[1];
          puVar14 = puVar13 + 1;
        }
        if (puVar11 == (undefined4 *)0x0) goto LAB_0c599ade;
        bVar6 = *(byte *)(puVar11 + 4);
        pbVar5 = (byte *)(puVar11 + 4);
        bVar17 = bVar6 == 8;
        if (!bVar17) break;
LAB_0c5999e0:
        bVar17 = 0x71 < pbVar5[1];
        puVar13 = puVar11;
      }
    } while( true );
  }
LAB_0c599ade:
  piVar2 = (int *)FUN_0c9c1e5c(0x20);
  piVar16 = piVar2 + 4;
  if (piVar16 != (int *)0x0) {
    *(undefined2 *)(piVar2 + 4) = 0x7108;
    piVar2[5] = (int)(piVar2 + 6);
    piVar2[6] = 0;
    piVar2[7] = 0;
  }
  piVar2[2] = (int)puVar13;
  *piVar2 = 0;
  piVar2[1] = 0;
  *puVar14 = piVar2;
  piVar8 = piVar2;
  if (**(int **)(iVar1 + 0x224) != 0) {
    *(int *)(iVar1 + 0x224) = **(int **)(iVar1 + 0x224);
    piVar8 = (int *)*puVar14;
  }
  piVar15 = *(int **)(iVar1 + 0x228);
  *(bool *)(piVar8 + 3) = piVar15 == piVar8;
  if (piVar15 != piVar8) {
    do {
      piVar12 = (int *)piVar8[2];
      if ((char)piVar12[3] != '\0') break;
      piVar4 = (int *)piVar12[2];
      piVar3 = (int *)*piVar4;
      if (piVar12 == piVar3) {
        piVar3 = (int *)piVar4[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar12 != piVar8) {
            piVar8 = (int *)piVar12[1];
            iVar9 = *piVar8;
            piVar12[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar12;
              piVar4 = (int *)piVar12[2];
            }
            piVar8[2] = (int)piVar4;
            piVar15 = (int *)*piVar4;
            if (piVar12 == piVar15) {
              *piVar4 = (int)piVar8;
            }
            if (piVar12 != piVar15) {
              piVar4[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar12;
            piVar12[2] = (int)piVar8;
            piVar4 = (int *)piVar8[2];
            piVar12 = piVar8;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar10 = *piVar4;
          *(undefined1 *)(piVar4 + 3) = 0;
          iVar9 = *(int *)(iVar10 + 4);
          *piVar4 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar4;
          }
          piVar15 = (int *)piVar4[2];
          *(int **)(iVar10 + 8) = piVar15;
          piVar8 = (int *)*piVar15;
          if (piVar8 == piVar4) {
            *piVar15 = iVar10;
          }
          if (piVar8 != piVar4) {
            piVar15[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar4;
          piVar4[2] = iVar10;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar12 == piVar8) {
          iVar9 = piVar8[1];
          *piVar12 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar12;
            piVar4 = (int *)piVar12[2];
          }
          piVar8[2] = (int)piVar4;
          piVar15 = (int *)*piVar4;
          if (piVar12 == piVar15) {
            *piVar4 = (int)piVar8;
          }
          if (piVar12 != piVar15) {
            piVar4[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar12;
          piVar12[2] = (int)piVar8;
          piVar4 = (int *)piVar8[2];
          piVar12 = piVar8;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar8 = (int *)piVar4[1];
        *(undefined1 *)(piVar4 + 3) = 0;
        iVar9 = *piVar8;
        piVar4[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar4;
        }
        puVar11 = (undefined4 *)piVar4[2];
        piVar8[2] = (int)puVar11;
        piVar15 = (int *)*puVar11;
        if (piVar15 == piVar4) {
          *puVar11 = piVar8;
        }
        if (piVar15 != piVar4) {
          puVar11[1] = piVar8;
        }
        *piVar8 = (int)piVar4;
        piVar4[2] = (int)piVar8;
        break;
      }
      *(undefined1 *)(piVar12 + 3) = 1;
      *(bool *)(piVar4 + 3) = piVar15 == piVar4;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar8 = piVar4;
    } while (piVar15 != piVar4);
  }
  *(int *)(iVar1 + 0x22c) = *(int *)(iVar1 + 0x22c) + 1;
LAB_0c599a14:
  piVar2 = piVar2 + 6;
  piVar8 = (int *)piVar16[2];
  piVar15 = piVar2;
  if (piVar8 != (int *)0x0) {
    bVar17 = param_1 <= (uint)piVar8[4];
    if (!bVar17 || piVar8[4] == param_1) goto LAB_0c599a32;
    while (piVar12 = (int *)*piVar8, piVar2 = piVar8, piVar15 = piVar8, piVar12 != (int *)0x0) {
      while (bVar17 = param_1 <= (uint)piVar12[4], piVar8 = piVar12, (uint)piVar12[4] <= param_1) {
LAB_0c599a32:
        piVar2 = piVar8;
        if (bVar17) {
          if (*piVar15 != 0) {
            return 0;
          }
          goto LAB_0c599a40;
        }
        piVar12 = (int *)piVar8[1];
        piVar15 = piVar8 + 1;
        if (piVar12 == (int *)0x0) {
          piVar15 = piVar8 + 1;
          goto LAB_0c599a40;
        }
      }
    }
  }
LAB_0c599a40:
  piVar8 = (int *)FUN_0c9c1e5c(0x14);
  *piVar8 = 0;
  piVar8[1] = 0;
  piVar8[4] = param_1;
  piVar8[2] = (int)piVar2;
  *piVar15 = (int)piVar8;
  iVar1 = *(int *)piVar16[1];
  if (iVar1 != 0) {
    piVar16[1] = iVar1;
    piVar8 = (int *)*piVar15;
  }
  piVar2 = (int *)piVar16[2];
  bVar17 = piVar2 == piVar8;
  if (bVar17) {
    iVar1 = 1;
  }
  uVar7 = (undefined1)iVar1;
  if (!bVar17) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar7;
  if (!bVar17) {
    do {
      piVar15 = (int *)piVar8[2];
      if ((char)piVar15[3] != '\0') break;
      piVar3 = (int *)piVar15[2];
      piVar12 = (int *)*piVar3;
      if (piVar15 == piVar12) {
        iVar1 = piVar3[1];
        if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
          if ((int *)*piVar15 != piVar8) {
            piVar2 = (int *)piVar15[1];
            iVar1 = *piVar2;
            piVar15[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar15;
              piVar3 = (int *)piVar15[2];
            }
            piVar2[2] = (int)piVar3;
            piVar8 = (int *)*piVar3;
            if (piVar15 == piVar8) {
              *piVar3 = (int)piVar2;
            }
            if (piVar15 != piVar8) {
              piVar3[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar15;
            piVar15[2] = (int)piVar2;
            piVar3 = (int *)piVar2[2];
            piVar15 = piVar2;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          iVar9 = *piVar3;
          *(undefined1 *)(piVar3 + 3) = 0;
          iVar1 = *(int *)(iVar9 + 4);
          *piVar3 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar3;
          }
          piVar8 = (int *)piVar3[2];
          *(int **)(iVar9 + 8) = piVar8;
          piVar2 = (int *)*piVar8;
          if (piVar2 == piVar3) {
            *piVar8 = iVar9;
          }
          if (piVar2 != piVar3) {
            piVar8[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar3;
          piVar3[2] = iVar9;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar3 + 3) = piVar2 == piVar3;
        *(undefined1 *)(iVar1 + 0xc) = 1;
      }
      else {
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar15 == piVar8) {
            iVar1 = piVar8[1];
            *piVar15 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar15;
              piVar3 = (int *)piVar15[2];
            }
            piVar8[2] = (int)piVar3;
            piVar2 = (int *)*piVar3;
            if (piVar15 == piVar2) {
              *piVar3 = (int)piVar8;
            }
            if (piVar15 != piVar2) {
              piVar3[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar15;
            piVar15[2] = (int)piVar8;
            piVar3 = (int *)piVar8[2];
            piVar15 = piVar8;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar2 = (int *)piVar3[1];
          *(undefined1 *)(piVar3 + 3) = 0;
          iVar1 = *piVar2;
          piVar3[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar3;
          }
          puVar11 = (undefined4 *)piVar3[2];
          piVar2[2] = (int)puVar11;
          piVar8 = (int *)*puVar11;
          if (piVar8 == piVar3) {
            *puVar11 = piVar2;
          }
          if (piVar8 != piVar3) {
            puVar11[1] = piVar2;
          }
          *piVar2 = (int)piVar3;
          piVar3[2] = (int)piVar2;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar3 + 3) = piVar2 == piVar3;
        *(undefined1 *)(piVar12 + 3) = 1;
      }
      piVar8 = piVar3;
    } while (piVar2 != piVar3);
  }
  piVar16[3] = piVar16[3] + 1;
  return 1;
}


