// FUN_0c4d7b80 @ 0xc4d7b80  (thumb)

int * FUN_0c4d7b80(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  uint *puVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined1 auStack_34 [4];
  uint uStack_30;
  int *piStack_2c;
  
  if (param_2 == 0) {
    return param_1;
  }
  piVar7 = param_1 + 1;
  piVar1 = (int *)*param_1;
joined_r0x0c4d7b9a:
  if (piVar1 == piVar7) {
LAB_0c4d7bb6:
    piVar1 = (int *)FUN_0ca4ef40(3,0,0x2cc213ac,0x2cc21394);
    return piVar1;
  }
  puVar17 = (uint *)(piVar1 + 4);
  if (piVar1[8] != param_2) {
    piVar14 = (int *)piVar1[1];
    if ((int *)piVar1[1] == (int *)0x0) {
      do {
        piVar14 = (int *)piVar1[2];
        bVar18 = piVar1 == (int *)*piVar14;
        piVar1 = piVar14;
        if (bVar18) break;
        piVar1 = (int *)piVar14[2];
      } while (piVar14 != (int *)*piVar1);
    }
    else {
      do {
        piVar1 = piVar14;
        piVar14 = (int *)*piVar1;
      } while ((int *)*piVar1 != (int *)0x0);
    }
    goto joined_r0x0c4d7b9a;
  }
  if (piVar1 == piVar7) goto LAB_0c4d7bb6;
  if (piVar1[7] != 1) {
    uVar5 = (uint)(byte)*puVar17;
    uVar10 = piVar1[7] - 1;
    if ((int)(uVar5 << 0x1f) < 0) {
      uVar11 = piVar1[5];
      iVar4 = piVar1[6];
      if (uVar11 < 0xb) {
        auStack_34[0] = (char)(uVar11 << 1);
        piVar1 = (int *)(auStack_34 + 1);
      }
      else {
        uVar6 = uVar10;
        if (0xffffffef < uVar11) goto LAB_0c4d8180;
        uVar5 = uVar11 + 0x10 & 0xfffffff0;
        piVar1 = (int *)FUN_0c9c1e5c(uVar5);
        auStack_34 = (undefined1  [4])(uVar5 | 1);
        uStack_30 = uVar11;
        piStack_2c = piVar1;
      }
      func_0x0c595c58(piVar1,iVar4,uVar11 + 1);
    }
    else {
      auStack_34 = (undefined1  [4])*puVar17;
      uStack_30 = piVar1[5];
      piStack_2c = (int *)piVar1[6];
    }
    piVar1 = (int *)param_1[1];
    uVar6 = (uint)auStack_34 & 1;
    uVar5 = uVar6;
    piVar14 = piVar7;
    if (piVar1 == (int *)0x0) goto LAB_0c4d7cf6;
    bVar18 = ((uint)auStack_34 & 1) != 0;
    uVar11 = (uint)auStack_34 >> 1 & 0x7f;
    if (bVar18) {
      uVar11 = uStack_30;
    }
    piVar2 = piStack_2c;
    if (!bVar18) {
      piVar2 = (int *)(auStack_34 + 1);
    }
    goto LAB_0c4d7c32;
  }
  FUN_0c5280ec(param_2,param_1[3]);
  piVar7 = piVar1;
  piVar14 = (int *)piVar1[1];
  if ((int *)piVar1[1] == (int *)0x0) {
    do {
      piVar2 = (int *)piVar7[2];
      bVar18 = piVar7 != (int *)*piVar2;
      piVar7 = piVar2;
    } while (bVar18);
  }
  else {
    do {
      piVar2 = piVar14;
      piVar14 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
  }
  piVar7 = (int *)param_1[1];
  if ((int *)*param_1 == piVar1) {
    *param_1 = (int)piVar2;
  }
  param_1[2] = param_1[2] + -1;
  piVar2 = (int *)*piVar1;
  piVar14 = piVar1;
  if (piVar2 == (int *)0x0) {
LAB_0c4d7e42:
    piVar2 = (int *)piVar14[1];
    if (piVar2 != (int *)0x0) goto LAB_0c4d7e46;
  }
  else {
    piVar12 = (int *)piVar1[1];
    if ((int *)piVar1[1] != (int *)0x0) {
      do {
        piVar14 = piVar12;
        piVar12 = (int *)*piVar14;
      } while ((int *)*piVar14 != (int *)0x0);
      goto LAB_0c4d7e42;
    }
LAB_0c4d7e46:
    piVar2[2] = piVar14[2];
  }
  puVar13 = (undefined4 *)piVar14[2];
  if ((int *)*puVar13 == piVar14) {
    *puVar13 = piVar2;
    if (piVar7 == piVar14) {
      piVar12 = (int *)0x0;
      piVar7 = piVar2;
    }
    else {
      piVar12 = *(int **)(piVar14[2] + 4);
    }
  }
  else {
    puVar13[1] = piVar2;
    piVar12 = *(int **)piVar14[2];
  }
  iVar4 = piVar14[3];
  if (piVar14 == piVar1) {
LAB_0c4d7e86:
    if (((char)iVar4 != '\0') && (piVar7 != (int *)0x0)) {
      piVar14 = piVar7;
      if (piVar2 != (int *)0x0) goto LAB_0c4d7e96;
LAB_0c4d7f1e:
      do {
        puVar13 = (undefined4 *)piVar12[2];
        if (piVar12 != (int *)*puVar13) {
          if ((char)piVar12[3] == '\0') {
            *(undefined1 *)(piVar12 + 3) = 1;
            *(undefined1 *)(puVar13 + 3) = 0;
            iVar4 = piVar12[2];
            piVar7 = *(int **)(iVar4 + 4);
            iVar8 = *piVar7;
            *(int *)(iVar4 + 4) = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 8) = iVar4;
            }
            piVar3 = *(int **)(iVar4 + 8);
            piVar7[2] = (int)piVar3;
            iVar8 = *piVar3;
            if (iVar4 == iVar8) {
              *piVar3 = (int)piVar7;
            }
            if (iVar4 != iVar8) {
              piVar3[1] = (int)piVar7;
            }
            *piVar7 = iVar4;
            *(int **)(iVar4 + 8) = piVar7;
            if ((int *)*piVar12 == piVar14) {
              piVar14 = piVar12;
            }
            piVar12 = (int *)((int *)*piVar12)[1];
          }
          iVar4 = *piVar12;
          if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
            iVar8 = piVar12[1];
            if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\0')) {
              piVar7 = (int *)piVar12[2];
              *(char *)(piVar12 + 3) = (char)piVar2;
              if ((piVar7 != piVar14) && ((char)piVar7[3] != '\0')) goto LAB_0c4d7f92;
LAB_0c4d8006:
              *(undefined1 *)(piVar7 + 3) = 1;
              break;
            }
LAB_0c4d8118:
            piVar7 = piVar12;
            if (*(char *)(iVar8 + 0xc) != '\0') goto LAB_0c4d80c4;
          }
          else {
            iVar8 = piVar12[1];
            if (iVar8 != 0) goto LAB_0c4d8118;
LAB_0c4d80c4:
            *(undefined1 *)(iVar4 + 0xc) = 1;
            piVar7 = (int *)*piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar4 = piVar7[1];
            *piVar12 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
            }
            puVar13 = (undefined4 *)piVar12[2];
            piVar7[2] = (int)puVar13;
            piVar14 = (int *)*puVar13;
            if (piVar12 == piVar14) {
              *puVar13 = piVar7;
            }
            if (piVar12 != piVar14) {
              puVar13[1] = piVar7;
            }
            piVar7[1] = (int)piVar12;
            piVar12[2] = (int)piVar7;
          }
          *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
          *(undefined1 *)(piVar7[2] + 0xc) = 1;
          *(undefined1 *)(piVar7[1] + 0xc) = 1;
          iVar8 = piVar7[2];
          piVar7 = *(int **)(iVar8 + 4);
          iVar4 = *piVar7;
          *(int *)(iVar8 + 4) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 8) = iVar8;
          }
          piVar14 = *(int **)(iVar8 + 8);
          piVar7[2] = (int)piVar14;
          iVar4 = *piVar14;
          if (iVar8 == iVar4) {
            *piVar14 = (int)piVar7;
          }
          if (iVar8 != iVar4) {
            piVar14[1] = (int)piVar7;
          }
          *piVar7 = iVar8;
          *(int **)(iVar8 + 8) = piVar7;
          break;
        }
        if ((char)piVar12[3] == '\0') {
          *(undefined1 *)(piVar12 + 3) = 1;
          *(undefined1 *)(puVar13 + 3) = 0;
          piVar7 = (int *)piVar12[2];
          iVar8 = *piVar7;
          iVar4 = *(int *)(iVar8 + 4);
          *piVar7 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar7;
          }
          piVar15 = (int *)piVar7[2];
          *(int **)(iVar8 + 8) = piVar15;
          piVar3 = (int *)*piVar15;
          if (piVar7 == piVar3) {
            *piVar15 = iVar8;
          }
          if (piVar7 != piVar3) {
            piVar15[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar7;
          piVar7[2] = iVar8;
          if (piVar14 == (int *)piVar12[1]) {
            piVar14 = piVar12;
          }
          piVar12 = *(int **)piVar12[1];
        }
        iVar4 = *piVar12;
        if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c4d814a:
          *(undefined1 *)(piVar12 + 3) = *(undefined1 *)(piVar12[2] + 0xc);
          *(undefined1 *)(piVar12[2] + 0xc) = 1;
          *(undefined1 *)(*piVar12 + 0xc) = 1;
          piVar7 = (int *)piVar12[2];
          iVar8 = *piVar7;
          iVar4 = *(int *)(iVar8 + 4);
          *piVar7 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar7;
          }
          piVar2 = (int *)piVar7[2];
          *(int **)(iVar8 + 8) = piVar2;
          piVar14 = (int *)*piVar2;
          if (piVar7 == piVar14) {
            *piVar2 = iVar8;
          }
          if (piVar7 != piVar14) {
            piVar2[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar7;
          piVar7[2] = iVar8;
          break;
        }
        iVar8 = piVar12[1];
        if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
          if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
            *(undefined1 *)(iVar8 + 0xc) = 1;
            piVar7 = (int *)piVar12[1];
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar4 = *piVar7;
            piVar12[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
            }
            puVar13 = (undefined4 *)piVar12[2];
            piVar7[2] = (int)puVar13;
            piVar14 = (int *)*puVar13;
            if (piVar12 == piVar14) {
              *puVar13 = piVar7;
            }
            if (piVar12 != piVar14) {
              puVar13[1] = piVar7;
            }
            *piVar7 = (int)piVar12;
            piVar12[2] = (int)piVar7;
            piVar12 = piVar7;
          }
          goto LAB_0c4d814a;
        }
        piVar7 = (int *)piVar12[2];
        *(char *)(piVar12 + 3) = (char)piVar2;
        if (((char)piVar7[3] == '\0') || (piVar7 == piVar14)) goto LAB_0c4d8006;
