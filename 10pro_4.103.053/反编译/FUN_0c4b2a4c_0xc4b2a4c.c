// FUN_0c4b2a4c @ 0xc4b2a4c  (thumb)

void FUN_0c4b2a4c(int param_1,int param_2,int param_3,int param_4,char param_5)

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
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  bool bVar23;
  int *piStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (param_2 == 0) {
    return;
  }
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar5 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c4b2d30;
  }
  else {
    uVar3 = uVar2 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c9c1e5c(uVar3);
    uStack_34 = uVar3 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar5;
LAB_0c4b2d30:
    iVar5 = func_0x0c595e30(iVar5,param_2,uVar2);
  }
  piVar17 = *(int **)(param_1 + 8);
  *(undefined1 *)(iVar5 + uVar2) = 0;
  iVar5 = iStack_2c;
  piStack_3c = (int *)(param_1 + 8);
  if (piVar17 == (int *)0x0) {
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    }
  }
  else {
    uVar3 = uStack_34 & 1;
    uVar2 = uStack_34 >> 1 & 0x7f;
    iVar9 = (int)&uStack_34 + 1;
    piVar20 = piStack_3c;
    if ((uStack_34 & 1) != 0) {
      uVar2 = uStack_30;
      iVar9 = iStack_2c;
    }
    do {
      while( true ) {
        piVar13 = piVar17;
        if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
          uVar16 = piVar13[5];
          iVar8 = piVar13[6];
        }
        else {
          uVar16 = (uint)(*(byte *)(piVar13 + 4) >> 1);
          iVar8 = (int)piVar13 + 0x11;
        }
        uVar18 = uVar16;
        if (uVar2 <= uVar16) {
          uVar18 = uVar2;
        }
        iVar8 = FUN_0ca4ed90(iVar9,iVar8,uVar18);
        if (iVar8 == 0) break;
        if (-1 < iVar8) goto LAB_0c4b2aea;
LAB_0c4b2d7c:
        piVar17 = (int *)*piVar13;
        piVar20 = piVar13;
        if ((int *)*piVar13 == (int *)0x0) goto LAB_0c4b2d62;
      }
      if (uVar2 < uVar16) goto LAB_0c4b2d7c;
LAB_0c4b2aea:
      if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
        uVar16 = piVar13[5];
        iVar8 = piVar13[6];
      }
      else {
        uVar16 = (uint)(*(byte *)(piVar13 + 4) >> 1);
        iVar8 = (int)piVar13 + 0x11;
      }
      uVar18 = uVar2;
      if (uVar16 <= uVar2) {
        uVar18 = uVar16;
      }
      iVar8 = FUN_0ca4ed90(iVar8,iVar9,uVar18);
      if (iVar8 == 0) {
        if (uVar2 <= uVar16) {
LAB_0c4b2b16:
          piVar21 = (int *)*piVar13;
          piVar17 = piVar13;
          goto joined_r0x0c4b2b20;
        }
      }
      else if (-1 < iVar8) goto LAB_0c4b2b16;
      piVar17 = (int *)piVar13[1];
    } while ((int *)piVar13[1] != (int *)0x0);
LAB_0c4b2d62:
    if (uVar3 != 0) {
      FUN_0c9c1eac(iVar5,uStack_34 & 0xfffffffe);
    }
  }
