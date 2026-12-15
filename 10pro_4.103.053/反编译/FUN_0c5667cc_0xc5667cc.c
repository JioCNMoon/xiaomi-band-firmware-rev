// FUN_0c5667cc @ 0xc5667cc  (thumb)

undefined4 FUN_0c5667cc(uint param_1,ushort param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  byte *pbVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  bool bVar19;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xc4);
  if (iVar1 == 0) {
    return 0;
  }
  puVar13 = *(undefined4 **)(iVar1 + 0x228);
  puVar15 = (undefined4 *)(iVar1 + 0x228);
  puVar16 = puVar15;
  if (puVar13 != (undefined4 *)0x0) {
    uVar9 = (uint)*(byte *)(puVar13 + 4);
    uVar5 = param_2 & 0xff;
    bVar19 = uVar9 == uVar5;
    uVar2 = ((uint)param_2 << 0x10) >> 0x18;
    pbVar7 = (byte *)(puVar13 + 4);
    if (bVar19) goto LAB_0c5999e0;
    do {
      puVar15 = puVar13;
      if (uVar9 < uVar5 || bVar19) {
        bVar19 = false;
      }
      else {
        bVar19 = true;
      }
      while( true ) {
        if (bVar19) {
          puVar13 = (undefined4 *)*puVar15;
          puVar16 = puVar15;
        }
        else {
          if (*pbVar7 == uVar5) {
            bVar19 = pbVar7[1] < uVar2;
          }
          else if (*pbVar7 < uVar5) {
            bVar19 = true;
          }
          else {
            bVar19 = false;
          }
          if (!bVar19) {
            piVar3 = (int *)*puVar16;
            if (piVar3 == (int *)0x0) goto LAB_0c599ade;
            piVar18 = piVar3 + 4;
            goto LAB_0c599a14;
          }
          puVar13 = (undefined4 *)puVar15[1];
          puVar16 = puVar15 + 1;
        }
        if (puVar13 == (undefined4 *)0x0) goto LAB_0c599ade;
        uVar9 = (uint)*(byte *)(puVar13 + 4);
        pbVar7 = (byte *)(puVar13 + 4);
        bVar19 = uVar9 == uVar5;
        if (!bVar19) break;
LAB_0c5999e0:
        bVar19 = uVar2 < pbVar7[1];
        puVar15 = puVar13;
      }
    } while( true );
  }
