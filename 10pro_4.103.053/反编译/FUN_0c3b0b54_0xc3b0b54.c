// FUN_0c3b0b54 @ 0xc3b0b54  (thumb)

undefined4 * FUN_0c3b0b54(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  uint *puVar16;
  bool bVar17;
  undefined8 uVar18;
  uint uStack_48;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iVar12 = *(int *)(param_2 + 0x14);
  if (iVar12 == 0) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0b828,0x2d7,0x2cc0e274,0x2cc0e220,0x2cd054b0,0x2cc0e14c);
  }
  uVar1 = *(undefined4 *)(param_2 + 4);
  *param_1 = 0;
  param_1[1] = 3;
  iVar2 = FUN_0c3a4528(uVar1,param_3);
  if (iVar2 == 0) {
    FUN_0c3ae368(2,0x2cc0e2c4,0x2cc0b828,0x2dd,param_3);
    return param_1;
  }
  uVar1 = *(undefined4 *)(iVar2 + 4);
  uVar3 = func_0x0c5975d8(uVar1);
  if (uVar3 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
    iVar10 = (int)&uStack_34 + 1;
    if (uVar3 == 0) {
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
      piVar13 = *(int **)(param_2 + 0xc);
      goto joined_r0x0c3b0ca0;
    }
  }
  else {
    uVar15 = uVar3 + 0x10 & 0xfffffff0;
    iVar10 = FUN_0c9c1e5c(uVar15);
    uStack_34 = uVar15 | 1;
    uStack_30 = uVar3;
    iStack_2c = iVar10;
  }
  iVar10 = func_0x0c595c58(iVar10,uVar1,uVar3);
  *(undefined1 *)(iVar10 + uVar3) = 0;
  piVar13 = *(int **)(param_2 + 0xc);