LAB_0c4b2bc6:
  if (param_5 != '\0') {
    return;
  }
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar5 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c4b2fcc;
  }
  else {
    uVar3 = uVar2 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c9c1e5c(uVar3);
    uStack_34 = uVar3 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar5;
LAB_0c4b2fcc:
    iVar5 = func_0x0c595e30(iVar5,param_2,uVar2);
  }
  uVar3 = uStack_34;
  piVar17 = *(int **)(param_1 + 8);
  *(undefined1 *)(iVar5 + uVar2) = 0;
  if (piVar17 != (int *)0x0) {
    uVar2 = uStack_34 & 1;
    bVar23 = (uStack_34 & 1) == 0;
    uVar16 = uStack_30;
    if (bVar23) {
      uVar16 = uStack_34 >> 1 & 0x7f;
    }
    iVar5 = iStack_2c;
    if (bVar23) {
      iVar5 = (int)&uStack_34 + 1;
    }
    do {
      while( true ) {
        piVar20 = piVar17;
        if ((int)((uint)*(byte *)(piVar20 + 4) << 0x1f) < 0) {
          uVar18 = piVar20[5];
          iVar9 = piVar20[6];
        }
        else {
          uVar18 = (uint)(*(byte *)(piVar20 + 4) >> 1);
          iVar9 = (int)piVar20 + 0x11;
        }
        uVar11 = uVar18;
        if (uVar16 <= uVar18) {
          uVar11 = uVar16;
        }
        iVar9 = FUN_0ca4ed90(iVar5,iVar9,uVar11);
        if (iVar9 == 0) break;
        if (-1 < iVar9) goto LAB_0c4b2c4a;
LAB_0c4b3002:
        piVar17 = (int *)*piVar20;
        piStack_3c = piVar20;
        if ((int *)*piVar20 == (int *)0x0) goto LAB_0c4b2fe6;
      }
      if (uVar16 < uVar18) goto LAB_0c4b3002;
LAB_0c4b2c4a:
      if ((int)((uint)*(byte *)(piVar20 + 4) << 0x1f) < 0) {
        uVar18 = piVar20[5];
        iVar9 = piVar20[6];
      }
      else {
        uVar18 = (uint)(*(byte *)(piVar20 + 4) >> 1);
        iVar9 = (int)piVar20 + 0x11;
      }
      uVar11 = uVar16;
      if (uVar18 <= uVar16) {
        uVar11 = uVar18;
      }
      iVar9 = FUN_0ca4ed90(iVar9,iVar5,uVar11);
      if (iVar9 == 0) {
        if (uVar16 <= uVar18) {
LAB_0c4b2c76:
          piVar13 = (int *)*piVar20;
          piVar17 = piVar20;
          goto joined_r0x0c4b2c82;
        }
      }
      else if (-1 < iVar9) goto LAB_0c4b2c76;
      piVar17 = (int *)piVar20[1];
    } while ((int *)piVar20[1] != (int *)0x0);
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
    puVar12 = (undefined4 *)(*(int *)(param_4 + 0x3c) + -4);
    puVar7 = puVar12 + *(int *)(param_4 + 0x38);
    do {
      puVar12 = puVar12 + 1;
      *(undefined4 *)*puVar12 = 0;
    } while (puVar12 != puVar7);
  }
  return;
joined_r0x0c4b2b20:
  piVar19 = piVar17;
  if (piVar21 != (int *)0x0) {
    do {
      piVar17 = piVar21;
      if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
        uVar16 = piVar17[5];
        iVar8 = piVar17[6];
      }
      else {
        uVar16 = (uint)(*(byte *)(piVar17 + 4) >> 1);
        iVar8 = (int)piVar17 + 0x11;
      }
      uVar18 = uVar2;
      if (uVar16 <= uVar2) {
        uVar18 = uVar16;
      }
      iVar8 = FUN_0ca4ed90(iVar8,iVar9,uVar18);
      if (iVar8 == 0) {
        if (uVar16 < uVar2) goto LAB_0c4b2f82;
      }
      else if (iVar8 < 0) goto LAB_0c4b2f82;
      piVar21 = (int *)*piVar17;
      piVar19 = piVar17;
      if ((int *)*piVar17 == (int *)0x0) break;
    } while( true );
  }
  piVar13 = (int *)piVar13[1];
