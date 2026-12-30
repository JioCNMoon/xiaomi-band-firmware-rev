// FUN_0c81f650 @ 0xc81f650  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c81f6f0) overlaps instruction at (ram,0x0c81f6ee)
    */

undefined4 * FUN_0c81f650(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *extraout_r1;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined1 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 unaff_r4;
  int *piVar14;
  undefined8 *puVar15;
  int *piVar16;
  uint uVar17;
  undefined4 unaff_r6;
  undefined4 uVar18;
  uint *puVar19;
  undefined4 *unaff_r7;
  uint *puVar20;
  uint unaff_r8;
  undefined8 *puVar21;
  uint uVar22;
  int *unaff_r9;
  int iVar23;
  uint unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 *puVar24;
  undefined4 in_lr;
  undefined4 uVar25;
  char in_OV;
  bool bVar26;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined8 uVar27;
  
  while( true ) {
    uVar11 = 0x199;
    *(undefined4 *)((int)register0x00000054 + 8) = in_r12;
    *(undefined4 *)((int)register0x00000054 + 0xc) = in_lr;
    *(undefined4 *)register0x00000054 = 0x2cc9dac8;
    *(undefined4 *)((int)register0x00000054 + 4) = unaff_r6;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9da30);
    uVar25 = 0xc81f675;
    FUN_0c124180(0x2cc9db08,0x199,unaff_r4);
    uVar8 = *unaff_r7;
    piVar14 = (int *)unaff_r7[1];
    uVar17 = unaff_r7[2];
    uVar18 = unaff_r7[3];
    puVar20 = (uint *)unaff_r7[4];
    uVar2 = 0x13;
    if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (!SBORROW4((int)piVar14,0xc9)) {
      coprocessor_moveto(9,3,0,unaff_r11,in_cr3,in_cr8);
      return (undefined4 *)0x13;
    }
    piVar16 = unaff_r9;
    if (200 < (int)piVar14) goto LAB_0c81f74c;
    in_OV = SBORROW4((int)piVar14,0xc9);
    if ((int)piVar14 < 0xc9) break;
    *(undefined4 *)((int)register0x00000054 + -4) = uVar25;
    *(uint **)((int)register0x00000054 + -8) = puVar20;
    *(undefined4 *)((int)register0x00000054 + -0xc) = uVar18;
    *(uint *)((int)register0x00000054 + -0x10) = uVar17;
    *(int **)((int)register0x00000054 + -0x14) = piVar14;
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -0x28) = uRam2013cff4;
    piVar14 = (int *)execute_scene(0x13,uRam2013cff4,uVar8);
    if (piVar14 != (int *)0x0) {
      puVar5 = (undefined4 *)(**(code **)(*piVar14 + 0x34))();
      return puVar5;
    }
    FUN_0c85475c(1,0x2cc9d738,0x2cc9d724,0x1a2);
    unaff_r6 = 0x2cc9da64;
    in_lr = 0x2cc9da48;
    in_r12 = 0x2cb343d8;
    unaff_r4 = 0;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
  }
  if ((int)piVar14 < 0xc9) {
    piVar14[3] = 0x13;
    puVar5 = extraout_r1;
    if ((int)piVar14 < 0xc9) {
LAB_0c81f6a4:
      uVar18 = *puVar5;
      *(undefined4 *)register0x00000054 = uVar18;
      puVar5 = (undefined4 *)execute_scene(uVar2,uVar18,uVar8);
      if (puVar5 == (undefined4 *)0x0) {
        FUN_0c85475c(1,0x2cc9d738,0x2cc9d724,0x1a2);
      }
      return puVar5;
    }
    if ((int)piVar14 < 0xc9) {
      uVar2 = ~uVar11;
      *(undefined4 *)((int)register0x00000054 + -4) = uVar25;
      *(uint **)((int)register0x00000054 + -8) = puVar20;
      *(int **)((int)register0x00000054 + -0xc) = piVar14;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
      puVar5 = (undefined4 *)0x2013cff4;
      goto LAB_0c81f6a4;
    }
LAB_0c81f728:
    unaff_r8 = puVar20[5];
    *puVar20 = uVar17;
    puVar20[1] = unaff_r10;
    bVar26 = ((byte)puVar20[3] & 1) == 0;
    uVar17 = puVar20[4];
    if (bVar26) {
      uVar17 = (uint)(byte)((byte)puVar20[3] >> 1);
    }
    piVar16 = unaff_r9;
    if (bVar26) {
      unaff_r8 = (int)puVar20 + 0xd;
    }
LAB_0c81f74c:
    do {
      unaff_r9 = piVar14;
      if ((int)((uint)*(byte *)(unaff_r9 + 4) << 0x1f) < 0) {
        uVar2 = unaff_r9[5];
        iVar6 = unaff_r9[6];
      }
      else {
        uVar2 = (uint)(*(byte *)(unaff_r9 + 4) >> 1);
        iVar6 = (int)unaff_r9 + 0x11;
      }
      uVar11 = uVar2;
      if (uVar17 <= uVar2) {
        uVar11 = uVar17;
      }
      iVar6 = FUN_0c130b48(unaff_r8,iVar6,uVar11);
      if (iVar6 == 0) {
        if (uVar2 <= uVar17) {
LAB_0c81f776:
          if ((int)((uint)*(byte *)(unaff_r9 + 4) << 0x1f) < 0) {
            uVar2 = unaff_r9[5];
            iVar6 = unaff_r9[6];
          }
          else {
            uVar2 = (uint)(*(byte *)(unaff_r9 + 4) >> 1);
            iVar6 = (int)unaff_r9 + 0x11;
          }
          uVar11 = uVar17;
          if (uVar2 <= uVar17) {
            uVar11 = uVar2;
          }
          iVar6 = FUN_0c130b48(iVar6,unaff_r8,uVar11);
          if (iVar6 == 0) {
            if (uVar17 <= uVar2) {
LAB_0c81f79e:
              unaff_r10 = puVar20[1];
              if (*piVar16 == 0) goto LAB_0c81f8be;
              puVar19 = (uint *)(*piVar16 + 0x10);
              goto LAB_0c81f7b0;
            }
          }
          else if (-1 < iVar6) goto LAB_0c81f79e;
          if ((int *)unaff_r9[1] == (int *)0x0) {
            unaff_r10 = puVar20[1];
            piVar16 = unaff_r9 + 1;
            goto LAB_0c81f8be;
          }
          piVar14 = (int *)unaff_r9[1];
          piVar16 = unaff_r9 + 1;
          goto LAB_0c81f74c;
        }
      }
      else if (-1 < iVar6) goto LAB_0c81f776;
      piVar14 = (int *)*unaff_r9;
      piVar16 = unaff_r9;
    } while ((int *)*unaff_r9 != (int *)0x0);
    unaff_r10 = puVar20[1];
  }
  else {
    iVar6 = FUN_0c7d63b8();
    if (iVar6 == 0) {
      return (undefined4 *)0x0;
    }
    uVar17 = func_0x0c4c85b0(piVar14);
    if (uVar17 < 0xb) {
      *(char *)(puVar20 + 3) = (char)(uVar17 << 1);
      uVar2 = (int)puVar20 + 0xd;
      if (uVar17 != 0) goto LAB_0c81f8ae;
    }
    else {
      uVar22 = uVar17 + 0x10 & 0xfffffff0;
      uVar2 = FUN_0c689664(uVar22);
      puVar20[3] = uVar22 | 1;
      puVar20[4] = uVar17;
      puVar20[5] = uVar2;
LAB_0c81f8ae:
      uVar2 = func_0x0c4c8db0(uVar2,piVar14,uVar17);
    }
    unaff_r9 = (int *)(unaff_r10 + 0x28);
    piVar14 = (int *)*unaff_r9;
    *(undefined1 *)(uVar2 + uVar17) = 0;
    uVar17 = uVar11;
    piVar16 = unaff_r9;
    if (piVar14 != (int *)0x0) goto LAB_0c81f728;
  }
