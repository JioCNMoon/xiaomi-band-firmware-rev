// FUN_0c599994 @ 0xc599994  (thumb)

undefined4 FUN_0c599994(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  byte *pbVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  bool bVar18;
  
  puVar12 = *(undefined4 **)(param_1 + 0x228);
  puVar14 = (undefined4 *)(param_1 + 0x228);
  puVar15 = puVar14;
  if (puVar12 != (undefined4 *)0x0) {
    uVar8 = (uint)*(byte *)(puVar12 + 4);
    uVar4 = param_2 & 0xff;
    bVar18 = uVar8 == uVar4;
    uVar1 = (param_2 << 0x10) >> 0x18;
    pbVar6 = (byte *)(puVar12 + 4);
    if (bVar18) goto LAB_0c5999e0;
    do {
      puVar14 = puVar12;
      if (uVar8 < uVar4 || bVar18) {
        bVar18 = false;
      }
      else {
        bVar18 = true;
      }
      while( true ) {
        if (bVar18) {
          puVar12 = (undefined4 *)*puVar14;
          puVar15 = puVar14;
        }
        else {
          if (*pbVar6 == uVar4) {
            bVar18 = pbVar6[1] < uVar1;
          }
          else if (*pbVar6 < uVar4) {
            bVar18 = true;
          }
          else {
            bVar18 = false;
          }
          if (!bVar18) {
            piVar2 = (int *)*puVar15;
            if (piVar2 == (int *)0x0) goto LAB_0c599ade;
            piVar17 = piVar2 + 4;
            goto LAB_0c599a14;
          }
          puVar12 = (undefined4 *)puVar14[1];
          puVar15 = puVar14 + 1;
        }
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c599ade;
        uVar8 = (uint)*(byte *)(puVar12 + 4);
        pbVar6 = (byte *)(puVar12 + 4);
        bVar18 = uVar8 == uVar4;
        if (!bVar18) break;
LAB_0c5999e0:
        bVar18 = uVar1 < pbVar6[1];
        puVar14 = puVar12;
      }
    } while( true );
  }
LAB_0c599ade:
  piVar2 = (int *)FUN_0c9c1e5c(0x20);
  piVar17 = piVar2 + 4;
  if (piVar17 != (int *)0x0) {
    *(short *)(piVar2 + 4) = (short)param_2;
    piVar2[5] = (int)(piVar2 + 6);
    piVar2[6] = 0;
    piVar2[7] = 0;
  }
  piVar2[2] = (int)puVar14;
  *piVar2 = 0;
  piVar2[1] = 0;
  *puVar15 = piVar2;
  piVar9 = piVar2;
  if (**(int **)(param_1 + 0x224) != 0) {
    *(int *)(param_1 + 0x224) = **(int **)(param_1 + 0x224);
    piVar9 = (int *)*puVar15;
  }
  piVar16 = *(int **)(param_1 + 0x228);
  *(bool *)(piVar9 + 3) = piVar16 == piVar9;
  if (piVar16 != piVar9) {
    do {
      piVar13 = (int *)piVar9[2];
      if ((char)piVar13[3] != '\0') break;
      piVar5 = (int *)piVar13[2];
      piVar3 = (int *)*piVar5;
      if (piVar13 == piVar3) {
        piVar3 = (int *)piVar5[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar13 != piVar9) {
            piVar9 = (int *)piVar13[1];
            iVar10 = *piVar9;
            piVar13[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar13;
              piVar5 = (int *)piVar13[2];
            }
            piVar9[2] = (int)piVar5;
            piVar16 = (int *)*piVar5;
            if (piVar13 == piVar16) {
              *piVar5 = (int)piVar9;
            }
            if (piVar13 != piVar16) {
              piVar5[1] = (int)piVar9;
            }
            *piVar9 = (int)piVar13;
            piVar13[2] = (int)piVar9;
            piVar5 = (int *)piVar9[2];
            piVar13 = piVar9;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          iVar11 = *piVar5;
          *(undefined1 *)(piVar5 + 3) = 0;
          iVar10 = *(int *)(iVar11 + 4);
          *piVar5 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar5;
          }
          piVar16 = (int *)piVar5[2];
          *(int **)(iVar11 + 8) = piVar16;
          piVar9 = (int *)*piVar16;
          if (piVar9 == piVar5) {
            *piVar16 = iVar11;
          }
          if (piVar9 != piVar5) {
            piVar16[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar5;
          piVar5[2] = iVar11;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar13 == piVar9) {
          iVar10 = piVar9[1];
          *piVar13 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar13;
            piVar5 = (int *)piVar13[2];
          }
          piVar9[2] = (int)piVar5;
          piVar16 = (int *)*piVar5;
          if (piVar13 == piVar16) {
            *piVar5 = (int)piVar9;
          }
          if (piVar13 != piVar16) {
            piVar5[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar13;
          piVar13[2] = (int)piVar9;
          piVar5 = (int *)piVar9[2];
          piVar13 = piVar9;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        piVar9 = (int *)piVar5[1];
        *(undefined1 *)(piVar5 + 3) = 0;
        iVar10 = *piVar9;
        piVar5[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar5;
        }
        puVar12 = (undefined4 *)piVar5[2];
        piVar9[2] = (int)puVar12;
        piVar16 = (int *)*puVar12;
        if (piVar16 == piVar5) {
          *puVar12 = piVar9;
        }
        if (piVar16 != piVar5) {
          puVar12[1] = piVar9;
        }
        *piVar9 = (int)piVar5;
        piVar5[2] = (int)piVar9;
        break;
      }
      *(undefined1 *)(piVar13 + 3) = 1;
      *(bool *)(piVar5 + 3) = piVar16 == piVar5;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar9 = piVar5;
    } while (piVar16 != piVar5);
  }
  *(int *)(param_1 + 0x22c) = *(int *)(param_1 + 0x22c) + 1;
LAB_0c599a14:
  piVar2 = piVar2 + 6;
  piVar9 = (int *)piVar17[2];
  piVar16 = piVar2;
  if (piVar9 != (int *)0x0) {
    bVar18 = param_3 <= (uint)piVar9[4];
    if (!bVar18 || piVar9[4] == param_3) goto LAB_0c599a32;
    while (piVar13 = (int *)*piVar9, piVar2 = piVar9, piVar16 = piVar9, piVar13 != (int *)0x0) {
      while (bVar18 = param_3 <= (uint)piVar13[4], piVar9 = piVar13, (uint)piVar13[4] <= param_3) {
LAB_0c599a32:
        piVar2 = piVar9;
        if (bVar18) {
          if (*piVar16 != 0) {
            return 0;
          }
          goto LAB_0c599a40;
        }
        piVar13 = (int *)piVar9[1];
        piVar16 = piVar9 + 1;
        if (piVar13 == (int *)0x0) {
          piVar16 = piVar9 + 1;
          goto LAB_0c599a40;
        }
      }
    }
  }
LAB_0c599a40:
  piVar9 = (int *)FUN_0c9c1e5c(0x14);
  *piVar9 = 0;
  piVar9[1] = 0;
  piVar9[4] = param_3;
  piVar9[2] = (int)piVar2;
  *piVar16 = (int)piVar9;
  iVar10 = *(int *)piVar17[1];
  if (iVar10 != 0) {
    piVar17[1] = iVar10;
    piVar9 = (int *)*piVar16;
  }
  piVar2 = (int *)piVar17[2];
  bVar18 = piVar2 == piVar9;
  if (bVar18) {
    iVar10 = 1;
  }
  uVar7 = (undefined1)iVar10;
  if (!bVar18) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar7;
  if (!bVar18) {
    do {
      piVar16 = (int *)piVar9[2];
      if ((char)piVar16[3] != '\0') break;
      piVar3 = (int *)piVar16[2];
      piVar13 = (int *)*piVar3;
      if (piVar16 == piVar13) {
        iVar10 = piVar3[1];
        if ((iVar10 == 0) || (*(char *)(iVar10 + 0xc) != '\0')) {
          if ((int *)*piVar16 != piVar9) {
            piVar2 = (int *)piVar16[1];
            iVar10 = *piVar2;
            piVar16[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar16;
              piVar3 = (int *)piVar16[2];
            }
            piVar2[2] = (int)piVar3;
            piVar9 = (int *)*piVar3;
            if (piVar16 == piVar9) {
              *piVar3 = (int)piVar2;
            }
            if (piVar16 != piVar9) {
              piVar3[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar16;
            piVar16[2] = (int)piVar2;
            piVar3 = (int *)piVar2[2];
            piVar16 = piVar2;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          iVar11 = *piVar3;
          *(undefined1 *)(piVar3 + 3) = 0;
          iVar10 = *(int *)(iVar11 + 4);
          *piVar3 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar3;
          }
          piVar9 = (int *)piVar3[2];
          *(int **)(iVar11 + 8) = piVar9;
          piVar2 = (int *)*piVar9;
          if (piVar2 == piVar3) {
            *piVar9 = iVar11;
          }
          if (piVar2 != piVar3) {
            piVar9[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar3;
          piVar3[2] = iVar11;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar3 + 3) = piVar2 == piVar3;
        *(undefined1 *)(iVar10 + 0xc) = 1;
      }
      else {
        if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar16 == piVar9) {
            iVar10 = piVar9[1];
            *piVar16 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar16;
              piVar3 = (int *)piVar16[2];
            }
            piVar9[2] = (int)piVar3;
            piVar2 = (int *)*piVar3;
            if (piVar16 == piVar2) {
              *piVar3 = (int)piVar9;
            }
            if (piVar16 != piVar2) {
              piVar3[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar16;
            piVar16[2] = (int)piVar9;
            piVar3 = (int *)piVar9[2];
            piVar16 = piVar9;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar2 = (int *)piVar3[1];
          *(undefined1 *)(piVar3 + 3) = 0;
          iVar10 = *piVar2;
          piVar3[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar3;
          }
          puVar12 = (undefined4 *)piVar3[2];
          piVar2[2] = (int)puVar12;
          piVar9 = (int *)*puVar12;
          if (piVar9 == piVar3) {
            *puVar12 = piVar2;
          }
          if (piVar9 != piVar3) {
            puVar12[1] = piVar2;
          }
          *piVar2 = (int)piVar3;
          piVar3[2] = (int)piVar2;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar3 + 3) = piVar2 == piVar3;
        *(undefined1 *)(piVar13 + 3) = 1;
      }
      piVar9 = piVar3;
    } while (piVar2 != piVar3);
  }
  piVar17[3] = piVar17[3] + 1;
  return 1;
}