joined_r0x0c4b2b62:
  piVar21 = piVar13;
  if (piVar21 != (int *)0x0) {
    do {
      if ((int)((uint)*(byte *)(piVar21 + 4) << 0x1f) < 0) {
        uVar16 = piVar21[5];
        iVar8 = piVar21[6];
      }
      else {
        uVar16 = (uint)(*(byte *)(piVar21 + 4) >> 1);
        iVar8 = (int)piVar21 + 0x11;
      }
      uVar18 = uVar16;
      if (uVar2 <= uVar16) {
        uVar18 = uVar2;
      }
      iVar8 = FUN_0ca4ed90(iVar9,iVar8,uVar18);
      if (iVar8 == 0) {
        if (uVar2 < uVar16) goto LAB_0c4b2f72;
      }
      else if (iVar8 < 0) goto LAB_0c4b2f72;
      piVar21 = (int *)piVar21[1];
      if (piVar21 == (int *)0x0) break;
    } while( true );
  }
  if (uVar3 != 0) {
    FUN_0c9c1eac(iVar5,uStack_34 & 0xfffffffe);
  }
  while (piVar20 != piVar17) {
    while( true ) {
      puVar4 = (uint *)(piVar17 + 4);
      piVar13 = (int *)piVar17[1];
      if (piVar17[7] == param_3) break;
      if (piVar13 == (int *)0x0) {
        do {
          piVar13 = (int *)piVar17[2];
          bVar23 = piVar17 == (int *)*piVar13;
          piVar17 = piVar13;
          if (bVar23) break;
          piVar17 = (int *)piVar13[2];
        } while (piVar13 != (int *)*piVar17);
      }
      else {
        do {
          piVar17 = piVar13;
          piVar13 = (int *)*piVar17;
        } while (piVar13 != (int *)0x0);
      }
      if (piVar20 == piVar17) goto LAB_0c4b2bc6;
    }
    piVar21 = piVar17;
    if (piVar13 == (int *)0x0) {
      do {
        piVar19 = (int *)piVar21[2];
        bVar23 = piVar21 != (int *)*piVar19;
        piVar21 = piVar19;
      } while (bVar23);
    }
    else {
      do {
        piVar19 = piVar13;
        piVar13 = (int *)*piVar19;
      } while ((int *)*piVar19 != (int *)0x0);
    }
    piVar13 = *(int **)(param_1 + 8);
    if (*(int **)(param_1 + 4) == piVar17) {
      *(int **)(param_1 + 4) = piVar19;
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    piVar22 = (int *)*piVar17;
    piVar21 = piVar17;
    if (piVar22 == (int *)0x0) {
LAB_0c4b2dcc:
      piVar22 = (int *)piVar21[1];
      if (piVar22 != (int *)0x0) goto LAB_0c4b2dd6;
    }
    else {
      piVar14 = (int *)piVar17[1];
      if ((int *)piVar17[1] != (int *)0x0) {
        do {
          piVar21 = piVar14;
          piVar14 = (int *)*piVar21;
        } while (piVar14 != (int *)0x0);
        goto LAB_0c4b2dcc;
      }
LAB_0c4b2dd6:
      piVar22[2] = piVar21[2];
    }
    puVar12 = (undefined4 *)piVar21[2];
    if ((int *)*puVar12 == piVar21) {
      *puVar12 = piVar22;
      if (piVar13 == piVar21) {
        piVar14 = (int *)0x0;
        piVar13 = piVar22;
      }
      else {
        piVar14 = *(int **)(piVar21[2] + 4);
      }
    }
    else {
      puVar12[1] = piVar22;
      piVar14 = *(int **)piVar21[2];
    }
    iVar5 = piVar21[3];
    if (piVar21 == piVar17) {
LAB_0c4b2e1c:
      if (((char)iVar5 != '\0') && (piVar13 != (int *)0x0)) {
        piVar21 = piVar13;
        if (piVar22 != (int *)0x0) goto LAB_0c4b2e2a;
LAB_0c4b2e5e:
        puVar12 = (undefined4 *)piVar14[2];
        cVar6 = (char)piVar14[3];
        if (piVar14 == (int *)*puVar12) goto LAB_0c4b2ee8;
        while( true ) {
          if (cVar6 == '\0') {
            *(undefined1 *)(piVar14 + 3) = 1;
            *(undefined1 *)(puVar12 + 3) = 0;
            iVar9 = piVar14[2];
            piVar13 = *(int **)(iVar9 + 4);
            iVar5 = *piVar13;
            *(int *)(iVar9 + 4) = iVar5;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 8) = iVar9;
            }
            piVar15 = *(int **)(iVar9 + 8);
            piVar13[2] = (int)piVar15;
            if (iVar9 == *piVar15) {
              *piVar15 = (int)piVar13;
            }
            else {
              piVar15[1] = (int)piVar13;
            }
            *piVar13 = iVar9;
            *(int **)(iVar9 + 8) = piVar13;
            if ((int *)*piVar14 == piVar21) {
              piVar21 = piVar14;
            }
            piVar14 = (int *)((int *)*piVar14)[1];
          }
          iVar5 = *piVar14;
          if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) break;
          iVar9 = piVar14[1];
          if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
LAB_0c4b30d6:
            piVar13 = piVar14;
            if (*(char *)(iVar9 + 0xc) != '\0') goto LAB_0c4b3068;
            goto LAB_0c4b309c;
          }
          piVar13 = (int *)piVar14[2];
          *(char *)(piVar14 + 3) = (char)piVar22;
          if ((piVar13 == piVar21) || ((char)piVar13[3] == '\0')) {
LAB_0c4b2f52:
            *(undefined1 *)(piVar13 + 3) = 1;
            bVar1 = (byte)*puVar4;
            goto joined_r0x0c4b2f5c;
          }
          while( true ) {
            piVar14 = *(int **)piVar13[2];
            if (piVar13 != piVar14) goto LAB_0c4b2e5e;
            piVar14 = (int *)((undefined4 *)piVar13[2])[1];
            puVar12 = (undefined4 *)piVar14[2];
            cVar6 = (char)piVar14[3];
            if (piVar14 != (int *)*puVar12) break;
LAB_0c4b2ee8:
            if (cVar6 == '\0') {
              *(undefined1 *)(piVar14 + 3) = 1;
              *(undefined1 *)(puVar12 + 3) = 0;
              piVar13 = (int *)piVar14[2];
              iVar9 = *piVar13;
              iVar5 = *(int *)(iVar9 + 4);
              *piVar13 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar13;
              }
              piVar10 = (int *)piVar13[2];
              *(int **)(iVar9 + 8) = piVar10;
              piVar15 = (int *)*piVar10;
              if (piVar13 == piVar15) {
                *piVar10 = iVar9;
              }
              if (piVar13 != piVar15) {
                piVar10[1] = iVar9;
              }
              *(int **)(iVar9 + 4) = piVar13;
              piVar13[2] = iVar9;
              if (piVar21 == (int *)piVar14[1]) {
                piVar21 = piVar14;
              }
              piVar14 = *(int **)piVar14[1];
            }
            iVar5 = *piVar14;
            if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
LAB_0c4b3124:
              *(undefined1 *)(piVar14 + 3) = *(undefined1 *)(piVar14[2] + 0xc);
              *(undefined1 *)(piVar14[2] + 0xc) = 1;
              *(undefined1 *)(*piVar14 + 0xc) = 1;
              piVar13 = (int *)piVar14[2];
              iVar5 = *piVar13;
              iVar9 = *(int *)(iVar5 + 4);
              *piVar13 = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar13;
              }
              piVar22 = (int *)piVar13[2];
              *(int **)(iVar5 + 8) = piVar22;
              piVar21 = (int *)*piVar22;
              if (piVar13 == piVar21) {
                *piVar22 = iVar5;
              }
              if (piVar13 != piVar21) {
                piVar22[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar13;
              piVar13[2] = iVar5;
              goto LAB_0c4b2e32;
            }
            iVar9 = piVar14[1];
            if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
              if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
                *(undefined1 *)(iVar9 + 0xc) = 1;
                piVar13 = (int *)piVar14[1];
                *(undefined1 *)(piVar14 + 3) = 0;
                iVar5 = *piVar13;
                piVar14[1] = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar14;
                }
                puVar12 = (undefined4 *)piVar14[2];
                piVar13[2] = (int)puVar12;
                piVar21 = (int *)*puVar12;
                if (piVar14 == piVar21) {
                  *puVar12 = piVar13;
                }
                if (piVar14 != piVar21) {
                  puVar12[1] = piVar13;
                }
                *piVar13 = (int)piVar14;
                piVar14[2] = (int)piVar13;
                piVar14 = piVar13;
              }
              goto LAB_0c4b3124;
            }
            piVar13 = (int *)piVar14[2];
            *(char *)(piVar14 + 3) = (char)piVar22;
            if (((char)piVar13[3] == '\0') || (piVar13 == piVar21)) goto LAB_0c4b2f52;
          }
        }
        iVar9 = piVar14[1];
        if (iVar9 != 0) goto LAB_0c4b30d6;