LAB_0c4d7f92:
        piVar12 = *(int **)piVar7[2];
        if (piVar7 == piVar12) {
          piVar12 = (int *)((undefined4 *)piVar7[2])[1];
        }
      } while( true );
    }
  }
  else {
    puVar13 = (undefined4 *)piVar1[2];
    piVar14[2] = (int)puVar13;
    piVar3 = (int *)*puVar13;
    if (piVar3 == piVar1) {
      *puVar13 = piVar14;
    }
    if (piVar3 != piVar1) {
      puVar13[1] = piVar14;
    }
    iVar8 = *piVar1;
    *piVar14 = iVar8;
    *(int **)(iVar8 + 8) = piVar14;
    iVar8 = piVar1[1];
    piVar14[1] = iVar8;
    if (iVar8 != 0) {
      *(int **)(iVar8 + 8) = piVar14;
    }
    *(char *)(piVar14 + 3) = (char)piVar1[3];
    if (piVar7 != piVar1) goto LAB_0c4d7e86;
    if ((char)iVar4 != '\0') {
      if (piVar2 == (int *)0x0) goto LAB_0c4d7f1e;
LAB_0c4d7e96:
      *(undefined1 *)(piVar2 + 3) = 1;
    }
  }
  if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
    FUN_0c9c1eac(piVar1[6],*puVar17 & 0xfffffffe);
  }
  uVar5 = 0x24;
  goto code_r0x0c9c1eac;
