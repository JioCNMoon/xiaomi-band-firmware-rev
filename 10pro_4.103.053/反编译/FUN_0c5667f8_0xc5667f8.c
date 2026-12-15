// FUN_0c5667f8 @ 0xc5667f8  (thumb)

undefined4 FUN_0c5667f8(uint param_1,ushort param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *piVar19;
  char cVar20;
  uint uVar21;
  bool bVar22;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xc4);
  if (iVar1 == 0) {
    return 0;
  }
  puVar15 = *(undefined4 **)(iVar1 + 0x228);
  uVar4 = ((uint)param_2 << 0x10) >> 0x18;
  if (puVar15 == (undefined4 *)0x0) {
    return 0;
  }
  puVar18 = (undefined4 *)(iVar1 + 0x228);
  uVar21 = param_2 & 0xff;
  puVar16 = puVar15;
  puVar13 = puVar18;
  do {
    while( true ) {
      puVar9 = puVar16;
      if (*(byte *)(puVar9 + 4) == uVar21) {
        bVar22 = *(byte *)((int)puVar9 + 0x11) < uVar4;
      }
      else if (*(byte *)(puVar9 + 4) < uVar21) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      if (bVar22) break;
      puVar16 = (undefined4 *)*puVar9;
      puVar13 = puVar9;
      if ((undefined4 *)*puVar9 == (undefined4 *)0x0) goto LAB_0c599d22;
    }
    puVar16 = (undefined4 *)puVar9[1];
  } while ((undefined4 *)puVar9[1] != (undefined4 *)0x0);
LAB_0c599d22:
  if (puVar18 == puVar13) {
    return 0;
  }
  if (*(byte *)(puVar13 + 4) == uVar21) {
    bVar22 = uVar4 < *(byte *)((int)puVar13 + 0x11);
  }
  else if (uVar21 < *(byte *)(puVar13 + 4)) {
    bVar22 = true;
  }
  else {
    bVar22 = false;
  }
  if (bVar22) {
    return 0;
  }
  uVar10 = (uint)*(byte *)(puVar15 + 4);
  pbVar5 = (byte *)(puVar15 + 4);
  bVar22 = uVar10 == uVar21;
  if (bVar22) goto LAB_0c599d62;
LAB_0c599d48:
  puVar16 = puVar15;
  if (uVar10 < uVar21 || bVar22) {
    bVar22 = false;
  }
  else {
    bVar22 = true;
  }
  do {
    if (!bVar22) {
      if (*pbVar5 == uVar21) {
        if (pbVar5[1] < uVar4) goto LAB_0c599d7a;
      }
      else if (*pbVar5 < uVar21) {
LAB_0c599d7a:
        puVar15 = (undefined4 *)puVar16[1];
        puVar18 = puVar16 + 1;
        goto joined_r0x0c599d80;
      }
      piVar2 = (int *)*puVar18;
      if (piVar2 != (int *)0x0) {
        piVar14 = piVar2 + 4;
        goto LAB_0c599ea2;
      }
LAB_0c599d82:
      piVar2 = (int *)FUN_0c9c1e5c(0x20);
      piVar14 = piVar2 + 4;
      if (piVar14 != (int *)0x0) {
        *(ushort *)(piVar2 + 4) = param_2;
        piVar2[5] = (int)(piVar2 + 6);
        piVar2[6] = 0;
        piVar2[7] = 0;
      }
      piVar2[2] = (int)puVar16;
      *piVar2 = 0;
      piVar2[1] = 0;
      *puVar18 = piVar2;
      iVar11 = **(int **)(iVar1 + 0x224);
      piVar17 = piVar2;
      if (iVar11 != 0) {
        *(int *)(iVar1 + 0x224) = iVar11;
        piVar17 = (int *)*puVar18;
      }
      piVar19 = *(int **)(iVar1 + 0x228);
      bVar22 = piVar19 == piVar17;
      if (bVar22) {
        iVar11 = 1;
      }
      uVar8 = (undefined1)iVar11;
      if (!bVar22) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar17 + 3) = uVar8;
      break;
    }
    puVar15 = (undefined4 *)*puVar16;
    puVar18 = puVar16;
joined_r0x0c599d80:
    if (puVar15 == (undefined4 *)0x0) goto LAB_0c599d82;
    uVar10 = (uint)*(byte *)(puVar15 + 4);
    pbVar5 = (byte *)(puVar15 + 4);
    bVar22 = uVar10 == uVar21;
    if (!bVar22) goto LAB_0c599d48;
LAB_0c599d62:
    bVar22 = uVar4 < pbVar5[1];
    puVar16 = puVar15;
  } while( true );