LAB_0c4b3068:
        *(undefined1 *)(iVar5 + 0xc) = 1;
        piVar13 = (int *)*piVar14;
        *(undefined1 *)(piVar14 + 3) = 0;
        iVar5 = piVar13[1];
        *piVar14 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar14;
        }
        puVar12 = (undefined4 *)piVar14[2];
        piVar13[2] = (int)puVar12;
        piVar21 = (int *)*puVar12;
        if (piVar14 == piVar21) {
          *puVar12 = piVar13;
        }
        if (piVar14 != piVar21) {
          puVar12[1] = piVar13;
        }
        piVar13[1] = (int)piVar14;
        piVar14[2] = (int)piVar13;
LAB_0c4b309c:
        *(undefined1 *)(piVar13 + 3) = *(undefined1 *)(piVar13[2] + 0xc);
        *(undefined1 *)(piVar13[2] + 0xc) = 1;
        *(undefined1 *)(piVar13[1] + 0xc) = 1;
        iVar5 = piVar13[2];
        piVar13 = *(int **)(iVar5 + 4);
        iVar9 = *piVar13;
        *(int *)(iVar5 + 4) = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 8) = iVar5;
        }
        piVar21 = *(int **)(iVar5 + 8);
        piVar13[2] = (int)piVar21;
        iVar9 = *piVar21;
        if (iVar5 == iVar9) {
          *piVar21 = (int)piVar13;
        }
        if (iVar5 != iVar9) {
          piVar21[1] = (int)piVar13;
        }
        *piVar13 = iVar5;
        *(int **)(iVar5 + 8) = piVar13;
      }
    }
    else {
      puVar12 = (undefined4 *)piVar17[2];
      piVar21[2] = (int)puVar12;
      piVar15 = (int *)*puVar12;
      if (piVar15 == piVar17) {
        *puVar12 = piVar21;
      }
      if (piVar15 != piVar17) {
        puVar12[1] = piVar21;
      }
      iVar9 = *piVar17;
      *piVar21 = iVar9;
      *(int **)(iVar9 + 8) = piVar21;
      iVar9 = piVar17[1];
      piVar21[1] = iVar9;
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar21;
      }
      *(char *)(piVar21 + 3) = (char)piVar17[3];
      if (piVar13 != piVar17) goto LAB_0c4b2e1c;
      if ((char)iVar5 != '\0') {
        if (piVar22 == (int *)0x0) goto LAB_0c4b2e5e;
LAB_0c4b2e2a:
        *(undefined1 *)(piVar22 + 3) = 1;
      }
    }