LAB_0c81f8be:
  piVar14 = (int *)FUN_0c689664(0x28);
  puVar19 = (uint *)(piVar14 + 4);
  if (puVar19 != (uint *)0x0) {
    uVar17 = puVar20[4];
    uVar2 = puVar20[5];
    *puVar19 = puVar20[3];
    piVar14[5] = uVar17;
    piVar14[6] = uVar2;
    puVar20[3] = 0;
    piVar14[7] = 0;
    piVar14[8] = 0;
    puVar20[4] = 0;
    puVar20[5] = 0;
    piVar14[9] = 0;
  }
  piVar14[2] = (int)unaff_r9;
  *piVar14 = 0;
  piVar14[1] = 0;
  *piVar16 = (int)piVar14;
  piVar4 = piVar14;
  if (**(int **)(unaff_r10 + 0x24) != 0) {
    *(int *)(unaff_r10 + 0x24) = **(int **)(unaff_r10 + 0x24);
    piVar4 = (int *)*piVar16;
  }
  piVar16 = *(int **)(unaff_r10 + 0x28);
  bVar26 = piVar4 == piVar16;
  if (bVar26) {
    piVar14 = (int *)0x1;
  }
  uVar10 = SUB41(piVar14,0);
  if (!bVar26) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar10;
  if (!bVar26) {
    do {
      piVar14 = (int *)piVar4[2];
      if ((char)piVar14[3] != '\0') break;
      piVar13 = (int *)piVar14[2];
      piVar7 = (int *)*piVar13;
      if (piVar14 == piVar7) {
        piVar7 = (int *)piVar13[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar14 != piVar4) {
            piVar16 = (int *)piVar14[1];
            iVar6 = *piVar16;
            piVar14[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar14;
              piVar13 = (int *)piVar14[2];
            }
            piVar16[2] = (int)piVar13;
            piVar4 = (int *)*piVar13;
            if (piVar14 == piVar4) {
              *piVar13 = (int)piVar16;
            }
            if (piVar14 != piVar4) {
              piVar13[1] = (int)piVar16;
            }
            *piVar16 = (int)piVar14;
            piVar14[2] = (int)piVar16;
            piVar13 = (int *)piVar16[2];
            piVar14 = piVar16;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          iVar23 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar6 = *(int *)(iVar23 + 4);
          *piVar13 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar13;
          }
          piVar16 = (int *)piVar13[2];
          *(int **)(iVar23 + 8) = piVar16;
          piVar14 = (int *)*piVar16;
          if (piVar13 == piVar14) {
            *piVar16 = iVar23;
          }
          if (piVar13 != piVar14) {
            piVar16[1] = iVar23;
          }
          *(int **)(iVar23 + 4) = piVar13;
          piVar13[2] = iVar23;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        if ((int *)*piVar14 == piVar4) {
          iVar6 = piVar4[1];
          *piVar14 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar14;
            piVar13 = (int *)piVar14[2];
          }
          piVar4[2] = (int)piVar13;
          piVar16 = (int *)*piVar13;
          if (piVar14 == piVar16) {
            *piVar13 = (int)piVar4;
          }
          if (piVar14 != piVar16) {
            piVar13[1] = (int)piVar4;
          }
          piVar4[1] = (int)piVar14;
          piVar14[2] = (int)piVar4;
          piVar13 = (int *)piVar4[2];
          piVar14 = piVar4;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar14 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar6 = *piVar14;
        piVar13[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar13;
        }
        puVar5 = (undefined4 *)piVar13[2];
        piVar14[2] = (int)puVar5;
        piVar16 = (int *)*puVar5;
        if (piVar13 == piVar16) {
          *puVar5 = piVar14;
        }
        if (piVar13 != piVar16) {
          puVar5[1] = piVar14;
        }
        *piVar14 = (int)piVar13;
        piVar13[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar14 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar16 == piVar13;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar4 = piVar13;
    } while (piVar16 != piVar13);
  }
  *(int *)(unaff_r10 + 0x2c) = *(int *)(unaff_r10 + 0x2c) + 1;
LAB_0c81f7b0:
  uVar27 = common_settings_ecb(*(undefined4 *)(unaff_r10 + 0x10));
  puVar5 = (undefined4 *)uVar27;
  puVar15 = (undefined8 *)puVar19[4];
  if (puVar15 < (undefined8 *)puVar19[5]) {
    if (puVar15 != (undefined8 *)0x0) {
      *puVar15 = uVar27;
    }
    puVar19[4] = (uint)(puVar15 + 1);
    goto LAB_0c81f878;
  }
  iVar6 = (int)puVar15 - puVar19[3];
  uVar17 = (iVar6 >> 3) + 1;
  if (0x1fffffff < uVar17) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar11 = (int)puVar19[5] - puVar19[3];
  uVar2 = (int)uVar11 >> 3;
  if (uVar11 < 0x7ffffff1) {
    if (uVar2 * 2 < uVar17) {
      iVar23 = iVar6 + 8;
      goto LAB_0c81f7f6;
    }
    if ((uVar2 & 0x7fffffff) != 0) {
      iVar23 = uVar2 << 4;
      goto LAB_0c81f7f6;
    }
    iVar3 = 0;
    uVar17 = 0;
  }
  else {
    iVar23 = -8;
LAB_0c81f7f6:
    iVar3 = FUN_0c689664(iVar23);
    uVar17 = iVar3 + iVar23;
  }
  puVar15 = (undefined8 *)(iVar3 + iVar6);
  if (puVar15 != (undefined8 *)0x0) {
    *puVar15 = uVar27;
  }
  puVar5 = (undefined4 *)puVar19[3];
  puVar24 = (undefined4 *)puVar19[4];
  puVar21 = puVar15 + 1;
  puVar9 = puVar15;
  puVar1 = puVar24;
  if (puVar24 != puVar5) {
    do {
      puVar12 = puVar1;
      puVar1 = puVar12 + -2;
      uVar8 = puVar12[-1];
      *(undefined4 *)(puVar9 + -1) = *puVar1;
      *(undefined4 *)((int)puVar9 - 4) = uVar8;
      puVar9 = puVar9 + -1;
    } while (puVar5 != puVar1);
    puVar15 = (undefined8 *)((int)puVar15 + ~((int)puVar24 - (int)puVar12 & 0xfffffff8U ^ 7));
  }
  uVar2 = puVar19[5];
  puVar19[3] = (uint)puVar15;
  puVar19[4] = (uint)puVar21;
  puVar19[5] = uVar17;
  if (puVar5 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)FUN_0c688864(puVar5,uVar2 - (int)puVar5);
  }
LAB_0c81f878:
  if (-1 < (int)((uint)(byte)puVar20[3] << 0x1f)) {
    return puVar5;
  }
  puVar5 = (undefined4 *)FUN_0c688864(puVar20[5],puVar20[3] & 0xfffffffe);
  return puVar5;
}


