// FUN_0c397c70 @ 0xc397c70  (thumb)

undefined4 FUN_0c397c70(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  char cVar19;
  uint uVar20;
  bool bVar21;
  
  puVar14 = *(undefined4 **)(param_1 + 0x2d8);
  uVar3 = (param_2 << 0x10) >> 0x18;
  if (puVar14 == (undefined4 *)0x0) {
    return 0;
  }
  puVar17 = (undefined4 *)(param_1 + 0x2d8);
  uVar20 = param_2 & 0xff;
  puVar15 = puVar14;
  puVar12 = puVar17;
  do {
    while( true ) {
      puVar8 = puVar15;
      if (*(byte *)(puVar8 + 4) == uVar20) {
        bVar21 = *(byte *)((int)puVar8 + 0x11) < uVar3;
      }
      else if (*(byte *)(puVar8 + 4) < uVar20) {
        bVar21 = true;
      }
      else {
        bVar21 = false;
      }
      if (bVar21) break;
      puVar15 = (undefined4 *)*puVar8;
      puVar12 = puVar8;
      if ((undefined4 *)*puVar8 == (undefined4 *)0x0) goto LAB_0c397cb6;
    }
    puVar15 = (undefined4 *)puVar8[1];
  } while ((undefined4 *)puVar8[1] != (undefined4 *)0x0);
LAB_0c397cb6:
  if (puVar17 == puVar12) {
    return 0;
  }
  if (*(byte *)(puVar12 + 4) == uVar20) {
    bVar21 = uVar3 < *(byte *)((int)puVar12 + 0x11);
  }
  else if (uVar20 < *(byte *)(puVar12 + 4)) {
    bVar21 = true;
  }
  else {
    bVar21 = false;
  }
  if (bVar21) {
    return 0;
  }
  uVar9 = (uint)*(byte *)(puVar14 + 4);
  pbVar4 = (byte *)(puVar14 + 4);
  bVar21 = uVar9 == uVar20;
  if (bVar21) goto LAB_0c397cf6;
LAB_0c397cdc:
  puVar15 = puVar14;
  if (uVar9 < uVar20 || bVar21) {
    bVar21 = false;
  }
  else {
    bVar21 = true;
  }
  do {
    if (!bVar21) {
      if (*pbVar4 == uVar20) {
        if (pbVar4[1] < uVar3) goto LAB_0c397d0e;
      }
      else if (*pbVar4 < uVar20) {
LAB_0c397d0e:
        puVar14 = (undefined4 *)puVar15[1];
        puVar17 = puVar15 + 1;
        goto joined_r0x0c397d14;
      }
      piVar1 = (int *)*puVar17;
      if (piVar1 != (int *)0x0) {
        piVar13 = piVar1 + 4;
        goto LAB_0c397e36;
      }
LAB_0c397d16:
      piVar1 = (int *)FUN_0c689664(0x20);
      piVar13 = piVar1 + 4;
      if (piVar13 != (int *)0x0) {
        *(short *)(piVar1 + 4) = (short)param_2;
        piVar1[5] = (int)(piVar1 + 6);
        piVar1[6] = 0;
        piVar1[7] = 0;
      }
      piVar1[2] = (int)puVar15;
      *piVar1 = 0;
      piVar1[1] = 0;
      *puVar17 = piVar1;
      iVar10 = **(int **)(param_1 + 0x2d4);
      piVar16 = piVar1;
      if (iVar10 != 0) {
        *(int *)(param_1 + 0x2d4) = iVar10;
        piVar16 = (int *)*puVar17;
      }
      piVar18 = *(int **)(param_1 + 0x2d8);
      bVar21 = piVar18 == piVar16;
      if (bVar21) {
        iVar10 = 1;
      }
      uVar7 = (undefined1)iVar10;
      if (!bVar21) {
        uVar7 = 0;
      }
      *(undefined1 *)(piVar16 + 3) = uVar7;
      break;
    }
    puVar14 = (undefined4 *)*puVar15;
    puVar17 = puVar15;
joined_r0x0c397d14:
    if (puVar14 == (undefined4 *)0x0) goto LAB_0c397d16;
    uVar9 = (uint)*(byte *)(puVar14 + 4);
    pbVar4 = (byte *)(puVar14 + 4);
    bVar21 = uVar9 == uVar20;
    if (!bVar21) goto LAB_0c397cdc;
LAB_0c397cf6:
    bVar21 = uVar3 < pbVar4[1];
    puVar15 = puVar14;
  } while( true );
joined_r0x0c397d60:
  if ((bVar21) || (piVar2 = (int *)piVar16[2], (char)piVar2[3] != '\0')) goto LAB_0c397dfc;
  piVar11 = (int *)piVar2[2];
  piVar5 = (int *)*piVar11;
  if (piVar2 == piVar5) {
    piVar5 = (int *)piVar11[1];
    if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
      if ((int *)*piVar2 != piVar16) {
        piVar16 = (int *)piVar2[1];
        iVar10 = *piVar16;
        piVar2[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar2;
          piVar11 = (int *)piVar2[2];
        }
        piVar16[2] = (int)piVar11;
        piVar18 = (int *)*piVar11;
        if (piVar2 == piVar18) {
          *piVar11 = (int)piVar16;
        }
        if (piVar2 != piVar18) {
          piVar11[1] = (int)piVar16;
        }
        *piVar16 = (int)piVar2;
        piVar2[2] = (int)piVar16;
        piVar11 = (int *)piVar16[2];
        piVar2 = piVar16;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      iVar10 = *piVar11;
      *(undefined1 *)(piVar11 + 3) = 0;
      iVar6 = *(int *)(iVar10 + 4);
      *piVar11 = iVar6;
      if (iVar6 != 0) {
        *(int **)(iVar6 + 8) = piVar11;
      }
      piVar18 = (int *)piVar11[2];
      *(int **)(iVar10 + 8) = piVar18;
      piVar16 = (int *)*piVar18;
      if (piVar16 == piVar11) {
        *piVar18 = iVar10;
      }
      if (piVar16 != piVar11) {
        piVar18[1] = iVar10;
      }
      *(int **)(iVar10 + 4) = piVar11;
      piVar11[2] = iVar10;
      goto LAB_0c397dfc;
    }
LAB_0c397d7a:
    *(undefined1 *)(piVar2 + 3) = 1;
    bVar21 = piVar18 == piVar11;
    *(bool *)(piVar11 + 3) = piVar18 == piVar11;
    *(undefined1 *)(piVar5 + 3) = 1;
    piVar16 = piVar11;
    goto joined_r0x0c397d60;
  }
  if ((piVar5 != (int *)0x0) && ((char)piVar5[3] == '\0')) goto LAB_0c397d7a;
  if ((int *)*piVar2 == piVar16) {
    iVar10 = piVar16[1];
    *piVar2 = iVar10;
    if (iVar10 != 0) {
      *(int **)(iVar10 + 8) = piVar2;
      piVar11 = (int *)piVar2[2];
    }
    piVar16[2] = (int)piVar11;
    piVar18 = (int *)*piVar11;
    if (piVar2 == piVar18) {
      *piVar11 = (int)piVar16;
    }
    if (piVar2 != piVar18) {
      piVar11[1] = (int)piVar16;
    }
    piVar16[1] = (int)piVar2;
    piVar2[2] = (int)piVar16;
    piVar11 = (int *)piVar16[2];
    piVar2 = piVar16;
  }
  *(undefined1 *)(piVar2 + 3) = 1;
  piVar16 = (int *)piVar11[1];
  *(undefined1 *)(piVar11 + 3) = 0;
  iVar10 = *piVar16;
  piVar11[1] = iVar10;
  if (iVar10 != 0) {
    *(int **)(iVar10 + 8) = piVar11;
  }
  puVar14 = (undefined4 *)piVar11[2];
  piVar16[2] = (int)puVar14;
  piVar18 = (int *)*puVar14;
  if (piVar18 == piVar11) {
    *puVar14 = piVar16;
  }
  if (piVar18 != piVar11) {
    puVar14[1] = piVar16;
  }
  *piVar16 = (int)piVar11;
  piVar11[2] = (int)piVar16;
LAB_0c397dfc:
  *(int *)(param_1 + 0x2dc) = *(int *)(param_1 + 0x2dc) + 1;
LAB_0c397e36:
  piVar2 = (int *)piVar13[2];
  piVar16 = piVar1 + 6;
  piVar18 = piVar2;
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  do {
    if ((uint)piVar18[4] < param_3) {
      piVar5 = (int *)piVar18[1];
    }
    else {
      piVar5 = (int *)*piVar18;
      piVar16 = piVar18;
    }
    piVar18 = piVar5;
  } while (piVar5 != (int *)0x0);
  if (piVar16 == piVar1 + 6) {
    return 0;
  }
  if (param_3 < (uint)piVar16[4]) {
    return 0;
  }
  piVar1 = piVar16;
  piVar18 = (int *)piVar16[1];
  if ((int *)piVar16[1] == (int *)0x0) {
    do {
      piVar11 = (int *)piVar1[2];
      bVar21 = piVar1 != (int *)*piVar11;
      piVar1 = piVar11;
    } while (bVar21);
  }
  else {
    do {
      piVar11 = piVar18;
      piVar18 = (int *)*piVar11;
    } while ((int *)*piVar11 != (int *)0x0);
  }
  if (piVar16 == (int *)piVar13[1]) {
    piVar13[1] = (int)piVar11;
  }
  piVar13[3] = piVar13[3] + -1;
  piVar13 = (int *)*piVar16;
  piVar1 = piVar16;
  if (piVar13 == (int *)0x0) {
LAB_0c397e94:
    piVar13 = (int *)piVar1[1];
    if (piVar13 != (int *)0x0) goto LAB_0c397e98;
  }
  else {
    piVar18 = (int *)piVar16[1];
    if ((int *)piVar16[1] != (int *)0x0) {
      do {
        piVar13 = (int *)*piVar18;
        piVar1 = piVar18;
        piVar18 = piVar13;
      } while (piVar13 != (int *)0x0);
      goto LAB_0c397e94;
    }
LAB_0c397e98:
    piVar13[2] = piVar1[2];
  }
  puVar14 = (undefined4 *)piVar1[2];
  piVar18 = piVar2;
  if (piVar1 == (int *)*puVar14) {
    *puVar14 = piVar13;
    if (piVar2 == piVar1) {
      cVar19 = (char)piVar2[3];
      piVar18 = piVar13;
      if (piVar16 != piVar2) goto LAB_0c397eb2;
    }
    else {
      cVar19 = (char)piVar1[3];
      piVar5 = *(int **)(piVar1[2] + 4);
      if (piVar16 == piVar1) goto joined_r0x0c397f00;
LAB_0c397eb2:
      puVar14 = (undefined4 *)piVar16[2];
      piVar1[2] = (int)puVar14;
      piVar2 = (int *)*puVar14;
      if (piVar16 == piVar2) {
        *puVar14 = piVar1;
      }
      if (piVar16 != piVar2) {
        puVar14[1] = piVar1;
      }
      iVar10 = *piVar16;
      *piVar1 = iVar10;
      *(int **)(iVar10 + 8) = piVar1;
      iVar10 = piVar16[1];
      piVar1[1] = iVar10;
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar1;
      }
      *(char *)(piVar1 + 3) = (char)piVar16[3];
      piVar2 = piVar1;
      if (piVar16 == piVar18) goto joined_r0x0c397f00;
    }
    if ((cVar19 == '\0') || (piVar18 == (int *)0x0)) goto LAB_0c397ede;
  }
  else {
    puVar14[1] = piVar13;
    cVar19 = (char)piVar1[3];
    piVar5 = *(int **)piVar1[2];
    if (piVar16 != piVar1) goto LAB_0c397eb2;
joined_r0x0c397f00:
    piVar18 = piVar2;
    if (cVar19 == '\0') goto LAB_0c397ede;
  }
  if (piVar13 == (int *)0x0) {
LAB_0c397f50:
    puVar14 = (undefined4 *)piVar5[2];
    cVar19 = (char)piVar5[3];
    if (piVar5 == (int *)*puVar14) goto LAB_0c397fc2;
    while( true ) {
      if (cVar19 == '\0') {
        *(undefined1 *)(piVar5 + 3) = 1;
        *(undefined1 *)(puVar14 + 3) = 0;
        iVar10 = piVar5[2];
        piVar1 = *(int **)(iVar10 + 4);
        iVar6 = *piVar1;
        *(int *)(iVar10 + 4) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 8) = iVar10;
        }
        piVar13 = *(int **)(iVar10 + 8);
        piVar1[2] = (int)piVar13;
        iVar6 = *piVar13;
        if (iVar10 == iVar6) {
          *piVar13 = (int)piVar1;
        }
        if (iVar10 != iVar6) {
          piVar13[1] = (int)piVar1;
        }
        *piVar1 = iVar10;
        *(int **)(iVar10 + 8) = piVar1;
        if ((int *)*piVar5 == piVar18) {
          piVar18 = piVar5;
        }
        piVar5 = (int *)((int *)*piVar5)[1];
      }
      iVar10 = *piVar5;
      if ((iVar10 != 0) && (*(char *)(iVar10 + 0xc) == '\0')) break;
      iVar6 = piVar5[1];
      if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c398084:
        piVar1 = piVar5;
        if (*(char *)(iVar6 + 0xc) != '\0') goto LAB_0c398088;
        goto LAB_0c3980ae;
      }
      piVar1 = (int *)piVar5[2];
      *(undefined1 *)(piVar5 + 3) = 0;
      if ((piVar1 == piVar18) || ((char)piVar1[3] == '\0')) {
LAB_0c398016:
        *(undefined1 *)(piVar1 + 3) = 1;
        goto LAB_0c397ede;
      }
      while( true ) {
        piVar5 = *(int **)piVar1[2];
        if (piVar1 != piVar5) goto LAB_0c397f50;
        piVar5 = (int *)((undefined4 *)piVar1[2])[1];
        puVar14 = (undefined4 *)piVar5[2];
        cVar19 = (char)piVar5[3];
        if (piVar5 != (int *)*puVar14) break;
LAB_0c397fc2:
        if (cVar19 == '\0') {
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(puVar14 + 3) = 0;
          piVar1 = (int *)piVar5[2];
          iVar6 = *piVar1;
          iVar10 = *(int *)(iVar6 + 4);
          *piVar1 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar1;
          }
          piVar13 = (int *)piVar1[2];
          *(int **)(iVar6 + 8) = piVar13;
          piVar2 = (int *)*piVar13;
          if (piVar1 == piVar2) {
            *piVar13 = iVar6;
          }
          if (piVar1 != piVar2) {
            piVar13[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar1;
          piVar1[2] = iVar6;
          if (piVar18 == (int *)piVar5[1]) {
            piVar18 = piVar5;
          }
          piVar5 = *(int **)piVar5[1];
        }
        iVar10 = *piVar5;
        if ((iVar10 != 0) && (*(char *)(iVar10 + 0xc) == '\0')) {
LAB_0c398106:
          *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
          *(undefined1 *)(piVar5[2] + 0xc) = 1;
          *(undefined1 *)(*piVar5 + 0xc) = 1;
          piVar1 = (int *)piVar5[2];
          iVar6 = *piVar1;
          iVar10 = *(int *)(iVar6 + 4);
          *piVar1 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar1;
          }
          piVar13 = (int *)piVar1[2];
          *(int **)(iVar6 + 8) = piVar13;
          piVar18 = (int *)*piVar13;
          if (piVar1 == piVar18) {
            *piVar13 = iVar6;
          }
          if (piVar1 != piVar18) {
            piVar13[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar1;
          piVar1[2] = iVar6;
          goto LAB_0c397ede;
        }
        iVar6 = piVar5[1];
        if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
          if ((iVar10 == 0) || (*(char *)(iVar10 + 0xc) != '\0')) {
            *(undefined1 *)(iVar6 + 0xc) = 1;
            piVar1 = (int *)piVar5[1];
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar10 = *piVar1;
            piVar5[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar5;
            }
            puVar14 = (undefined4 *)piVar5[2];
            piVar1[2] = (int)puVar14;
            piVar13 = (int *)*puVar14;
            if (piVar5 == piVar13) {
              *puVar14 = piVar1;
            }
            if (piVar5 != piVar13) {
              puVar14[1] = piVar1;
            }
            *piVar1 = (int)piVar5;
            piVar5[2] = (int)piVar1;
            piVar5 = piVar1;
          }
          goto LAB_0c398106;
        }
        piVar1 = (int *)piVar5[2];
        *(undefined1 *)(piVar5 + 3) = 0;
        if (((char)piVar1[3] == '\0') || (piVar1 == piVar18)) goto LAB_0c398016;
      }
    }
    iVar6 = piVar5[1];
    if (iVar6 != 0) goto LAB_0c398084;