LAB_0c4d7c32:
  do {
    piVar7 = piVar1;
    if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
      uVar5 = piVar7[5];
      iVar4 = piVar7[6];
    }
    else {
      uVar5 = (uint)(*(byte *)(piVar7 + 4) >> 1);
      iVar4 = (int)piVar7 + 0x11;
    }
    uVar16 = uVar5;
    if (uVar11 <= uVar5) {
      uVar16 = uVar11;
    }
    iVar4 = FUN_0ca4ed90(piVar2,iVar4,uVar16);
    if (iVar4 == 0) {
      if (uVar5 <= uVar11) {
LAB_0c4d7c5c:
        if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
          uVar16 = piVar7[5];
          iVar4 = piVar7[6];
        }
        else {
          uVar16 = (uint)(*(byte *)(piVar7 + 4) >> 1);
          iVar4 = (int)piVar7 + 0x11;
        }
        uVar5 = uVar11;
        if (uVar16 <= uVar11) {
          uVar5 = uVar16;
        }
        piVar1 = (int *)FUN_0ca4ed90(iVar4,piVar2);
        if (piVar1 == (int *)0x0) {
          if (uVar11 <= uVar16) {
LAB_0c4d7c84:
            if (*piVar14 == 0) goto LAB_0c4d7cf6;
            puVar17 = (uint *)(*piVar14 + 0x10);
            goto LAB_0c4d7c90;
          }
        }
        else if (-1 < (int)piVar1) goto LAB_0c4d7c84;
        if ((int *)piVar7[1] == (int *)0x0) {
          uVar5 = 0;
          piVar14 = piVar7 + 1;
          goto LAB_0c4d7cf6;
        }
        piVar1 = (int *)piVar7[1];
        piVar14 = piVar7 + 1;
        goto LAB_0c4d7c32;
      }
    }
    else if (-1 < iVar4) goto LAB_0c4d7c5c;
    piVar1 = (int *)*piVar7;
    piVar14 = piVar7;
  } while ((int *)*piVar7 != (int *)0x0);
  uVar5 = 0;
