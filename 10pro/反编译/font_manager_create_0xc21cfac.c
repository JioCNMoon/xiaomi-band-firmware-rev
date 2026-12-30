// font_manager_create @ 0xc21cfac  (thumb)

/* WARNING: Instruction at (ram,0x0c21d054) overlaps instruction at (ram,0x0c21d052)
    */

int font_manager_create(void)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int in_r3;
  int *piVar10;
  int iVar11;
  int *unaff_r4;
  undefined4 unaff_r5;
  int *piVar12;
  undefined4 unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_r12;
  int in_lr;
  int *piVar13;
  char cVar14;
  char cVar15;
  char in_OV;
  bool bVar16;
  char cVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined8 uVar20;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  uVar20 = CONCAT44(unaff_r9,unaff_r8);
  while( true ) {
    *(int *)((int)register0x00000054 + -4) = in_lr;
    piVar13 = (int *)((int)register0x00000054 + -8);
    *piVar13 = (int)unaff_r7;
    iVar2 = KZp();
    if (iVar2 == 0) {
      return 0;
    }
    piVar7 = (int *)0x0;
    bVar16 = true;
    cVar14 = '\0';
    iVar2 = 0xc21cfc5;
    uVar18 = FUN_0c124180(0x2cb3dd54,0x327);
    uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
    piVar12 = (int *)uVar18;
    if (bVar16 || cVar14 != in_OV) goto LAB_0c21d070;
    *(int *)((int)register0x00000054 + -0xc) = iVar2;
    *(undefined8 *)((int)register0x00000054 + -0x14) = uVar20;
    *(int **)((int)register0x00000054 + -0x18) = piVar13;
    *(undefined8 *)((int)register0x00000054 + -0x20) = uVar1;
    *(int **)((int)register0x00000054 + -0x24) = unaff_r4;
    lVar19 = font_utils_json_get_font_family_config(0);
    puVar8 = (undefined4 *)0x3b9aca00;
    lVar19 = lVar19 + CONCAT44(in_r3,piVar7);
    uVar20 = FUN_0c67e7f8((int)lVar19,(int)((ulonglong)lVar19 >> 0x20),1000000000,0);
    iVar2 = (int)uVar20;
    *(undefined8 *)((int)register0x00000054 + -0x38) = uVar20;
    *(undefined4 **)((int)register0x00000054 + -0x30) = puVar8;
    iVar3 = FUN_0c1299e4(piVar12,uVar5,(int *)((int)register0x00000054 + -0x38));
    if (iVar3 == 0) {
      return 0;
    }
    cVar14 = SBORROW4(iVar3,0x6e);
    if (iVar3 == 0x6e) {
      return -0x6e;
    }
    cVar17 = true;
    cVar15 = '\0';
    piVar13 = (int *)0xc21d025;
    FUN_0c124180(0x2cb3dd54,0x34a);
    uVar1 = CONCAT44(in_r12,uVar5);
    if ((bool)cVar17 || cVar15 != cVar14) break;
    in_r3 = (int)puVar8 + -0x9a;
    *(int **)((int)register0x00000054 + -0x3c) = piVar13;
    *(int **)((int)register0x00000054 + -0x40) = (int *)((int)register0x00000054 + -0x38);
    *(int **)((int)register0x00000054 + -0x44) = piVar7;
    unaff_r7 = (int *)((int)register0x00000054 + -0x58);
    uVar1 = uVar18;
    do {
      iVar2 = FUN_0c141fe0(1,unaff_r7);
      if (iVar2 == 0) goto code_r0x0c21d044;
      iVar2 = 0xc21d06b;
      uVar18 = FUN_0c124180(0x2cb3dd84,0x21,0);
      in_OV = SBORROW4(in_r3,0x9a);
      in_r3 = in_r3 + -0x9a;
      cVar14 = in_r3 < 0;
      bVar16 = in_r3 == 0;
      unaff_r4 = piVar7;
      piVar13 = unaff_r7;
LAB_0c21d070:
      piVar7 = unaff_r4;
      iVar3 = (int)((ulonglong)uVar18 >> 0x20);
      piVar4 = (int *)uVar18;
      if (!bVar16 && cVar14 == in_OV) {
        piVar13[-1] = iVar2;
        piVar13[-2] = (int)uVar20;
        piVar13[-3] = (int)piVar13;
        *(undefined8 *)(piVar13 + -5) = uVar1;
        piVar13[-6] = (int)piVar7;
        piVar12 = (int *)piVar4[1];
        if ((int *)*piVar4 == (int *)0x0) {
          piVar7 = (int *)piVar4[2];
          iVar2 = piVar4[3];
          if (piVar12 != (int *)0x0) goto LAB_0c21d110;
        }
        else {
          if (piVar12 != (int *)0x0) goto LAB_0c21d08c;
          piVar7 = (int *)piVar4[2];
          iVar2 = piVar4[3];
          piVar12 = (int *)*piVar4;
LAB_0c21d110:
          piVar12[2] = (int)piVar7;
        }
        if (piVar7 == (int *)0x0) {
          *(int **)(iVar3 + 0x264) = piVar12;
        }
        else {
          piVar13 = (int *)*piVar7;
          if (piVar4 == piVar13) {
            *piVar7 = (int)piVar12;
          }
          if (piVar4 != piVar13) {
            piVar7[1] = (int)piVar12;
          }
        }
        goto joined_r0x0c21d0f4;
      }
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      bVar16 = true;
      cVar14 = '\0';
      iVar2 = 0xc21cf8d;
      FUN_0c124180(0x2cb3dd54,0x318);
      unaff_r7 = piVar13;
    } while (bVar16 || cVar14 != in_OV);
    cVar14 = SBORROW4((int)piVar7,0xb3);
    piVar13[-1] = iVar2;
    unaff_r7 = piVar13 + -2;
    *unaff_r7 = (int)piVar13;
    iVar2 = FUN_0c144fa0();
    if (iVar2 == 0) {
      return 0;
    }
    bVar16 = true;
    cVar15 = '\0';
    in_lr = 0xc21cfa9;
    FUN_0c124180(0x2cb3dd54,0x31d);
    if (bVar16 || cVar15 != cVar14) {
code_r0x0c21d044:
      return *unaff_r7 * 1000000000 + unaff_r7[2];
    }
    in_OV = SBORROW4((int)piVar7,0xb3);
    unaff_r4 = piVar7;
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
  }
