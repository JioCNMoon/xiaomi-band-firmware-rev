// FUN_0c532cc4 @ 0xc532cc4  (thumb)

void FUN_0c532cc4(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  char cVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  bool bVar24;
  int *piStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
     ((*(int *)(param_1 + 0x78) == 0 || (iVar5 = FUN_0c3e2fb0(), iVar5 == 0)))) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar9 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c4b2d30;
  }
  else {
    uVar3 = uVar2 + 0x10 & 0xfffffff0;
    iVar9 = FUN_0c9c1e5c(uVar3);
    uStack_34 = uVar3 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar9;
LAB_0c4b2d30:
    iVar9 = func_0x0c595e30(iVar9,param_2,uVar2);
  }
  piVar18 = *(int **)(iVar5 + 8);
  *(undefined1 *)(iVar9 + uVar2) = 0;
  iVar9 = iStack_2c;
  piStack_3c = (int *)(iVar5 + 8);
  if (piVar18 == (int *)0x0) {
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    }
  }
  else {
    uVar3 = uStack_34 & 1;
    uVar2 = uStack_34 >> 1 & 0x7f;
    iVar10 = (int)&uStack_34 + 1;
    piVar21 = piStack_3c;
    if ((uStack_34 & 1) != 0) {
      uVar2 = uStack_30;
      iVar10 = iStack_2c;
    }
    do {
      while( true ) {
        piVar14 = piVar18;
        if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
          uVar17 = piVar14[5];
          iVar8 = piVar14[6];
        }
        else {
          uVar17 = (uint)(*(byte *)(piVar14 + 4) >> 1);
          iVar8 = (int)piVar14 + 0x11;
        }
        uVar19 = uVar17;
        if (uVar2 <= uVar17) {
          uVar19 = uVar2;
        }
        iVar8 = FUN_0ca4ed90(iVar10,iVar8,uVar19);
        if (iVar8 == 0) break;
        if (-1 < iVar8) goto LAB_0c4b2aea;
LAB_0c4b2d7c:
        piVar18 = (int *)*piVar14;
        piVar21 = piVar14;
        if ((int *)*piVar14 == (int *)0x0) goto LAB_0c4b2d62;
      }
      if (uVar2 < uVar17) goto LAB_0c4b2d7c;
LAB_0c4b2aea:
      if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
        uVar17 = piVar14[5];
        iVar8 = piVar14[6];
      }
      else {
        uVar17 = (uint)(*(byte *)(piVar14 + 4) >> 1);
        iVar8 = (int)piVar14 + 0x11;
      }
      uVar19 = uVar2;
      if (uVar17 <= uVar2) {
        uVar19 = uVar17;
      }
      iVar8 = FUN_0ca4ed90(iVar8,iVar10,uVar19);
      if (iVar8 == 0) {
        if (uVar2 <= uVar17) {
LAB_0c4b2b16:
          piVar22 = (int *)*piVar14;
          piVar18 = piVar14;
          goto joined_r0x0c4b2b20;
        }
      }
      else if (-1 < iVar8) goto LAB_0c4b2b16;
      piVar18 = (int *)piVar14[1];
    } while ((int *)piVar14[1] != (int *)0x0);
LAB_0c4b2d62:
    if (uVar3 != 0) {
      FUN_0c9c1eac(iVar9,uStack_34 & 0xfffffffe);
    }
  }
