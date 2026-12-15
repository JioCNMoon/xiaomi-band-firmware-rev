// FUN_0c5358b0 @ 0xc5358b0  (thumb)

void FUN_0c5358b0(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  char cVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  bool bVar15;
  uint uStack_40;
  
  if (param_2 == 0) {
    return;
  }
  FUN_0c537bc8(param_2);
  piVar9 = param_1 + 9;
  piVar7 = (int *)*piVar9;
  if (piVar7 == (int *)0x0) {
    uStack_40 = *(byte *)(param_2 + 0x2c) & 1;
LAB_0c535970:
    if (uStack_40 == 0) {
      param_2 = param_2 + 0x2d;
    }
    else {
      param_2 = *(int *)(param_2 + 0x34);
    }
    FUN_0ca4ef40(6,0,0x2cc2a1bc,0x2cc2a1b0,0xf3,param_2);
    return;
  }
  bVar1 = *(byte *)(param_2 + 0x2c);
  uStack_40 = bVar1 & 1;
  piVar8 = piVar7;
  piVar13 = piVar9;
  do {
    while( true ) {
      piVar6 = piVar8;
      iVar3 = param_2 + 0x2d;
      uVar14 = ((uint)bVar1 << 0x18) >> 0x19;
      if ((bVar1 & 1) != 0) {
        iVar3 = *(int *)(param_2 + 0x34);
        uVar14 = *(uint *)(param_2 + 0x30);
      }
      if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
        uVar12 = piVar6[5];
        iVar2 = piVar6[6];
      }
      else {
        uVar12 = (uint)(*(byte *)(piVar6 + 4) >> 1);
        iVar2 = (int)piVar6 + 0x11;
      }
      uVar5 = uVar14;
      if (uVar12 <= uVar14) {
        uVar5 = uVar12;
      }
      iVar2 = FUN_0ca4ed90(iVar2,iVar3,uVar5);
      if (iVar2 != 0) break;
      if (uVar12 < uVar14) goto LAB_0c53599c;
LAB_0c535924:
      piVar8 = (int *)*piVar6;
      piVar13 = piVar6;
      if (piVar8 == (int *)0x0) goto LAB_0c53592c;
    }
    if (-1 < iVar2) goto LAB_0c535924;
LAB_0c53599c:
    piVar8 = (int *)piVar6[1];
  } while (piVar8 != (int *)0x0);