joined_r0x0c599dcc:
  if ((bVar22) || (piVar3 = (int *)piVar17[2], (char)piVar3[3] != '\0')) goto LAB_0c599e68;
  piVar12 = (int *)piVar3[2];
  piVar6 = (int *)*piVar12;
  if (piVar3 == piVar6) {
    piVar6 = (int *)piVar12[1];
    if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
      if ((int *)*piVar3 != piVar17) {
        piVar17 = (int *)piVar3[1];
        iVar11 = *piVar17;
        piVar3[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar3;
          piVar12 = (int *)piVar3[2];
        }
        piVar17[2] = (int)piVar12;
        piVar19 = (int *)*piVar12;
        if (piVar3 == piVar19) {
          *piVar12 = (int)piVar17;
        }
        if (piVar3 != piVar19) {
          piVar12[1] = (int)piVar17;
        }
        *piVar17 = (int)piVar3;
        piVar3[2] = (int)piVar17;
        piVar12 = (int *)piVar17[2];
        piVar3 = piVar17;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      iVar11 = *piVar12;
      *(undefined1 *)(piVar12 + 3) = 0;
      iVar7 = *(int *)(iVar11 + 4);
      *piVar12 = iVar7;
      if (iVar7 != 0) {
        *(int **)(iVar7 + 8) = piVar12;
      }
      piVar19 = (int *)piVar12[2];
      *(int **)(iVar11 + 8) = piVar19;
      piVar17 = (int *)*piVar19;
      if (piVar17 == piVar12) {
        *piVar19 = iVar11;
      }
      if (piVar17 != piVar12) {
        piVar19[1] = iVar11;
      }
      *(int **)(iVar11 + 4) = piVar12;
      piVar12[2] = iVar11;
      goto LAB_0c599e68;
    }
LAB_0c599de6:
    *(undefined1 *)(piVar3 + 3) = 1;
    bVar22 = piVar19 == piVar12;
    *(bool *)(piVar12 + 3) = piVar19 == piVar12;
    *(undefined1 *)(piVar6 + 3) = 1;
    piVar17 = piVar12;
    goto joined_r0x0c599dcc;
  }
  if ((piVar6 != (int *)0x0) && ((char)piVar6[3] == '\0')) goto LAB_0c599de6;
  if ((int *)*piVar3 == piVar17) {
    iVar11 = piVar17[1];
    *piVar3 = iVar11;
    if (iVar11 != 0) {
      *(int **)(iVar11 + 8) = piVar3;
      piVar12 = (int *)piVar3[2];
    }
    piVar17[2] = (int)piVar12;
    piVar19 = (int *)*piVar12;
    if (piVar3 == piVar19) {
      *piVar12 = (int)piVar17;
    }
    if (piVar3 != piVar19) {
      piVar12[1] = (int)piVar17;
    }
    piVar17[1] = (int)piVar3;
    piVar3[2] = (int)piVar17;
    piVar12 = (int *)piVar17[2];
    piVar3 = piVar17;
  }
  *(undefined1 *)(piVar3 + 3) = 1;
  piVar17 = (int *)piVar12[1];
  *(undefined1 *)(piVar12 + 3) = 0;
  iVar11 = *piVar17;
  piVar12[1] = iVar11;
  if (iVar11 != 0) {
    *(int **)(iVar11 + 8) = piVar12;
  }
  puVar15 = (undefined4 *)piVar12[2];
  piVar17[2] = (int)puVar15;
  piVar19 = (int *)*puVar15;
  if (piVar19 == piVar12) {
    *puVar15 = piVar17;
  }
  if (piVar19 != piVar12) {
    puVar15[1] = piVar17;
  }
  *piVar17 = (int)piVar12;
  piVar12[2] = (int)piVar17;
LAB_0c599e68:
  *(int *)(iVar1 + 0x22c) = *(int *)(iVar1 + 0x22c) + 1;