LAB_0c4d7cf6:
  piVar2 = (int *)FUN_0c9c1e5c(0x24);
  piVar1 = piStack_2c;
  uVar11 = uStack_30;
  puVar17 = (uint *)(piVar2 + 4);
  if (puVar17 != (uint *)0x0) {
    if (uVar6 == 0) {
      *puVar17 = (uint)auStack_34;
      piVar2[5] = uStack_30;
      piVar2[6] = (int)piStack_2c;
    }
    else {
      if (uStack_30 < 0xb) {
        *(char *)puVar17 = (char)(uStack_30 << 1);
        iVar4 = (int)piVar2 + 0x11;
      }
      else {
        if (0xffffffef < uStack_30) {
LAB_0c4d8180:
          uVar19 = FUN_0ca47fd4();
          piVar1 = (int *)uVar19;
          if (((piVar1[0x12] == 0) && (uVar10 = (uVar5 & 0xfffffffd | 8) - 1, uVar10 < 0x3c)) &&
             (*(int *)(uVar10 * 4 + 0x2cdb4774) != 0)) {
            iVar4 = FUN_0ca46f2c((int)((ulonglong)uVar19 >> 0x20));
            piVar1[0x12] = iVar4;
            if (iVar4 != 0) {
              piVar1[0x20] = uVar5 | 8;
              if ((-1 < (int)(uVar5 << 0x1e)) ||
                 (iVar4 = FUN_0ca47358(iVar4,0,2,uVar5 << 0x1e,uVar6), iVar4 == 0)) {
                uVar5 = 0;
                piVar1 = (int *)(*(int *)(*piVar1 + -0xc) + (int)piVar1);
                goto FUN_0c9b213c;
              }
              FUN_0ca47014(piVar1[0x12]);
              piVar1[0x12] = 0;
            }
          }
          piVar1 = (int *)(*(int *)(*piVar1 + -0xc) + (int)piVar1);
          uVar5 = piVar1[4] | 4;
FUN_0c9b213c:
          if (piVar1[6] == 0) {
            uVar5 = uVar5 | 1;
          }
          piVar1[4] = uVar5;
          if ((uVar5 & piVar1[5]) == 0) {
            return piVar1;
          }
          uVar19 = FUN_0ca47fd4();
          iVar8 = (int)((ulonglong)uVar19 >> 0x20);
          iVar4 = (int)uVar19;
          *(undefined4 *)(iVar4 + 0x14) = 0;
          *(int *)(iVar4 + 0x18) = iVar8;
          *(undefined4 *)(iVar4 + 4) = 0x1002;
          *(undefined4 *)(iVar4 + 8) = 6;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x24) = 0;
          *(undefined4 *)(iVar4 + 0x28) = 0;
          *(undefined4 *)(iVar4 + 0x2c) = 0;
          *(undefined4 *)(iVar4 + 0x30) = 0;
          *(undefined4 *)(iVar4 + 0x34) = 0;
          *(undefined4 *)(iVar4 + 0x38) = 0;
          *(undefined4 *)(iVar4 + 0x3c) = 0;
          *(undefined4 *)(iVar4 + 0x40) = 0;
          *(undefined4 *)(iVar4 + 0x44) = 0;
          *(undefined4 *)(iVar4 + 0xc) = 0;
          *(uint *)(iVar4 + 0x10) = (uint)(iVar8 == 0);
          if ((-1 < iRam20120090 << 0x1f) && (iVar8 = FUN_0c9ca63c(0x20120090), iVar8 != 0)) {
            if ((-1 < iRam2012009c << 0x1f) && (iVar8 = FUN_0c9ca63c(0x2012009c), iVar8 != 0)) {
              FUN_0c9b687c(0x2011fc68,1);
              piRam201200a0 = (int *)0x201200a4;
              uRam201200a4 = 0x2011fc68;
              FUN_0c9ca6a0(0x2012009c);
            }
            iRam20120098 = *piRam201200a0;
            piVar1 = (int *)(iRam20120098 + 4);
            do {
              ExclusiveAccess(piVar1);
              bVar18 = (bool)hasExclusiveAccess(piVar1);
            } while (!bVar18);
            *piVar1 = *piVar1 + 1;
            piRam20120094 = (int *)0x20120098;
            FUN_0c9ca6a0(0x20120090);
          }
          piVar1 = (int *)(*piRam20120094 + 4);
          *(int *)(iVar4 + 0x1c) = *piRam20120094;
          do {
            ExclusiveAccess(piVar1);
            bVar18 = (bool)hasExclusiveAccess(piVar1);
          } while (!bVar18);
          *piVar1 = *piVar1 + 1;
          return (int *)(iVar4 + 0x1c);
        }
        uVar5 = uStack_30 + 0x10 & 0xfffffff0;
        iVar4 = FUN_0c9c1e5c(uVar5);
        *puVar17 = uVar5 | 1;
        piVar2[5] = uVar11;
        piVar2[6] = iVar4;
      }
      func_0x0c595c58(iVar4,piVar1,uVar11 + 1);
    }
    piVar2[7] = 0;
    piVar2[8] = 0;
  }
  piVar2[2] = (int)piVar7;
  *piVar2 = 0;
  piVar2[1] = 0;
  *piVar14 = (int)piVar2;
  iVar4 = *(int *)*param_1;
  if (iVar4 != 0) {
    *param_1 = iVar4;
    piVar2 = (int *)*piVar14;
  }
  piVar1 = (int *)param_1[1];
  bVar18 = piVar2 == piVar1;
  if (bVar18) {
    iVar4 = 1;
  }
  uVar9 = (undefined1)iVar4;
  if (!bVar18) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar9;
  if (!bVar18) {
    do {
      piVar7 = (int *)piVar2[2];
      if ((char)piVar7[3] != '\0') break;
      piVar12 = (int *)piVar7[2];
      piVar14 = (int *)*piVar12;
      if (piVar7 == piVar14) {
        piVar14 = (int *)piVar12[1];
        if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar7 != piVar2) {
            piVar1 = (int *)piVar7[1];
            iVar4 = *piVar1;
            piVar7[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar7;
              piVar12 = (int *)piVar7[2];
            }
            piVar1[2] = (int)piVar12;
            piVar14 = (int *)*piVar12;
            if (piVar7 == piVar14) {
              *piVar12 = (int)piVar1;
            }
            if (piVar7 != piVar14) {
              piVar12[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar7;
            piVar7[2] = (int)piVar1;
            piVar12 = (int *)piVar1[2];
            piVar7 = piVar1;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar8 = *piVar12;
          iVar4 = *(int *)(iVar8 + 4);
          *piVar12 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar12;
          }
          piVar1 = (int *)piVar12[2];
          *(int **)(iVar8 + 8) = piVar1;
          piVar7 = (int *)*piVar1;
          if (piVar12 == piVar7) {
            *piVar1 = iVar8;
          }
          if (piVar12 != piVar7) {
            piVar1[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar12;
          piVar12[2] = iVar8;
          break;
        }
      }
      else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
        if ((int *)*piVar7 == piVar2) {
          iVar4 = piVar2[1];
          *piVar7 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar7;
            piVar12 = (int *)piVar7[2];
          }
          piVar2[2] = (int)piVar12;
          piVar1 = (int *)*piVar12;
          if (piVar7 == piVar1) {
            *piVar12 = (int)piVar2;
          }
          if (piVar7 != piVar1) {
            piVar12[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar7;
          piVar7[2] = (int)piVar2;
          piVar12 = (int *)piVar2[2];
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(undefined1 *)(piVar12 + 3) = 0;
        piVar7 = (int *)piVar12[1];
        iVar4 = *piVar7;
        piVar12[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar12;
        }
        piVar1 = (int *)piVar12[2];
        piVar7[2] = (int)piVar1;
        piVar14 = (int *)*piVar1;
        if (piVar14 == piVar12) {
          *piVar1 = (int)piVar7;
        }
        if (piVar14 != piVar12) {
          piVar1[1] = (int)piVar7;
        }
        *piVar7 = (int)piVar12;
        piVar12[2] = (int)piVar7;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar1 == piVar12;
      *(undefined1 *)(piVar14 + 3) = 1;
      piVar2 = piVar12;
    } while (piVar1 != piVar12);
  }
  param_1[2] = param_1[2] + 1;
LAB_0c4d7c90:
  puVar17[3] = uVar10;
  puVar17[4] = param_2;
  if (uVar6 == 0) {
    return piVar1;
  }
  uVar5 = (uint)auStack_34 & 0xfffffffe;
  piVar1 = piStack_2c;
code_r0x0c9c1eac:
  piVar1 = (int *)FUN_0c9c1e9c(piVar1,uVar5);
  return piVar1;
}


