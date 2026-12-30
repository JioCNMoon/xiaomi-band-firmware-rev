// FUN_0c81f618 @ 0xc81f618  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c81f6f0) overlaps instruction at (ram,0x0c81f6ee)
    */

undefined4 * FUN_0c81f618(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *extraout_r1;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined1 uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  int *piVar17;
  int *unaff_r4;
  undefined8 *puVar18;
  uint unaff_r5;
  undefined4 unaff_r6;
  uint *puVar19;
  uint *unaff_r7;
  uint unaff_r8;
  undefined8 *puVar20;
  uint uVar21;
  int *unaff_r9;
  int iVar22;
  uint unaff_r10;
  undefined4 unaff_r11;
  undefined4 *puVar23;
  undefined1 *puVar24;
  undefined4 *puVar25;
  undefined4 in_lr;
  char in_OV;
  bool bVar26;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined8 uVar27;
  
  puVar2 = (undefined1 *)register0x00000054;
  do {
    puVar24 = puVar2;
    *(undefined4 *)(puVar24 + -4) = in_lr;
    *(uint **)(puVar24 + -8) = unaff_r7;
    *(undefined4 *)(puVar24 + -0xc) = unaff_r6;
    *(uint *)(puVar24 + -0x10) = unaff_r5;
    *(int **)(puVar24 + -0x14) = unaff_r4;
    puVar25 = (undefined4 *)(puVar24 + -0x28);
    *(undefined4 *)(puVar24 + -0x28) = uRam2013cff4;
    piVar3 = (int *)execute_scene(param_1,uRam2013cff4,param_3);
    if (piVar3 != (int *)0x0) {
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x34))();
      return puVar4;
    }
    FUN_0c85475c(1,0x2cc9d738,0x2cc9d724,0x1a2);
    uVar14 = 0x199;
    *(undefined4 *)(puVar24 + -0x20) = 0x2cb343d8;
    *(undefined4 *)(puVar24 + -0x1c) = 0x2cc9da48;
    *(undefined4 *)(puVar24 + -0x28) = 0x2cc9dac8;
    *(undefined4 *)(puVar24 + -0x24) = 0x2cc9da64;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9da30);
    in_lr = 0xc81f675;
    FUN_0c124180(0x2cc9db08,0x199,0);
    param_3 = *(undefined4 *)(puVar24 + -0x18);
    unaff_r4 = *(int **)(puVar24 + -0x14);
    unaff_r5 = *(uint *)(puVar24 + -0x10);
    unaff_r6 = *(undefined4 *)(puVar24 + -0xc);
    unaff_r7 = *(uint **)(puVar24 + -8);
    param_1 = 0x13;
    if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (!SBORROW4((int)unaff_r4,0xc9)) {
      coprocessor_moveto(9,3,0,unaff_r11,in_cr3,in_cr8);
      return (undefined4 *)0x13;
    }
    piVar3 = unaff_r9;
    if (200 < (int)unaff_r4) goto LAB_0c81f74c;
    in_OV = SBORROW4((int)unaff_r4,0xc9);
    puVar2 = puVar24 + -0x28;
  } while (200 < (int)unaff_r4);
  if ((int)unaff_r4 < 0xc9) {
    unaff_r4[3] = 0x13;
    puVar4 = extraout_r1;
    if ((int)unaff_r4 < 0xc9) {
LAB_0c81f6a4:
      uVar8 = *puVar4;
      *puVar25 = uVar8;
      puVar4 = (undefined4 *)execute_scene(param_1,uVar8,param_3);
      if (puVar4 == (undefined4 *)0x0) {
        FUN_0c85475c(1,0x2cc9d738,0x2cc9d724,0x1a2);
      }
      return puVar4;
    }
    if ((int)unaff_r4 < 0xc9) {
      param_1 = ~uVar14;
      *(undefined4 *)(puVar24 + -0x2c) = in_lr;
      *(uint **)(puVar24 + -0x30) = unaff_r7;
      *(int **)(puVar24 + -0x34) = unaff_r4;
      puVar25 = (undefined4 *)(puVar24 + -0x40);
      puVar4 = (undefined4 *)0x2013cff4;
      goto LAB_0c81f6a4;
    }
LAB_0c81f728:
    unaff_r8 = unaff_r7[5];
    *unaff_r7 = unaff_r5;
    unaff_r7[1] = unaff_r10;
    bVar26 = ((byte)unaff_r7[3] & 1) == 0;
    unaff_r5 = unaff_r7[4];
    if (bVar26) {
      unaff_r5 = (uint)(byte)((byte)unaff_r7[3] >> 1);
    }
    piVar3 = unaff_r9;
    if (bVar26) {
      unaff_r8 = (int)unaff_r7 + 0xd;
    }
LAB_0c81f74c:
    do {
      unaff_r9 = unaff_r4;
      if ((int)((uint)*(byte *)(unaff_r9 + 4) << 0x1f) < 0) {
        uVar14 = unaff_r9[5];
        iVar9 = unaff_r9[6];
      }
      else {
        uVar14 = (uint)(*(byte *)(unaff_r9 + 4) >> 1);
        iVar9 = (int)unaff_r9 + 0x11;
      }
      uVar16 = uVar14;
      if (unaff_r5 <= uVar14) {
        uVar16 = unaff_r5;
      }
      iVar9 = FUN_0c130b48(unaff_r8,iVar9,uVar16);
      if (iVar9 == 0) {
        if (uVar14 <= unaff_r5) {
LAB_0c81f776:
          if ((int)((uint)*(byte *)(unaff_r9 + 4) << 0x1f) < 0) {
            uVar14 = unaff_r9[5];
            iVar9 = unaff_r9[6];
          }
          else {
            uVar14 = (uint)(*(byte *)(unaff_r9 + 4) >> 1);
            iVar9 = (int)unaff_r9 + 0x11;
          }
          uVar16 = unaff_r5;
          if (uVar14 <= unaff_r5) {
            uVar16 = uVar14;
          }
          iVar9 = FUN_0c130b48(iVar9,unaff_r8,uVar16);
          if (iVar9 == 0) {
            if (unaff_r5 <= uVar14) {
LAB_0c81f79e:
              unaff_r10 = unaff_r7[1];
              if (*piVar3 == 0) goto LAB_0c81f8be;
              puVar19 = (uint *)(*piVar3 + 0x10);
              goto LAB_0c81f7b0;
            }
          }
          else if (-1 < iVar9) goto LAB_0c81f79e;
          if ((int *)unaff_r9[1] == (int *)0x0) {
            unaff_r10 = unaff_r7[1];
            piVar3 = unaff_r9 + 1;
            goto LAB_0c81f8be;
          }
          unaff_r4 = (int *)unaff_r9[1];
          piVar3 = unaff_r9 + 1;
          goto LAB_0c81f74c;
        }
      }
      else if (-1 < iVar9) goto LAB_0c81f776;
      unaff_r4 = (int *)*unaff_r9;
      piVar3 = unaff_r9;
    } while ((int *)*unaff_r9 != (int *)0x0);
    unaff_r10 = unaff_r7[1];
  }
  else {
    iVar9 = FUN_0c7d63b8();
    if (iVar9 == 0) {
      return (undefined4 *)0x0;
    }
    uVar16 = func_0x0c4c85b0(unaff_r4);
    if (uVar16 < 0xb) {
      *(char *)(unaff_r7 + 3) = (char)(uVar16 << 1);
      uVar11 = (int)unaff_r7 + 0xd;
      if (uVar16 != 0) goto LAB_0c81f8ae;
    }
    else {
      uVar21 = uVar16 + 0x10 & 0xfffffff0;
      uVar11 = FUN_0c689664(uVar21);
      unaff_r7[3] = uVar21 | 1;
      unaff_r7[4] = uVar16;
      unaff_r7[5] = uVar11;
LAB_0c81f8ae:
      uVar11 = func_0x0c4c8db0(uVar11,unaff_r4,uVar16);
    }
    unaff_r9 = (int *)(unaff_r10 + 0x28);
    unaff_r4 = (int *)*unaff_r9;
    *(undefined1 *)(uVar11 + uVar16) = 0;
    unaff_r5 = uVar14;
    piVar3 = unaff_r9;
    if (unaff_r4 != (int *)0x0) goto LAB_0c81f728;
  }