LAB_0c599ea2:
  piVar3 = (int *)piVar14[2];
  piVar17 = piVar2 + 6;
  piVar19 = piVar3;
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  do {
    if ((uint)piVar19[4] < param_1) {
      piVar6 = (int *)piVar19[1];
    }
    else {
      piVar6 = (int *)*piVar19;
      piVar17 = piVar19;
    }
    piVar19 = piVar6;
  } while (piVar6 != (int *)0x0);
  if (piVar17 == piVar2 + 6) {
    return 0;
  }
  if (param_1 < (uint)piVar17[4]) {
    return 0;
  }
  piVar2 = piVar17;
  piVar19 = (int *)piVar17[1];
  if ((int *)piVar17[1] == (int *)0x0) {
    do {
      piVar12 = (int *)piVar2[2];
      bVar22 = piVar2 != (int *)*piVar12;
      piVar2 = piVar12;
    } while (bVar22);
  }
  else {
    do {
      piVar12 = piVar19;
      piVar19 = (int *)*piVar12;
    } while ((int *)*piVar12 != (int *)0x0);
  }
  if (piVar17 == (int *)piVar14[1]) {
    piVar14[1] = (int)piVar12;
  }
  piVar14[3] = piVar14[3] + -1;
  piVar14 = (int *)*piVar17;
  piVar2 = piVar17;
  if (piVar14 == (int *)0x0) {
LAB_0c599f00:
    piVar14 = (int *)piVar2[1];
    if (piVar14 != (int *)0x0) goto LAB_0c599f04;
  }
  else {
    piVar19 = (int *)piVar17[1];
    if ((int *)piVar17[1] != (int *)0x0) {
      do {
        piVar14 = (int *)*piVar19;
        piVar2 = piVar19;
        piVar19 = piVar14;
      } while (piVar14 != (int *)0x0);
      goto LAB_0c599f00;
    }
LAB_0c599f04:
    piVar14[2] = piVar2[2];
  }
  puVar15 = (undefined4 *)piVar2[2];
  piVar19 = piVar3;
  if (piVar2 == (int *)*puVar15) {
    *puVar15 = piVar14;
    if (piVar3 == piVar2) {
      cVar20 = (char)piVar3[3];
      piVar19 = piVar14;
      if (piVar17 != piVar3) goto LAB_0c599f1e;
    }
    else {
      cVar20 = (char)piVar2[3];
      piVar6 = *(int **)(piVar2[2] + 4);
      if (piVar17 == piVar2) goto joined_r0x0c599f6c;
LAB_0c599f1e:
      puVar15 = (undefined4 *)piVar17[2];
      piVar2[2] = (int)puVar15;
      piVar3 = (int *)*puVar15;
      if (piVar17 == piVar3) {
        *puVar15 = piVar2;
      }
      if (piVar17 != piVar3) {
        puVar15[1] = piVar2;
      }
      iVar1 = *piVar17;
      *piVar2 = iVar1;
      *(int **)(iVar1 + 8) = piVar2;
      iVar1 = piVar17[1];
      piVar2[1] = iVar1;
      if (iVar1 != 0) {
        *(int **)(iVar1 + 8) = piVar2;
      }
      *(char *)(piVar2 + 3) = (char)piVar17[3];
      piVar3 = piVar2;
      if (piVar17 == piVar19) goto joined_r0x0c599f6c;
    }
    if ((cVar20 == '\0') || (piVar19 == (int *)0x0)) goto LAB_0c599f4a;
  }
  else {
    puVar15[1] = piVar14;
    cVar20 = (char)piVar2[3];
    piVar6 = *(int **)piVar2[2];
    if (piVar17 != piVar2) goto LAB_0c599f1e;
joined_r0x0c599f6c:
    piVar19 = piVar3;
    if (cVar20 == '\0') goto LAB_0c599f4a;
  }
  if (piVar14 == (int *)0x0) {
LAB_0c599fbc:
    puVar15 = (undefined4 *)piVar6[2];
    cVar20 = (char)piVar6[3];
    if (piVar6 == (int *)*puVar15) goto LAB_0c59a02e;
    while( true ) {
      if (cVar20 == '\0') {
        *(undefined1 *)(piVar6 + 3) = 1;
        *(undefined1 *)(puVar15 + 3) = 0;
        iVar1 = piVar6[2];
        piVar2 = *(int **)(iVar1 + 4);
        iVar11 = *piVar2;
        *(int *)(iVar1 + 4) = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 8) = iVar1;
        }
        piVar14 = *(int **)(iVar1 + 8);
        piVar2[2] = (int)piVar14;
        iVar11 = *piVar14;
        if (iVar1 == iVar11) {
          *piVar14 = (int)piVar2;
        }
        if (iVar1 != iVar11) {
          piVar14[1] = (int)piVar2;
        }
        *piVar2 = iVar1;
        *(int **)(iVar1 + 8) = piVar2;
        if ((int *)*piVar6 == piVar19) {
          piVar19 = piVar6;
        }
        piVar6 = (int *)((int *)*piVar6)[1];
      }
      iVar1 = *piVar6;
      if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) break;
      iVar11 = piVar6[1];
      if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) {
LAB_0c59a0f0:
        piVar2 = piVar6;
        if (*(char *)(iVar11 + 0xc) != '\0') goto LAB_0c59a0f4;
        goto LAB_0c59a11a;
      }
      piVar2 = (int *)piVar6[2];
      *(undefined1 *)(piVar6 + 3) = 0;
      if ((piVar2 == piVar19) || ((char)piVar2[3] == '\0')) {
LAB_0c59a082:
        *(undefined1 *)(piVar2 + 3) = 1;
        goto LAB_0c599f4a;
      }
      while( true ) {
        piVar6 = *(int **)piVar2[2];
        if (piVar2 != piVar6) goto LAB_0c599fbc;
        piVar6 = (int *)((undefined4 *)piVar2[2])[1];
        puVar15 = (undefined4 *)piVar6[2];
        cVar20 = (char)piVar6[3];
        if (piVar6 != (int *)*puVar15) break;
LAB_0c59a02e:
        if (cVar20 == '\0') {
          *(undefined1 *)(piVar6 + 3) = 1;
          *(undefined1 *)(puVar15 + 3) = 0;
          piVar2 = (int *)piVar6[2];
          iVar11 = *piVar2;
          iVar1 = *(int *)(iVar11 + 4);
          *piVar2 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar2;
          }
          piVar14 = (int *)piVar2[2];
          *(int **)(iVar11 + 8) = piVar14;
          piVar3 = (int *)*piVar14;
          if (piVar2 == piVar3) {
            *piVar14 = iVar11;
          }
          if (piVar2 != piVar3) {
            piVar14[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar2;
          piVar2[2] = iVar11;
          if (piVar19 == (int *)piVar6[1]) {
            piVar19 = piVar6;
          }
          piVar6 = *(int **)piVar6[1];
        }
        iVar1 = *piVar6;
        if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
LAB_0c59a172:
          *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
          *(undefined1 *)(piVar6[2] + 0xc) = 1;
          *(undefined1 *)(*piVar6 + 0xc) = 1;
          piVar2 = (int *)piVar6[2];
          iVar11 = *piVar2;
          iVar1 = *(int *)(iVar11 + 4);
          *piVar2 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar2;
          }
          piVar14 = (int *)piVar2[2];
          *(int **)(iVar11 + 8) = piVar14;
          piVar19 = (int *)*piVar14;
          if (piVar2 == piVar19) {
            *piVar14 = iVar11;
          }
          if (piVar2 != piVar19) {
            piVar14[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar2;
          piVar2[2] = iVar11;
          goto LAB_0c599f4a;
        }
        iVar11 = piVar6[1];
        if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) {
          if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
            *(undefined1 *)(iVar11 + 0xc) = 1;
            piVar2 = (int *)piVar6[1];
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar1 = *piVar2;
            piVar6[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar6;
            }
            puVar15 = (undefined4 *)piVar6[2];
            piVar2[2] = (int)puVar15;
            piVar14 = (int *)*puVar15;
            if (piVar6 == piVar14) {
              *puVar15 = piVar2;
            }
            if (piVar6 != piVar14) {
              puVar15[1] = piVar2;
            }
            *piVar2 = (int)piVar6;
            piVar6[2] = (int)piVar2;
            piVar6 = piVar2;
          }
          goto LAB_0c59a172;
        }
        piVar2 = (int *)piVar6[2];
        *(undefined1 *)(piVar6 + 3) = 0;
        if (((char)piVar2[3] == '\0') || (piVar2 == piVar19)) goto LAB_0c59a082;
      }
    }
    iVar11 = piVar6[1];
    if (iVar11 != 0) goto LAB_0c59a0f0;