LAB_0c4b2e32:
    bVar1 = (byte)*puVar4;
joined_r0x0c4b2f5c:
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c9c1eac(piVar17[6],*puVar4 & 0xfffffffe);
    }
    FUN_0c9c1eac(piVar17,0x20);
    piVar17 = piVar19;
  }
  goto LAB_0c4b2bc6;
LAB_0c4b2f82:
  piVar21 = (int *)piVar17[1];
  piVar17 = piVar19;
  goto joined_r0x0c4b2b20;
LAB_0c4b2f72:
  piVar13 = (int *)*piVar21;
  piVar20 = piVar21;
  goto joined_r0x0c4b2b62;
joined_r0x0c4b2c82:
  piVar21 = piVar13;
  if (piVar21 != (int *)0x0) {
    if ((int)((uint)*(byte *)(piVar21 + 4) << 0x1f) < 0) {
      uVar18 = piVar21[5];
      iVar9 = piVar21[6];
    }
    else {
      uVar18 = (uint)(*(byte *)(piVar21 + 4) >> 1);
      iVar9 = (int)piVar21 + 0x11;
    }
    uVar11 = uVar16;
    if (uVar18 <= uVar16) {
      uVar11 = uVar18;
    }
    iVar9 = FUN_0ca4ed90(iVar9,iVar5,uVar11);
    if (iVar9 == 0) {
      if (uVar18 < uVar16) goto LAB_0c4b301c;
LAB_0c4b2cb4:
      piVar13 = (int *)*piVar21;
      piVar17 = piVar21;
    }
    else {
      if (-1 < iVar9) goto LAB_0c4b2cb4;
LAB_0c4b301c:
      piVar13 = (int *)piVar21[1];
    }
    goto joined_r0x0c4b2c82;
  }
  piVar20 = (int *)piVar20[1];
  while (piVar13 = piVar20, piVar13 != (int *)0x0) {
    if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
      uVar18 = piVar13[5];
      iVar9 = piVar13[6];
    }
    else {
      uVar18 = (uint)(*(byte *)(piVar13 + 4) >> 1);
      iVar9 = (int)piVar13 + 0x11;
    }
    uVar11 = uVar18;
    if (uVar16 <= uVar18) {
      uVar11 = uVar16;
    }
    iVar9 = FUN_0ca4ed90(iVar5,iVar9,uVar11);
    if (iVar9 == 0) {
      if (uVar16 < uVar18) goto LAB_0c4b3012;
LAB_0c4b2cf4:
      piVar20 = (int *)piVar13[1];
    }
    else {
      if (-1 < iVar9) goto LAB_0c4b2cf4;
LAB_0c4b3012:
      piVar20 = (int *)*piVar13;
      piStack_3c = piVar13;
    }
  }
  if (piStack_3c != piVar17) {
    if (uVar2 == 0) {
      return;
    }
    FUN_0c9c1e9c(iVar5,uStack_34 & 0xfffffffe);
    return;
  }
  goto LAB_0c4b2fe6;
}