LAB_0c21d0d4:
  uVar18 = uVar1;
  if (cVar17 == '\0') {
    puVar8[1] = piVar13;
  }
LAB_0c21d0d8:
  *(int **)(*(int *)uVar18 + 8) = piVar13;
  iVar3 = ((int *)uVar18)[1];
  piVar4 = piVar7;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar13;
  }
  for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[2]) {
  }
joined_r0x0c21d0f4:
  iVar3 = (int)((ulonglong)uVar18 >> 0x20);
  if (iVar2 == 0) {
    piVar13 = piVar7;
    if (piVar12 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar7 = *(int **)(iVar3 + 0x264);
      if (piVar7 == piVar12) {
joined_r0x0c21d1c2:
        if (piVar7 != (int *)0x0) {
          piVar7[3] = 0;
        }
        goto LAB_0c21d0f6;
      }
      piVar7 = (int *)*piVar13;
      if (piVar7 == piVar12) {
        piVar7 = (int *)piVar13[1];
        if (piVar7[3] == 1) {
          piVar7[3] = 0;
          piVar12 = (int *)piVar13[1];
          piVar13[3] = 1;
          iVar2 = *piVar12;
          piVar13[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar13;
          }
          puVar8 = (undefined4 *)piVar13[2];
          piVar12[2] = (int)puVar8;
          if (puVar8 == (undefined4 *)0x0) {
            *(int **)(iVar3 + 0x264) = piVar12;
          }
          else {
            piVar7 = (int *)*puVar8;
            if (piVar7 == piVar13) {
              *puVar8 = piVar12;
            }
            if (piVar7 != piVar13) {
              puVar8[1] = piVar12;
            }
          }
          *piVar12 = (int)piVar13;
          piVar7 = (int *)piVar13[1];
          piVar13[2] = (int)piVar12;
        }
        iVar2 = *piVar7;
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          if ((piVar7[1] == 0) || (*(int *)(piVar7[1] + 0xc) == 0)) goto LAB_0c21d154;
        }
        else if ((piVar7[1] == 0) || (*(int *)(piVar7[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar2 + 0xc) = 0;
          iVar6 = *piVar7;
          piVar7[3] = 1;
          iVar2 = *(int *)(iVar6 + 4);
          *piVar7 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar7;
          }
          piVar12 = (int *)piVar7[2];
          *(int **)(iVar6 + 8) = piVar12;
          if (piVar12 == (int *)0x0) {
            *(int *)(iVar3 + 0x264) = iVar6;
          }
          else {
            piVar4 = (int *)*piVar12;
            if (piVar7 == piVar4) {
              *piVar12 = iVar6;
            }
            if (piVar7 != piVar4) {
              piVar12[1] = iVar6;
            }
          }
          *(int **)(iVar6 + 4) = piVar7;
          piVar7[2] = iVar6;
          piVar7 = (int *)piVar13[1];
        }
        piVar7[3] = piVar13[3];
        piVar13[3] = 0;
        if (piVar7[1] != 0) {
          *(undefined4 *)(piVar7[1] + 0xc) = 0;
        }
        piVar12 = (int *)piVar13[1];
        iVar2 = *piVar12;
        piVar13[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar13;
        }
        puVar8 = (undefined4 *)piVar13[2];
        piVar12[2] = (int)puVar8;
        if (puVar8 == (undefined4 *)0x0) {
          *(int **)(iVar3 + 0x264) = piVar12;
        }
        else {
          piVar7 = (int *)*puVar8;
          if (piVar7 == piVar13) {
            *puVar8 = piVar12;
          }
          if (piVar7 != piVar13) {
            puVar8[1] = piVar12;
          }
        }
        *piVar12 = (int)piVar13;
        piVar13[2] = (int)piVar12;
        piVar7 = *(int **)(iVar3 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (piVar7[3] == 1) {
        piVar7[3] = 0;
        iVar2 = *piVar13;
        piVar13[3] = 1;
        iVar6 = *(int *)(iVar2 + 4);
        *piVar13 = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar13;
        }
        piVar12 = (int *)piVar13[2];
        *(int **)(iVar2 + 8) = piVar12;
        if (piVar12 == (int *)0x0) {
          *(int *)(iVar3 + 0x264) = iVar2;
        }
        else {
          piVar7 = (int *)*piVar12;
          if (piVar7 == piVar13) {
            *piVar12 = iVar2;
          }
          if (piVar7 != piVar13) {
            piVar12[1] = iVar2;
          }
        }
        *(int **)(iVar2 + 4) = piVar13;
        piVar7 = (int *)*piVar13;
        piVar13[2] = iVar2;
      }
      iVar2 = *piVar7;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
LAB_0c21d274:
        piVar7[3] = piVar13[3];
        piVar13[3] = 0;
        if (*piVar7 != 0) {
          *(undefined4 *)(*piVar7 + 0xc) = 0;
        }
        iVar6 = *piVar13;
        iVar2 = *(int *)(iVar6 + 4);
        *piVar13 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar13;
        }
        piVar12 = (int *)piVar13[2];
        *(int **)(iVar6 + 8) = piVar12;
        if (piVar12 == (int *)0x0) {
          *(int *)(iVar3 + 0x264) = iVar6;
        }
        else {
          piVar7 = (int *)*piVar12;
          if (piVar13 == piVar7) {
            *piVar12 = iVar6;
          }
          if (piVar13 != piVar7) {
            piVar12[1] = iVar6;
          }
        }
        *(int **)(iVar6 + 4) = piVar13;
        piVar13[2] = iVar6;
        piVar7 = *(int **)(iVar3 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      iVar6 = piVar7[1];
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0xc) != 0)) {
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          *(undefined4 *)(iVar6 + 0xc) = 0;
          piVar7[3] = 1;
          piVar12 = (int *)piVar7[1];
          iVar2 = *piVar12;
          piVar7[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar7;
          }
          puVar8 = (undefined4 *)piVar7[2];
          piVar12[2] = (int)puVar8;
          if (puVar8 == (undefined4 *)0x0) {
            *(int **)(iVar3 + 0x264) = piVar12;
          }
          else {
            piVar4 = (int *)*puVar8;
            if (piVar7 == piVar4) {
              *puVar8 = piVar12;
            }
            if (piVar7 != piVar4) {
              puVar8[1] = piVar12;
            }
          }
          *piVar12 = (int)piVar7;
          piVar7[2] = (int)piVar12;
          piVar7 = (int *)*piVar13;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      piVar7[3] = 1;
      piVar7 = (int *)piVar13[2];
      piVar12 = piVar13;
LAB_0c21d15e:
      piVar13 = piVar7;
    } while (piVar12[3] == 0);
    piVar12[3] = 0;
  }