LAB_0c4b2bc6:
  if (param_5 != '\0') {
    return;
  }
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar9 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c4b2fcc;
  }
  else {
    uVar3 = uVar2 + 0x10 & 0xfffffff0;
    iVar9 = FUN_0c9c1e5c(uVar3);
    uStack_34 = uVar3 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar9;
LAB_0c4b2fcc:
    iVar9 = func_0x0c595e30(iVar9,param_2,uVar2);
  }
  uVar3 = uStack_34;
  piVar18 = *(int **)(iVar5 + 8);
  *(undefined1 *)(iVar9 + uVar2) = 0;
  if (piVar18 != (int *)0x0) {
    uVar2 = uStack_34 & 1;
    bVar24 = (uStack_34 & 1) == 0;
    uVar17 = uStack_30;
    if (bVar24) {
      uVar17 = uStack_34 >> 1 & 0x7f;
    }
    iVar5 = iStack_2c;
    if (bVar24) {
      iVar5 = (int)&uStack_34 + 1;
    }
    do {
      while( true ) {
        piVar21 = piVar18;
        if ((int)((uint)*(byte *)(piVar21 + 4) << 0x1f) < 0) {
          uVar19 = piVar21[5];
          iVar9 = piVar21[6];
        }
        else {
          uVar19 = (uint)(*(byte *)(piVar21 + 4) >> 1);
          iVar9 = (int)piVar21 + 0x11;
        }
        uVar12 = uVar19;
        if (uVar17 <= uVar19) {
          uVar12 = uVar17;
        }
        iVar9 = FUN_0ca4ed90(iVar5,iVar9,uVar12);
        if (iVar9 == 0) break;
        if (-1 < iVar9) goto LAB_0c4b2c4a;
LAB_0c4b3002:
        piVar18 = (int *)*piVar21;
        piStack_3c = piVar21;
        if ((int *)*piVar21 == (int *)0x0) goto LAB_0c4b2fe6;
      }
      if (uVar17 < uVar19) goto LAB_0c4b3002;
LAB_0c4b2c4a:
      if ((int)((uint)*(byte *)(piVar21 + 4) << 0x1f) < 0) {
        uVar19 = piVar21[5];
        iVar9 = piVar21[6];
      }
      else {
        uVar19 = (uint)(*(byte *)(piVar21 + 4) >> 1);
        iVar9 = (int)piVar21 + 0x11;
      }
      uVar12 = uVar17;
      if (uVar19 <= uVar17) {
        uVar12 = uVar19;
      }
      iVar9 = FUN_0ca4ed90(iVar9,iVar5,uVar12);
      if (iVar9 == 0) {
        if (uVar17 <= uVar19) {
LAB_0c4b2c76:
          piVar14 = (int *)*piVar21;
          piVar18 = piVar21;
          goto joined_r0x0c4b2c82;
        }
      }
      else if (-1 < iVar9) goto LAB_0c4b2c76;
      piVar18 = (int *)piVar21[1];
    } while ((int *)piVar21[1] != (int *)0x0);
  }
LAB_0c4b2fe6:
  if ((uVar3 & 1) != 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
  }
  func_0x0c596bc8();
  if (param_4 == 0) {
    return;
  }
  if (((*(char *)(param_4 + 0x28) == '\0') && (0 < *(int *)(param_4 + 0x38))) &&
     (*(int *)(param_4 + 0x3c) != 0)) {
    puVar13 = (undefined4 *)(*(int *)(param_4 + 0x3c) + -4);
    puVar7 = puVar13 + *(int *)(param_4 + 0x38);
    do {
      puVar13 = puVar13 + 1;
      *(undefined4 *)*puVar13 = 0;
    } while (puVar13 != puVar7);
  }
  return;
joined_r0x0c4b2b20:
  piVar20 = piVar18;
  if (piVar22 != (int *)0x0) {
    do {
      piVar18 = piVar22;
      if ((int)((uint)*(byte *)(piVar18 + 4) << 0x1f) < 0) {
        uVar17 = piVar18[5];
        iVar8 = piVar18[6];
      }
      else {
        uVar17 = (uint)(*(byte *)(piVar18 + 4) >> 1);
        iVar8 = (int)piVar18 + 0x11;
      }
      uVar19 = uVar2;
      if (uVar17 <= uVar2) {
        uVar19 = uVar17;
      }
      iVar8 = FUN_0ca4ed90(iVar8,iVar10,uVar19);
      if (iVar8 == 0) {
        if (uVar17 < uVar2) goto LAB_0c4b2f82;
      }
      else if (iVar8 < 0) goto LAB_0c4b2f82;
      piVar22 = (int *)*piVar18;
      piVar20 = piVar18;
      if ((int *)*piVar18 == (int *)0x0) break;
    } while( true );
  }
  piVar14 = (int *)piVar14[1];