joined_r0x0c3b0ca0:
  if (piVar13 == (int *)0x0) {
    piVar6 = (int *)(param_2 + 0xc);
    piVar14 = piVar6;
  }
  else {
    uStack_48 = uStack_34 & 1;
    bVar17 = (uStack_34 & 1) == 0;
    uVar3 = uStack_30;
    if (bVar17) {
      uVar3 = uStack_34 >> 1 & 0x7f;
    }
    piVar14 = (int *)(param_2 + 0xc);
    iVar10 = iStack_2c;
    if (bVar17) {
      iVar10 = (int)&uStack_34 + 1;
    }
LAB_0c3b0bd4:
    do {
      piVar6 = piVar13;
      if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
        uVar15 = piVar6[5];
        iVar5 = piVar6[6];
      }
      else {
        uVar15 = (uint)(*(byte *)(piVar6 + 4) >> 1);
        iVar5 = (int)piVar6 + 0x11;
      }
      uVar9 = uVar15;
      if (uVar3 <= uVar15) {
        uVar9 = uVar3;
      }
      iVar5 = FUN_0ca4ed90(iVar10,iVar5,uVar9);
      if (iVar5 == 0) {
        if (uVar15 <= uVar3) goto LAB_0c3b0c02;
      }
      else if (-1 < iVar5) {
LAB_0c3b0c02:
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          uVar15 = piVar6[5];
          iVar5 = piVar6[6];
        }
        else {
          uVar15 = (uint)(*(byte *)(piVar6 + 4) >> 1);
          iVar5 = (int)piVar6 + 0x11;
        }
        uVar9 = uVar3;
        if (uVar15 <= uVar3) {
          uVar9 = uVar15;
        }
        iVar5 = FUN_0ca4ed90(iVar5,iVar10,uVar9);
        if (iVar5 == 0) {
          if (uVar3 <= uVar15) {
LAB_0c3b0c2a:
            if (*piVar14 != 0) {
              puVar16 = (uint *)(*piVar14 + 0x10);
              goto joined_r0x0c3b0c3e;
            }
            break;
          }
        }
        else if (-1 < iVar5) goto LAB_0c3b0c2a;
        if ((int *)piVar6[1] == (int *)0x0) {
          piVar14 = piVar6 + 1;
          break;
        }
        piVar13 = (int *)piVar6[1];
        piVar14 = piVar6 + 1;
        goto LAB_0c3b0bd4;
      }
      piVar13 = (int *)*piVar6;
      piVar14 = piVar6;
    } while ((int *)*piVar6 != (int *)0x0);
  }
  piVar13 = (int *)FUN_0c9c1e5c(0x20);
  puVar16 = (uint *)(piVar13 + 4);
  if (puVar16 == (uint *)0x0) {
    uStack_48 = uStack_34 & 1;
  }
  else {
    *puVar16 = uStack_34;
    piVar13[5] = uStack_30;
    piVar13[6] = iStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    piVar13[7] = 0;
    uStack_48 = 0;
  }
  piVar13[2] = (int)piVar6;
  *piVar13 = 0;
  piVar13[1] = 0;
  *piVar14 = (int)piVar13;
  iVar10 = **(int **)(param_2 + 8);
  if (iVar10 != 0) {
    *(int *)(param_2 + 8) = iVar10;
    piVar13 = (int *)*piVar14;
  }
  piVar14 = *(int **)(param_2 + 0xc);
  bVar17 = piVar13 == piVar14;
  if (bVar17) {
    iVar10 = 1;
  }
  uVar8 = (undefined1)iVar10;
  if (!bVar17) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar13 + 3) = uVar8;
  if (!bVar17) {
    do {
      piVar6 = (int *)piVar13[2];
      if ((char)piVar6[3] != '\0') break;
      piVar11 = (int *)piVar6[2];
      piVar4 = (int *)*piVar11;
      if (piVar6 == piVar4) {
        piVar4 = (int *)piVar11[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar6 != piVar13) {
            piVar13 = (int *)piVar6[1];
            iVar10 = *piVar13;
            piVar6[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar6;
              piVar11 = (int *)piVar6[2];
            }
            piVar13[2] = (int)piVar11;
            piVar14 = (int *)*piVar11;
            if (piVar6 == piVar14) {
              *piVar11 = (int)piVar13;
            }
            if (piVar6 != piVar14) {
              piVar11[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar6;
            piVar6[2] = (int)piVar13;
            piVar11 = (int *)piVar13[2];
            piVar6 = piVar13;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar5 = *piVar11;
          iVar10 = *(int *)(iVar5 + 4);
          *piVar11 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          piVar14 = (int *)piVar11[2];
          *(int **)(iVar5 + 8) = piVar14;
          piVar13 = (int *)*piVar14;
          if (piVar11 == piVar13) {
            *piVar14 = iVar5;
          }
          if (piVar11 != piVar13) {
            piVar14[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar11;
          piVar11[2] = iVar5;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar6 == piVar13) {
          iVar10 = piVar13[1];
          *piVar6 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar6;
            piVar11 = (int *)piVar6[2];
          }
          piVar13[2] = (int)piVar11;
          piVar14 = (int *)*piVar11;
          if (piVar6 == piVar14) {
            *piVar11 = (int)piVar13;
          }
          if (piVar6 != piVar14) {
            piVar11[1] = (int)piVar13;
          }
          piVar13[1] = (int)piVar6;
          piVar6[2] = (int)piVar13;
          piVar11 = (int *)piVar13[2];
          piVar6 = piVar13;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(undefined1 *)(piVar11 + 3) = 0;
        piVar13 = (int *)piVar11[1];
        iVar10 = *piVar13;
        piVar11[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar11;
        }
        puVar7 = (undefined4 *)piVar11[2];
        piVar13[2] = (int)puVar7;
        piVar14 = (int *)*puVar7;
        if (piVar14 == piVar11) {
          *puVar7 = piVar13;
        }
        if (piVar14 != piVar11) {
          puVar7[1] = piVar13;
        }
        *piVar13 = (int)piVar11;
        piVar11[2] = (int)piVar13;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar14 == piVar11;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar13 = piVar11;
    } while (piVar14 != piVar11);
  }
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
joined_r0x0c3b0c3e:
  if (uStack_48 == 0) {
    uVar3 = puVar16[3];
  }
  else {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    uVar3 = puVar16[3];
  }
  if (uVar3 == 0) {
    uVar3 = FUN_0c9c1e5c(0x50);
    if (uVar3 != 0) {
      FUN_0c3b5f9c(uVar3,iVar2);
    }
    puVar16[3] = uVar3;
    iVar2 = *(int *)(param_2 + 4);
    *(int *)(uVar3 + 0xc) = param_2;
    if ((int)((uint)*(byte *)(iVar2 + 0xc) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar2 + 0x14);
    }
    else {
      iVar2 = iVar2 + 0xd;
    }
    *(int *)(param_2 + 0x18) = iVar2;
    *(undefined4 *)(param_2 + 0x1c) = 0x2cc0e218;
    iVar2 = FUN_0c3afce0(param_2,puVar16[3]);
  }
  else {
    iVar2 = FUN_0c3afce0(param_2);
  }
  if (iVar2 == 0) {
    FUN_0c3ae2a8(3,0x2cc0e308,0x2cc0b828,0x2eb);
    return param_1;
  }
  piVar13 = *(int **)(puVar16[3] + 0x38);
  uVar3 = *(uint *)(puVar16[3] + 0x3c);
  uVar18 = FUN_0c3a00f0(iVar12);
  if (0xfffffff4 < uVar3) {
    FUN_0c271450((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),piVar13,uVar3);
    *piVar13 = *piVar13 + 1;
  }
  *param_1 = piVar13;
  param_1[1] = uVar3;
  return param_1;
}