LAB_0c59a0f4:
    *(undefined1 *)(iVar1 + 0xc) = 1;
    piVar2 = (int *)*piVar6;
    *(undefined1 *)(piVar6 + 3) = 0;
    iVar1 = piVar2[1];
    *piVar6 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 8) = piVar6;
    }
    puVar15 = (undefined4 *)piVar6[2];
    piVar2[2] = (int)puVar15;
    piVar14 = (int *)*puVar15;
    if (piVar6 == piVar14) {
      *puVar15 = piVar2;
    }
    if (piVar6 != piVar14) {
      puVar15[1] = piVar2;
    }
    piVar2[1] = (int)piVar6;
    piVar6[2] = (int)piVar2;
LAB_0c59a11a:
    *(undefined1 *)(piVar2 + 3) = *(undefined1 *)(piVar2[2] + 0xc);
    *(undefined1 *)(piVar2[2] + 0xc) = 1;
    *(undefined1 *)(piVar2[1] + 0xc) = 1;
    iVar11 = piVar2[2];
    piVar2 = *(int **)(iVar11 + 4);
    iVar1 = *piVar2;
    *(int *)(iVar11 + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 8) = iVar11;
    }
    piVar14 = *(int **)(iVar11 + 8);
    piVar2[2] = (int)piVar14;
    iVar1 = *piVar14;
    if (iVar11 == iVar1) {
      *piVar14 = (int)piVar2;
    }
    if (iVar11 != iVar1) {
      piVar14[1] = (int)piVar2;
    }
    *piVar2 = iVar11;
    *(int **)(iVar11 + 8) = piVar2;
  }
  else {
    *(undefined1 *)(piVar14 + 3) = 1;
  }
LAB_0c599f4a:
  FUN_0c9c1eac(piVar17,0x14);
  return 1;
}