joined_r0x0c4b2b62:
  piVar22 = piVar14;
  if (piVar22 != (int *)0x0) {
    do {
      if ((int)((uint)*(byte *)(piVar22 + 4) << 0x1f) < 0) {
        uVar17 = piVar22[5];
        iVar8 = piVar22[6];
      }
      else {
        uVar17 = (uint)(*(byte *)(piVar22 + 4) >> 1);
        iVar8 = (int)piVar22 + 0x11;
      }
      uVar19 = uVar17;
      if (uVar2 <= uVar17) {
        uVar19 = uVar2;
      }
      iVar8 = FUN_0ca4ed90(iVar10,iVar8,uVar19);
      if (iVar8 == 0) {
        if (uVar2 < uVar17) goto LAB_0c4b2f72;
      }
      else if (iVar8 < 0) goto LAB_0c4b2f72;
      piVar22 = (int *)piVar22[1];
      if (piVar22 == (int *)0x0) break;
    } while( true );
  }
  if (uVar3 != 0) {
    FUN_0c9c1eac(iVar9,uStack_34 & 0xfffffffe);
  }
  while (piVar21 != piVar18) {
    while( true ) {
      puVar4 = (uint *)(piVar18 + 4);
      piVar14 = (int *)piVar18[1];
      if (piVar18[7] == param_3) break;
      if (piVar14 == (int *)0x0) {
        do {
          piVar14 = (int *)piVar18[2];
          bVar24 = piVar18 == (int *)*piVar14;
          piVar18 = piVar14;
          if (bVar24) break;
          piVar18 = (int *)piVar14[2];
        } while (piVar14 != (int *)*piVar18);
      }
      else {
        do {
          piVar18 = piVar14;
          piVar14 = (int *)*piVar18;
        } while (piVar14 != (int *)0x0);
      }
      if (piVar21 == piVar18) goto LAB_0c4b2bc6;
    }
    piVar22 = piVar18;
    if (piVar14 == (int *)0x0) {
      do {
        piVar20 = (int *)piVar22[2];
        bVar24 = piVar22 != (int *)*piVar20;
        piVar22 = piVar20;
      } while (bVar24);
    }
    else {
      do {
        piVar20 = piVar14;
        piVar14 = (int *)*piVar20;
      } while ((int *)*piVar20 != (int *)0x0);
    }
    piVar14 = *(int **)(iVar5 + 8);
    if (*(int **)(iVar5 + 4) == piVar18) {
      *(int **)(iVar5 + 4) = piVar20;
    }
    *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + -1;
    piVar23 = (int *)*piVar18;
    piVar22 = piVar18;
    if (piVar23 == (int *)0x0) {
LAB_0c4b2dcc:
      piVar23 = (int *)piVar22[1];
      if (piVar23 != (int *)0x0) goto LAB_0c4b2dd6;
    }
    else {
      piVar15 = (int *)piVar18[1];
      if ((int *)piVar18[1] != (int *)0x0) {
        do {
          piVar22 = piVar15;
          piVar15 = (int *)*piVar22;
        } while (piVar15 != (int *)0x0);
        goto LAB_0c4b2dcc;
      }
LAB_0c4b2dd6:
      piVar23[2] = piVar22[2];
    }
    puVar13 = (undefined4 *)piVar22[2];
    if ((int *)*puVar13 == piVar22) {
      *puVar13 = piVar23;
      if (piVar14 == piVar22) {
        piVar15 = (int *)0x0;
        piVar14 = piVar23;
      }
      else {
        piVar15 = *(int **)(piVar22[2] + 4);
      }
    }
    else {
      puVar13[1] = piVar23;
      piVar15 = *(int **)piVar22[2];
    }
    iVar9 = piVar22[3];
    if (piVar22 == piVar18) {
LAB_0c4b2e1c:
      if (((char)iVar9 != '\0') && (piVar14 != (int *)0x0)) {
        piVar22 = piVar14;
        if (piVar23 != (int *)0x0) goto LAB_0c4b2e2a;
LAB_0c4b2e5e:
        puVar13 = (undefined4 *)piVar15[2];
        cVar6 = (char)piVar15[3];
        if (piVar15 == (int *)*puVar13) goto LAB_0c4b2ee8;
        while( true ) {
          if (cVar6 == '\0') {
            *(undefined1 *)(piVar15 + 3) = 1;
            *(undefined1 *)(puVar13 + 3) = 0;
            iVar10 = piVar15[2];
            piVar14 = *(int **)(iVar10 + 4);
            iVar9 = *piVar14;
            *(int *)(iVar10 + 4) = iVar9;
            if (iVar9 != 0) {
              *(int *)(iVar9 + 8) = iVar10;
            }
            piVar16 = *(int **)(iVar10 + 8);
            piVar14[2] = (int)piVar16;
            if (iVar10 == *piVar16) {
              *piVar16 = (int)piVar14;
            }
            else {
              piVar16[1] = (int)piVar14;
            }
            *piVar14 = iVar10;
            *(int **)(iVar10 + 8) = piVar14;
            if ((int *)*piVar15 == piVar22) {
              piVar22 = piVar15;
            }
            piVar15 = (int *)((int *)*piVar15)[1];
          }
          iVar9 = *piVar15;
          if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) break;
          iVar10 = piVar15[1];
          if ((iVar10 != 0) && (*(char *)(iVar10 + 0xc) == '\0')) {
LAB_0c4b30d6:
            piVar14 = piVar15;
            if (*(char *)(iVar10 + 0xc) != '\0') goto LAB_0c4b3068;
            goto LAB_0c4b309c;
          }
          piVar14 = (int *)piVar15[2];
          *(char *)(piVar15 + 3) = (char)piVar23;
          if ((piVar14 == piVar22) || ((char)piVar14[3] == '\0')) {
LAB_0c4b2f52:
            *(undefined1 *)(piVar14 + 3) = 1;
            bVar1 = (byte)*puVar4;
            goto joined_r0x0c4b2f5c;
          }
          while( true ) {
            piVar15 = *(int **)piVar14[2];
            if (piVar14 != piVar15) goto LAB_0c4b2e5e;
            piVar15 = (int *)((undefined4 *)piVar14[2])[1];
            puVar13 = (undefined4 *)piVar15[2];
            cVar6 = (char)piVar15[3];
            if (piVar15 != (int *)*puVar13) break;
LAB_0c4b2ee8:
            if (cVar6 == '\0') {
              *(undefined1 *)(piVar15 + 3) = 1;
              *(undefined1 *)(puVar13 + 3) = 0;
              piVar14 = (int *)piVar15[2];
              iVar10 = *piVar14;
              iVar9 = *(int *)(iVar10 + 4);
              *piVar14 = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar14;
              }
              piVar11 = (int *)piVar14[2];
              *(int **)(iVar10 + 8) = piVar11;
              piVar16 = (int *)*piVar11;
              if (piVar14 == piVar16) {
                *piVar11 = iVar10;
              }
              if (piVar14 != piVar16) {
                piVar11[1] = iVar10;
              }
              *(int **)(iVar10 + 4) = piVar14;
              piVar14[2] = iVar10;
              if (piVar22 == (int *)piVar15[1]) {
                piVar22 = piVar15;
              }
              piVar15 = *(int **)piVar15[1];
            }
            iVar9 = *piVar15;
            if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
LAB_0c4b3124:
              *(undefined1 *)(piVar15 + 3) = *(undefined1 *)(piVar15[2] + 0xc);
              *(undefined1 *)(piVar15[2] + 0xc) = 1;
              *(undefined1 *)(*piVar15 + 0xc) = 1;
              piVar14 = (int *)piVar15[2];
              iVar9 = *piVar14;
              iVar10 = *(int *)(iVar9 + 4);
              *piVar14 = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar14;
              }
              piVar23 = (int *)piVar14[2];
              *(int **)(iVar9 + 8) = piVar23;
              piVar22 = (int *)*piVar23;
              if (piVar14 == piVar22) {
                *piVar23 = iVar9;
              }
              if (piVar14 != piVar22) {
                piVar23[1] = iVar9;
              }
              *(int **)(iVar9 + 4) = piVar14;
              piVar14[2] = iVar9;
              goto LAB_0c4b2e32;
            }
            iVar10 = piVar15[1];
            if ((iVar10 != 0) && (*(char *)(iVar10 + 0xc) == '\0')) {
              if ((iVar9 == 0) || (*(char *)(iVar9 + 0xc) != '\0')) {
                *(undefined1 *)(iVar10 + 0xc) = 1;
                piVar14 = (int *)piVar15[1];
                *(undefined1 *)(piVar15 + 3) = 0;
                iVar9 = *piVar14;
                piVar15[1] = iVar9;
                if (iVar9 != 0) {
                  *(int **)(iVar9 + 8) = piVar15;
                }
                puVar13 = (undefined4 *)piVar15[2];
                piVar14[2] = (int)puVar13;
                piVar22 = (int *)*puVar13;
                if (piVar15 == piVar22) {
                  *puVar13 = piVar14;
                }
                if (piVar15 != piVar22) {
                  puVar13[1] = piVar14;
                }
                *piVar14 = (int)piVar15;
                piVar15[2] = (int)piVar14;
                piVar15 = piVar14;
              }
              goto LAB_0c4b3124;
            }
            piVar14 = (int *)piVar15[2];
            *(char *)(piVar15 + 3) = (char)piVar23;
            if (((char)piVar14[3] == '\0') || (piVar14 == piVar22)) goto LAB_0c4b2f52;
          }
        }
        iVar10 = piVar15[1];
        if (iVar10 != 0) goto LAB_0c4b30d6;