LAB_0c398088:
    *(undefined1 *)(iVar10 + 0xc) = 1;
    piVar1 = (int *)*piVar5;
    *(undefined1 *)(piVar5 + 3) = 0;
    iVar10 = piVar1[1];
    *piVar5 = iVar10;
    if (iVar10 != 0) {
      *(int **)(iVar10 + 8) = piVar5;
    }
    puVar14 = (undefined4 *)piVar5[2];
    piVar1[2] = (int)puVar14;
    piVar13 = (int *)*puVar14;
    if (piVar5 == piVar13) {
      *puVar14 = piVar1;
    }
    if (piVar5 != piVar13) {
      puVar14[1] = piVar1;
    }
    piVar1[1] = (int)piVar5;
    piVar5[2] = (int)piVar1;
LAB_0c3980ae:
    *(undefined1 *)(piVar1 + 3) = *(undefined1 *)(piVar1[2] + 0xc);
    *(undefined1 *)(piVar1[2] + 0xc) = 1;
    *(undefined1 *)(piVar1[1] + 0xc) = 1;
    iVar6 = piVar1[2];
    piVar1 = *(int **)(iVar6 + 4);
    iVar10 = *piVar1;
    *(int *)(iVar6 + 4) = iVar10;
    if (iVar10 != 0) {
      *(int *)(iVar10 + 8) = iVar6;
    }
    piVar13 = *(int **)(iVar6 + 8);
    piVar1[2] = (int)piVar13;
    iVar10 = *piVar13;
    if (iVar6 == iVar10) {
      *piVar13 = (int)piVar1;
    }
    if (iVar6 != iVar10) {
      piVar13[1] = (int)piVar1;
    }
    *piVar1 = iVar6;
    *(int **)(iVar6 + 8) = piVar1;
  }
  else {
    *(undefined1 *)(piVar13 + 3) = 1;
  }
LAB_0c397ede:
  FUN_0c688864(piVar16,0x14);
  return 1;
}