LAB_0c599ade:
  piVar3 = (int *)FUN_0c9c1e5c(0x20);
  piVar18 = piVar3 + 4;
  if (piVar18 != (int *)0x0) {
    *(ushort *)(piVar3 + 4) = param_2;
    piVar3[5] = (int)(piVar3 + 6);
    piVar3[6] = 0;
    piVar3[7] = 0;
  }
  piVar3[2] = (int)puVar15;
  *piVar3 = 0;
  piVar3[1] = 0;
  *puVar16 = piVar3;
  piVar10 = piVar3;
  if (**(int **)(iVar1 + 0x224) != 0) {
    *(int *)(iVar1 + 0x224) = **(int **)(iVar1 + 0x224);
    piVar10 = (int *)*puVar16;
  }
  piVar17 = *(int **)(iVar1 + 0x228);
  *(bool *)(piVar10 + 3) = piVar17 == piVar10;
  if (piVar17 != piVar10) {
    do {
      piVar14 = (int *)piVar10[2];
      if ((char)piVar14[3] != '\0') break;
      piVar6 = (int *)piVar14[2];
      piVar4 = (int *)*piVar6;
      if (piVar14 == piVar4) {
        piVar4 = (int *)piVar6[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar14 != piVar10) {
            piVar10 = (int *)piVar14[1];
            iVar11 = *piVar10;
            piVar14[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar14;
              piVar6 = (int *)piVar14[2];
            }
            piVar10[2] = (int)piVar6;
            piVar17 = (int *)*piVar6;
            if (piVar14 == piVar17) {
              *piVar6 = (int)piVar10;
            }
            if (piVar14 != piVar17) {
              piVar6[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar14;
            piVar14[2] = (int)piVar10;
            piVar6 = (int *)piVar10[2];
            piVar14 = piVar10;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          iVar12 = *piVar6;
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar11 = *(int *)(iVar12 + 4);
          *piVar6 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar6;
          }
          piVar17 = (int *)piVar6[2];
          *(int **)(iVar12 + 8) = piVar17;
          piVar10 = (int *)*piVar17;
          if (piVar10 == piVar6) {
            *piVar17 = iVar12;
          }
          if (piVar10 != piVar6) {
            piVar17[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar6;
          piVar6[2] = iVar12;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar14 == piVar10) {
          iVar11 = piVar10[1];
          *piVar14 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar14;
            piVar6 = (int *)piVar14[2];
          }
          piVar10[2] = (int)piVar6;
          piVar17 = (int *)*piVar6;
          if (piVar14 == piVar17) {
            *piVar6 = (int)piVar10;
          }
          if (piVar14 != piVar17) {
            piVar6[1] = (int)piVar10;
          }
          piVar10[1] = (int)piVar14;
          piVar14[2] = (int)piVar10;
          piVar6 = (int *)piVar10[2];
          piVar14 = piVar10;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar10 = (int *)piVar6[1];
        *(undefined1 *)(piVar6 + 3) = 0;
        iVar11 = *piVar10;
        piVar6[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar6;
        }
        puVar13 = (undefined4 *)piVar6[2];
        piVar10[2] = (int)puVar13;
        piVar17 = (int *)*puVar13;
        if (piVar17 == piVar6) {
          *puVar13 = piVar10;
        }
        if (piVar17 != piVar6) {
          puVar13[1] = piVar10;
        }
        *piVar10 = (int)piVar6;
        piVar6[2] = (int)piVar10;
        break;
      }
      *(undefined1 *)(piVar14 + 3) = 1;
      *(bool *)(piVar6 + 3) = piVar17 == piVar6;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar10 = piVar6;
    } while (piVar17 != piVar6);
  }
  *(int *)(iVar1 + 0x22c) = *(int *)(iVar1 + 0x22c) + 1;
LAB_0c599a14:
  piVar3 = piVar3 + 6;
  piVar10 = (int *)piVar18[2];
  piVar17 = piVar3;
  if (piVar10 != (int *)0x0) {
    bVar19 = param_1 <= (uint)piVar10[4];
    if (!bVar19 || piVar10[4] == param_1) goto LAB_0c599a32;
    while (piVar14 = (int *)*piVar10, piVar3 = piVar10, piVar17 = piVar10, piVar14 != (int *)0x0) {
      while (bVar19 = param_1 <= (uint)piVar14[4], piVar10 = piVar14, (uint)piVar14[4] <= param_1) {
LAB_0c599a32:
        piVar3 = piVar10;
        if (bVar19) {
          if (*piVar17 != 0) {
            return 0;
          }
          goto LAB_0c599a40;
        }
        piVar14 = (int *)piVar10[1];
        piVar17 = piVar10 + 1;
        if (piVar14 == (int *)0x0) {
          piVar17 = piVar10 + 1;
          goto LAB_0c599a40;
        }
      }
    }
  }
LAB_0c599a40:
  piVar10 = (int *)FUN_0c9c1e5c(0x14);
  *piVar10 = 0;
  piVar10[1] = 0;
  piVar10[4] = param_1;
  piVar10[2] = (int)piVar3;
  *piVar17 = (int)piVar10;
  iVar1 = *(int *)piVar18[1];
  if (iVar1 != 0) {
    piVar18[1] = iVar1;
    piVar10 = (int *)*piVar17;
  }
  piVar3 = (int *)piVar18[2];
  bVar19 = piVar3 == piVar10;
  if (bVar19) {
    iVar1 = 1;
  }
  uVar8 = (undefined1)iVar1;
  if (!bVar19) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar10 + 3) = uVar8;
  if (!bVar19) {
    do {
      piVar17 = (int *)piVar10[2];
      if ((char)piVar17[3] != '\0') break;
      piVar4 = (int *)piVar17[2];
      piVar14 = (int *)*piVar4;
      if (piVar17 == piVar14) {
        iVar1 = piVar4[1];
        if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
          if ((int *)*piVar17 != piVar10) {
            piVar3 = (int *)piVar17[1];
            iVar1 = *piVar3;
            piVar17[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar17;
              piVar4 = (int *)piVar17[2];
            }
            piVar3[2] = (int)piVar4;
            piVar10 = (int *)*piVar4;
            if (piVar17 == piVar10) {
              *piVar4 = (int)piVar3;
            }
            if (piVar17 != piVar10) {
              piVar4[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar17;
            piVar17[2] = (int)piVar3;
            piVar4 = (int *)piVar3[2];
            piVar17 = piVar3;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          iVar11 = *piVar4;
          *(undefined1 *)(piVar4 + 3) = 0;
          iVar1 = *(int *)(iVar11 + 4);
          *piVar4 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar4;
          }
          piVar10 = (int *)piVar4[2];
          *(int **)(iVar11 + 8) = piVar10;
          piVar3 = (int *)*piVar10;
          if (piVar3 == piVar4) {
            *piVar10 = iVar11;
          }
          if (piVar3 != piVar4) {
            piVar10[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar4;
          piVar4[2] = iVar11;
          break;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        *(bool *)(piVar4 + 3) = piVar3 == piVar4;
        *(undefined1 *)(iVar1 + 0xc) = 1;
      }
      else {
        if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar17 == piVar10) {
            iVar1 = piVar10[1];
            *piVar17 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar17;
              piVar4 = (int *)piVar17[2];
            }
            piVar10[2] = (int)piVar4;
            piVar3 = (int *)*piVar4;
            if (piVar17 == piVar3) {
              *piVar4 = (int)piVar10;
            }
            if (piVar17 != piVar3) {
              piVar4[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar17;
            piVar17[2] = (int)piVar10;
            piVar4 = (int *)piVar10[2];
            piVar17 = piVar10;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar3 = (int *)piVar4[1];
          *(undefined1 *)(piVar4 + 3) = 0;
          iVar1 = *piVar3;
          piVar4[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar4;
          }
          puVar13 = (undefined4 *)piVar4[2];
          piVar3[2] = (int)puVar13;
          piVar10 = (int *)*puVar13;
          if (piVar10 == piVar4) {
            *puVar13 = piVar3;
          }
          if (piVar10 != piVar4) {
            puVar13[1] = piVar3;
          }
          *piVar3 = (int)piVar4;
          piVar4[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        *(bool *)(piVar4 + 3) = piVar3 == piVar4;
        *(undefined1 *)(piVar14 + 3) = 1;
      }
      piVar10 = piVar4;
    } while (piVar3 != piVar4);
  }
  piVar18[3] = piVar18[3] + 1;
  return 1;
}