LAB_0c53592c:
  if (piVar9 == piVar13) goto LAB_0c535970;
  if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
    uVar12 = piVar13[5];
    iVar2 = piVar13[6];
  }
  else {
    uVar12 = (uint)(*(byte *)(piVar13 + 4) >> 1);
    iVar2 = (int)piVar13 + 0x11;
  }
  uVar5 = uVar14;
  if (uVar12 <= uVar14) {
    uVar5 = uVar12;
  }
  iVar3 = FUN_0ca4ed90(iVar3,iVar2,uVar5);
  if (iVar3 == 0) {
    if (uVar14 < uVar12) goto LAB_0c535970;
  }
  else if (iVar3 < 0) goto LAB_0c535970;
  if (param_2 != piVar13[7]) goto LAB_0c535970;
  piVar9 = piVar13;
  piVar6 = (int *)piVar13[1];
  if ((int *)piVar13[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar9[2];
      bVar15 = piVar9 != (int *)*piVar4;
      piVar9 = piVar4;
    } while (bVar15);
  }
  else {
    do {
      piVar4 = piVar6;
      piVar6 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  piVar6 = (int *)param_1[8];
  piVar9 = piVar6;
  if (piVar6 == piVar13) {
    piVar9 = param_1;
  }
  if (piVar6 == piVar13) {
    piVar9[8] = (int)piVar4;
  }
  param_1[10] = param_1[10] + -1;
  piVar6 = (int *)*piVar13;
  piVar9 = piVar13;
  if (piVar6 == (int *)0x0) {
LAB_0c5359e0:
    piVar6 = (int *)piVar9[1];
    if (piVar6 != (int *)0x0) goto LAB_0c5359e4;
  }
  else {
    piVar4 = (int *)piVar13[1];
    if ((int *)piVar13[1] != (int *)0x0) {
      do {
        piVar6 = (int *)*piVar4;
        piVar9 = piVar4;
        piVar4 = piVar6;
      } while (piVar6 != (int *)0x0);
      goto LAB_0c5359e0;
    }
LAB_0c5359e4:
    piVar6[2] = piVar9[2];
  }
  puVar10 = (undefined4 *)piVar9[2];
  piVar4 = piVar7;
  if ((int *)*puVar10 == piVar9) {
    *puVar10 = piVar6;
    if (piVar7 == piVar9) {
      cVar11 = (char)piVar7[3];
      piVar4 = piVar6;
      if (piVar13 != piVar7) goto LAB_0c5359fc;
    }
    else {
      piVar8 = *(int **)(piVar9[2] + 4);
      cVar11 = (char)piVar9[3];
      if (piVar13 == piVar9) goto joined_r0x0c535a84;
LAB_0c5359fc:
      puVar10 = (undefined4 *)piVar13[2];
      piVar9[2] = (int)puVar10;
      piVar7 = (int *)*puVar10;
      if (piVar7 == piVar13) {
        *puVar10 = piVar9;
      }
      if (piVar7 != piVar13) {
        puVar10[1] = piVar9;
      }
      iVar3 = *piVar13;
      *piVar9 = iVar3;
      *(int **)(iVar3 + 8) = piVar9;
      iVar3 = piVar13[1];
      piVar9[1] = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 8) = piVar9;
      }
      *(char *)(piVar9 + 3) = (char)piVar13[3];
      piVar7 = piVar9;
      if (piVar13 == piVar4) goto joined_r0x0c535a84;
    }
    if ((cVar11 == '\0') || (piVar4 == (int *)0x0)) goto LAB_0c535a2c;
  }
  else {
    puVar10[1] = piVar6;
    piVar8 = *(int **)piVar9[2];
    cVar11 = (char)piVar9[3];
    if (piVar13 != piVar9) goto LAB_0c5359fc;
joined_r0x0c535a84:
    piVar4 = piVar7;
    if (cVar11 == '\0') goto LAB_0c535a2c;
  }
  if (piVar6 == (int *)0x0) {
LAB_0c535ae2:
    puVar10 = (undefined4 *)piVar8[2];
    cVar11 = (char)piVar8[3];
    if (piVar8 == (int *)*puVar10) goto LAB_0c535b52;
    while( true ) {
      if (cVar11 == '\0') {
        *(undefined1 *)(piVar8 + 3) = 1;
        *(undefined1 *)(puVar10 + 3) = 0;
        iVar2 = piVar8[2];
        piVar9 = *(int **)(iVar2 + 4);
        iVar3 = *piVar9;
        *(int *)(iVar2 + 4) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 8) = iVar2;
        }
        piVar7 = *(int **)(iVar2 + 8);
        piVar9[2] = (int)piVar7;
        iVar3 = *piVar7;
        if (iVar2 == iVar3) {
          *piVar7 = (int)piVar9;
        }
        if (iVar2 != iVar3) {
          piVar7[1] = (int)piVar9;
        }
        *piVar9 = iVar2;
        *(int **)(iVar2 + 8) = piVar9;
        if ((int *)*piVar8 == piVar4) {
          piVar4 = piVar8;
        }
        piVar8 = (int *)((int *)*piVar8)[1];
      }
      iVar3 = *piVar8;
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) break;
      iVar2 = piVar8[1];
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
LAB_0c535bc0:
        if (*(char *)(iVar2 + 0xc) != '\0') goto LAB_0c535bf4;
        goto LAB_0c535bc6;
      }
      piVar9 = (int *)piVar8[2];
      *(undefined1 *)(piVar8 + 3) = 0;
      if ((piVar9 == piVar4) || ((char)piVar9[3] == '\0')) {
LAB_0c535ba2:
        *(undefined1 *)(piVar9 + 3) = 1;
        goto LAB_0c535a2c;
      }
      while( true ) {
        piVar8 = *(int **)piVar9[2];
        if (piVar9 != piVar8) goto LAB_0c535ae2;
        piVar8 = (int *)((undefined4 *)piVar9[2])[1];
        puVar10 = (undefined4 *)piVar8[2];
        cVar11 = (char)piVar8[3];
        if (piVar8 != (int *)*puVar10) break;
LAB_0c535b52:
        if (cVar11 == '\0') {
          *(undefined1 *)(piVar8 + 3) = 1;
          *(undefined1 *)(puVar10 + 3) = 0;
          piVar9 = (int *)piVar8[2];
          iVar2 = *piVar9;
          iVar3 = *(int *)(iVar2 + 4);
          *piVar9 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar9;
          }
          piVar7 = (int *)piVar9[2];
          *(int **)(iVar2 + 8) = piVar7;
          piVar6 = (int *)*piVar7;
          if (piVar9 == piVar6) {
            *piVar7 = iVar2;
          }
          if (piVar9 != piVar6) {
            piVar7[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar9;
          piVar9[2] = iVar2;
          if (piVar4 == (int *)piVar8[1]) {
            piVar4 = piVar8;
          }
          piVar8 = *(int **)piVar8[1];
        }
        iVar3 = *piVar8;
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c535c44:
          *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
          *(undefined1 *)(piVar8[2] + 0xc) = 1;
          *(undefined1 *)(*piVar8 + 0xc) = 1;
          piVar9 = (int *)piVar8[2];
          iVar2 = *piVar9;
          iVar3 = *(int *)(iVar2 + 4);
          *piVar9 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar9;
          }
          piVar8 = (int *)piVar9[2];
          *(int **)(iVar2 + 8) = piVar8;
          piVar7 = (int *)*piVar8;
          if (piVar9 == piVar7) {
            *piVar8 = iVar2;
          }
          if (piVar9 != piVar7) {
            piVar8[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar9;
          piVar9[2] = iVar2;
          goto LAB_0c535a2c;
        }
        iVar2 = piVar8[1];
        if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
          if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            piVar9 = (int *)piVar8[1];
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar3 = *piVar9;
            piVar8[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar8;
            }
            puVar10 = (undefined4 *)piVar8[2];
            piVar9[2] = (int)puVar10;
            piVar7 = (int *)*puVar10;
            if (piVar8 == piVar7) {
              *puVar10 = piVar9;
            }
            if (piVar8 != piVar7) {
              puVar10[1] = piVar9;
            }
            *piVar9 = (int)piVar8;
            piVar8[2] = (int)piVar9;
            piVar8 = piVar9;
          }
          goto LAB_0c535c44;
        }
        piVar9 = (int *)piVar8[2];
        *(undefined1 *)(piVar8 + 3) = 0;
        if (((char)piVar9[3] == '\0') || (piVar9 == piVar4)) goto LAB_0c535ba2;
      }
    }
    iVar2 = piVar8[1];
    if (iVar2 != 0) goto LAB_0c535bc0;