LAB_0c81f8be:
  piVar6 = (int *)FUN_0c689664(0x28);
  puVar19 = (uint *)(piVar6 + 4);
  if (puVar19 != (uint *)0x0) {
    uVar14 = unaff_r7[4];
    uVar16 = unaff_r7[5];
    *puVar19 = unaff_r7[3];
    piVar6[5] = uVar14;
    piVar6[6] = uVar16;
    unaff_r7[3] = 0;
    piVar6[7] = 0;
    piVar6[8] = 0;
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    piVar6[9] = 0;
  }
  piVar6[2] = (int)unaff_r9;
  *piVar6 = 0;
  piVar6[1] = 0;
  *piVar3 = (int)piVar6;
  piVar7 = piVar6;
  if (**(int **)(unaff_r10 + 0x24) != 0) {
    *(int *)(unaff_r10 + 0x24) = **(int **)(unaff_r10 + 0x24);
    piVar7 = (int *)*piVar3;
  }
  piVar3 = *(int **)(unaff_r10 + 0x28);
  bVar26 = piVar7 == piVar3;
  if (bVar26) {
    piVar6 = (int *)0x1;
  }
  uVar13 = SUB41(piVar6,0);
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar6 = (int *)piVar7[2];
      if ((char)piVar6[3] != '\0') break;
      piVar17 = (int *)piVar6[2];
      piVar10 = (int *)*piVar17;
      if (piVar6 == piVar10) {
        piVar10 = (int *)piVar17[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar6 != piVar7) {
            piVar3 = (int *)piVar6[1];
            iVar9 = *piVar3;
            piVar6[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar6;
              piVar17 = (int *)piVar6[2];
            }
            piVar3[2] = (int)piVar17;
            piVar7 = (int *)*piVar17;
            if (piVar6 == piVar7) {
              *piVar17 = (int)piVar3;
            }
            if (piVar6 != piVar7) {
              piVar17[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar6;
            piVar6[2] = (int)piVar3;
            piVar17 = (int *)piVar3[2];
            piVar6 = piVar3;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar22 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar9 = *(int *)(iVar22 + 4);
          *piVar17 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar17;
          }
          piVar6 = (int *)piVar17[2];
          *(int **)(iVar22 + 8) = piVar6;
          piVar3 = (int *)*piVar6;
          if (piVar17 == piVar3) {
            *piVar6 = iVar22;
          }
          if (piVar17 != piVar3) {
            piVar6[1] = iVar22;
          }
          *(int **)(iVar22 + 4) = piVar17;
          piVar17[2] = iVar22;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar6 == piVar7) {
          iVar9 = piVar7[1];
          *piVar6 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar6;
            piVar17 = (int *)piVar6[2];
          }
          piVar7[2] = (int)piVar17;
          piVar3 = (int *)*piVar17;
          if (piVar6 == piVar3) {
            *piVar17 = (int)piVar7;
          }
          if (piVar6 != piVar3) {
            piVar17[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar6;
          piVar6[2] = (int)piVar7;
          piVar17 = (int *)piVar7[2];
          piVar6 = piVar7;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar3 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar9 = *piVar3;
        piVar17[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar17;
        }
        puVar4 = (undefined4 *)piVar17[2];
        piVar3[2] = (int)puVar4;
        piVar6 = (int *)*puVar4;
        if (piVar17 == piVar6) {
          *puVar4 = piVar3;
        }
        if (piVar17 != piVar6) {
          puVar4[1] = piVar3;
        }
        *piVar3 = (int)piVar17;
        piVar17[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar3 == piVar17;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar7 = piVar17;
    } while (piVar3 != piVar17);
  }
  *(int *)(unaff_r10 + 0x2c) = *(int *)(unaff_r10 + 0x2c) + 1;
LAB_0c81f7b0:
  uVar27 = common_settings_ecb(*(undefined4 *)(unaff_r10 + 0x10));
  puVar4 = (undefined4 *)uVar27;
  puVar18 = (undefined8 *)puVar19[4];
  if (puVar18 < (undefined8 *)puVar19[5]) {
    if (puVar18 != (undefined8 *)0x0) {
      *puVar18 = uVar27;
    }
    puVar19[4] = (uint)(puVar18 + 1);
    goto LAB_0c81f878;
  }
  iVar9 = (int)puVar18 - puVar19[3];
  uVar14 = (iVar9 >> 3) + 1;
  if (0x1fffffff < uVar14) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar11 = (int)puVar19[5] - puVar19[3];
  uVar16 = (int)uVar11 >> 3;
  if (uVar11 < 0x7ffffff1) {
    if (uVar16 * 2 < uVar14) {
      iVar22 = iVar9 + 8;
      goto LAB_0c81f7f6;
    }
    if ((uVar16 & 0x7fffffff) != 0) {
      iVar22 = uVar16 << 4;
      goto LAB_0c81f7f6;
    }
    iVar5 = 0;
    uVar14 = 0;
  }
  else {
    iVar22 = -8;
LAB_0c81f7f6:
    iVar5 = FUN_0c689664(iVar22);
    uVar14 = iVar5 + iVar22;
  }
  puVar18 = (undefined8 *)(iVar5 + iVar9);
  if (puVar18 != (undefined8 *)0x0) {
    *puVar18 = uVar27;
  }
  puVar4 = (undefined4 *)puVar19[3];
  puVar23 = (undefined4 *)puVar19[4];
  puVar20 = puVar18 + 1;
  puVar12 = puVar18;
  puVar1 = puVar23;
  if (puVar23 != puVar4) {
    do {
      puVar15 = puVar1;
      puVar1 = puVar15 + -2;
      uVar8 = puVar15[-1];
      *(undefined4 *)(puVar12 + -1) = *puVar1;
      *(undefined4 *)((int)puVar12 - 4) = uVar8;
      puVar12 = puVar12 + -1;
    } while (puVar4 != puVar1);
    puVar18 = (undefined8 *)((int)puVar18 + ~((int)puVar23 - (int)puVar15 & 0xfffffff8U ^ 7));
  }
  uVar16 = puVar19[5];
  puVar19[3] = (uint)puVar18;
  puVar19[4] = (uint)puVar20;
  puVar19[5] = uVar14;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_0c688864(puVar4,uVar16 - (int)puVar4);
  }
LAB_0c81f878:
  if (-1 < (int)((uint)(byte)unaff_r7[3] << 0x1f)) {
    return puVar4;
  }
  puVar4 = (undefined4 *)FUN_0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  return puVar4;
}