LAB_0c4b3068:
        *(undefined1 *)(iVar9 + 0xc) = 1;
        piVar14 = (int *)*piVar15;
        *(undefined1 *)(piVar15 + 3) = 0;
        iVar9 = piVar14[1];
        *piVar15 = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar15;
        }
        puVar13 = (undefined4 *)piVar15[2];
        piVar14[2] = (int)puVar13;
        piVar22 = (int *)*puVar13;
        if (piVar15 == piVar22) {
          *puVar13 = piVar14;
        }
        if (piVar15 != piVar22) {
          puVar13[1] = piVar14;
        }
        piVar14[1] = (int)piVar15;
        piVar15[2] = (int)piVar14;
LAB_0c4b309c:
        *(undefined1 *)(piVar14 + 3) = *(undefined1 *)(piVar14[2] + 0xc);
        *(undefined1 *)(piVar14[2] + 0xc) = 1;
        *(undefined1 *)(piVar14[1] + 0xc) = 1;
        iVar9 = piVar14[2];
        piVar14 = *(int **)(iVar9 + 4);
        iVar10 = *piVar14;
        *(int *)(iVar9 + 4) = iVar10;
        if (iVar10 != 0) {
          *(int *)(iVar10 + 8) = iVar9;
        }
        piVar22 = *(int **)(iVar9 + 8);
        piVar14[2] = (int)piVar22;
        iVar10 = *piVar22;
        if (iVar9 == iVar10) {
          *piVar22 = (int)piVar14;
        }
        if (iVar9 != iVar10) {
          piVar22[1] = (int)piVar14;
        }
        *piVar14 = iVar9;
        *(int **)(iVar9 + 8) = piVar14;
      }
    }
    else {
      puVar13 = (undefined4 *)piVar18[2];
      piVar22[2] = (int)puVar13;
      piVar16 = (int *)*puVar13;
      if (piVar16 == piVar18) {
        *puVar13 = piVar22;
      }
      if (piVar16 != piVar18) {
        puVar13[1] = piVar22;
      }
      iVar10 = *piVar18;
      *piVar22 = iVar10;
      *(int **)(iVar10 + 8) = piVar22;
      iVar10 = piVar18[1];
      piVar22[1] = iVar10;
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar22;
      }
      *(char *)(piVar22 + 3) = (char)piVar18[3];
      if (piVar14 != piVar18) goto LAB_0c4b2e1c;
      if ((char)iVar9 != '\0') {
        if (piVar23 == (int *)0x0) goto LAB_0c4b2e5e;
LAB_0c4b2e2a:
        *(undefined1 *)(piVar23 + 3) = 1;
      }
    }