LAB_0c21d0f6:
  FUN_0c21eaec(*(undefined4 *)(iVar3 + 0x268),*(undefined4 *)((int)uVar18 + 0x20));
  iVar2 = cardBag((int)uVar18);
  return iVar2;
LAB_0c21d08c:
  do {
    piVar13 = piVar12;
    piVar12 = (int *)*piVar13;
  } while ((int *)*piVar13 != (int *)0x0);
  piVar12 = (int *)piVar13[1];
  piVar7 = (int *)piVar13[2];
  iVar2 = piVar13[3];
  if (piVar12 != (int *)0x0) {
    piVar12[2] = (int)piVar7;
  }
  if (piVar7 == (int *)0x0) {
    *(int **)(iVar3 + 0x264) = piVar12;
  }
  else {
    piVar10 = (int *)*piVar7;
    if (piVar13 == piVar10) {
      *piVar7 = (int)piVar12;
    }
    if (piVar13 != piVar10) {
      piVar7[1] = (int)piVar12;
    }
  }
  if (piVar4 == (int *)piVar13[2]) {
    piVar7 = piVar13;
  }
  iVar6 = piVar4[1];
  iVar9 = piVar4[2];
  iVar11 = piVar4[3];
  *piVar13 = *piVar4;
  piVar13[1] = iVar6;
  piVar13[2] = iVar9;
  piVar13[3] = iVar11;
  puVar8 = (undefined4 *)piVar4[2];
  if (puVar8 == (undefined4 *)0x0) {
    *(int **)(iVar3 + 0x264) = piVar13;
    goto LAB_0c21d0d8;
  }
  cVar17 = piVar4 == (int *)*puVar8;
  uVar1 = uVar18;
  if ((bool)cVar17) {
    *puVar8 = piVar13;
  }
  goto LAB_0c21d0d4;
}