LAB_0c535bf4:
    *(undefined1 *)(iVar3 + 0xc) = 1;
    piVar9 = (int *)*piVar8;
    *(undefined1 *)(piVar8 + 3) = 0;
    iVar3 = piVar9[1];
    *piVar8 = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 8) = piVar8;
    }
    puVar10 = (undefined4 *)piVar8[2];
    piVar9[2] = (int)puVar10;
    piVar7 = (int *)*puVar10;
    if (piVar8 == piVar7) {
      *puVar10 = piVar9;
    }
    if (piVar8 != piVar7) {
      puVar10[1] = piVar9;
    }
    piVar9[1] = (int)piVar8;
    piVar8[2] = (int)piVar9;
    piVar8 = piVar9;
LAB_0c535bc6:
    *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
    *(undefined1 *)(piVar8[2] + 0xc) = 1;
    *(undefined1 *)(piVar8[1] + 0xc) = 1;
    iVar2 = piVar8[2];
    piVar9 = *(int **)(iVar2 + 4);
    iVar3 = *piVar9;
    *(int *)(iVar2 + 4) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 8) = iVar2;
    }
    piVar7 = *(int **)(iVar2 + 8);
    piVar9[2] = (int)piVar7;
    iVar3 = *piVar7;
    if (iVar2 == iVar3) {
      *piVar7 = (int)piVar9;
    }
    if (iVar2 != iVar3) {
      piVar7[1] = (int)piVar9;
    }
    *piVar9 = iVar2;
    *(int **)(iVar2 + 8) = piVar9;
  }
  else {
    *(undefined1 *)(piVar6 + 3) = 1;
  }
LAB_0c535a2c:
  iVar3 = param_1[2];
  bVar15 = iVar3 == param_2;
  if (bVar15) {
    iVar3 = 0;
  }
  if (bVar15) {
    param_1[2] = iVar3;
  }
  piVar9 = (int *)piVar13[8];
  if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)(*piVar9 + 8))(piVar9);
    FUN_0c9c1c5c(piVar9);
  }
  if ((int)((uint)(byte)piVar13[4] << 0x1f) < 0) {
    FUN_0c9c1eac(piVar13[6],piVar13[4] & 0xfffffffe);
  }
  FUN_0c9c1e9c(piVar13,0x24);
  return;
}