LAB_0c4b2e32:
    bVar1 = (byte)*puVar4;
joined_r0x0c4b2f5c:
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c9c1eac(piVar18[6],*puVar4 & 0xfffffffe);
    }
    FUN_0c9c1eac(piVar18,0x20);
    piVar18 = piVar20;
  }
  goto LAB_0c4b2bc6;
LAB_0c4b2f82:
  piVar22 = (int *)piVar18[1];
  piVar18 = piVar20;
  goto joined_r0x0c4b2b20;
LAB_0c4b2f72:
  piVar14 = (int *)*piVar22;
  piVar21 = piVar22;
  goto joined_r0x0c4b2b62;
joined_r0x0c4b2c82:
  piVar22 = piVar14;
  if (piVar22 != (int *)0x0) {
    if ((int)((uint)*(byte *)(piVar22 + 4) << 0x1f) < 0) {
      uVar19 = piVar22[5];
      iVar9 = piVar22[6];
    }
    else {
      uVar19 = (uint)(*(byte *)(piVar22 + 4) >> 1);
      iVar9 = (int)piVar22 + 0x11;
    }
    uVar12 = uVar17;
    if (uVar19 <= uVar17) {
      uVar12 = uVar19;
    }
    iVar9 = FUN_0ca4ed90(iVar9,iVar5,uVar12);
    if (iVar9 == 0) {
      if (uVar19 < uVar17) goto LAB_0c4b301c;
LAB_0c4b2cb4:
      piVar14 = (int *)*piVar22;
      piVar18 = piVar22;
    }
    else {
      if (-1 < iVar9) goto LAB_0c4b2cb4;
LAB_0c4b301c:
      piVar14 = (int *)piVar22[1];
    }
    goto joined_r0x0c4b2c82;
  }
  piVar21 = (int *)piVar21[1];
  while (piVar14 = piVar21, piVar14 != (int *)0x0) {
    if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
      uVar19 = piVar14[5];
      iVar9 = piVar14[6];
    }
    else {
      uVar19 = (uint)(*(byte *)(piVar14 + 4) >> 1);
      iVar9 = (int)piVar14 + 0x11;
    }
    uVar12 = uVar19;
    if (uVar17 <= uVar19) {
      uVar12 = uVar17;
    }
    iVar9 = FUN_0ca4ed90(iVar5,iVar9,uVar12);
    if (iVar9 == 0) {
      if (uVar17 < uVar19) goto LAB_0c4b3012;
LAB_0c4b2cf4:
      piVar21 = (int *)piVar14[1];
    }
    else {
      if (-1 < iVar9) goto LAB_0c4b2cf4;
LAB_0c4b3012:
      piVar21 = (int *)*piVar14;
      piStack_3c = piVar14;
    }
  }
  if (piStack_3c != piVar18) {
    if (uVar2 == 0) {
      return;
    }
    FUN_0c9c1e9c(iVar5,uStack_34 & 0xfffffffe);
    return;
  }
  goto LAB_0c4b2fe6;
}


