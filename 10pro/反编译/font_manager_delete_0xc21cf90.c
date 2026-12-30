// font_manager_delete @ 0xc21cf90  (thumb)

/* WARNING: Instruction at (ram,0x0c21d054) overlaps instruction at (ram,0x0c21d052)
    */

int font_manager_delete(void)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int in_r3;
  int *piVar9;
  int iVar10;
  int *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_r12;
  undefined4 in_lr;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  char cVar14;
  char cVar15;
  char in_OV;
  bool bVar16;
  char cVar17;
  int *piVar18;
  undefined8 uVar19;
  longlong lVar20;
  undefined8 uVar21;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  uVar21 = CONCAT44(unaff_r9,unaff_r8);
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    piVar18 = (int *)((int)register0x00000054 + -8);
    *piVar18 = (int)unaff_r7;
    iVar2 = FUN_0c144fa0();
    if (iVar2 == 0) {
      return 0;
    }
    bVar16 = true;
    cVar14 = '\0';
    uVar11 = 0xc21cfa9;
    FUN_0c124180(0x2cb3dd54,0x31d);
    if (bVar16 || cVar14 != in_OV) {
code_r0x0c21d044:
      return *piVar18 * 1000000000 + piVar18[2];
    }
    cVar14 = SBORROW4((int)unaff_r4,0xb3);
    *(undefined4 *)((int)register0x00000054 + -0xc) = uVar11;
    unaff_r7 = (int *)((int)register0x00000054 + -0x10);
    *unaff_r7 = (int)piVar18;
    iVar2 = KZp();
    if (iVar2 == 0) {
      return 0;
    }
    piVar6 = (int *)0x0;
    bVar16 = true;
    cVar15 = '\0';
    uVar12 = 0xc21cfc5;
    uVar19 = FUN_0c124180(0x2cb3dd54,0x327);
    uVar11 = (undefined4)((ulonglong)uVar19 >> 0x20);
    piVar18 = (int *)uVar19;
    if (bVar16 || cVar15 != cVar14) goto LAB_0c21d070;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar12;
    *(undefined8 *)((int)register0x00000054 + -0x1c) = uVar21;
    *(int **)((int)register0x00000054 + -0x20) = unaff_r7;
    *(undefined8 *)((int)register0x00000054 + -0x28) = uVar1;
    *(int **)((int)register0x00000054 + -0x2c) = unaff_r4;
    lVar20 = font_utils_json_get_font_family_config(0);
    puVar7 = (undefined4 *)0x3b9aca00;
    lVar20 = lVar20 + CONCAT44(in_r3,piVar6);
    uVar21 = FUN_0c67e7f8((int)lVar20,(int)((ulonglong)lVar20 >> 0x20),1000000000,0);
    iVar2 = (int)uVar21;
    *(undefined8 *)((int)register0x00000054 + -0x40) = uVar21;
    *(undefined4 **)((int)register0x00000054 + -0x38) = puVar7;
    iVar3 = FUN_0c1299e4(piVar18,uVar11,(undefined1 *)((int)register0x00000054 + -0x40));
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
    uVar1 = CONCAT44(in_r12,uVar11);
    if ((bool)cVar17 || cVar15 != cVar14) goto LAB_0c21d0d4;
    in_r3 = (int)puVar7 + -0x9a;
    *(int **)((int)register0x00000054 + -0x44) = piVar13;
    *(undefined1 **)((int)register0x00000054 + -0x48) =
         (undefined1 *)((int)register0x00000054 + -0x40);
    *(int **)((int)register0x00000054 + -0x4c) = piVar6;
    piVar18 = (int *)((int)register0x00000054 + -0x60);
    uVar1 = uVar19;
    do {
      iVar2 = FUN_0c141fe0(1,piVar18);
      if (iVar2 == 0) goto code_r0x0c21d044;
      uVar12 = 0xc21d06b;
      uVar19 = FUN_0c124180(0x2cb3dd84,0x21,0);
      cVar14 = SBORROW4(in_r3,0x9a);
      in_r3 = in_r3 + -0x9a;
      cVar15 = in_r3 < 0;
      bVar16 = in_r3 == 0;
      unaff_r4 = piVar6;
      unaff_r7 = piVar18;
LAB_0c21d070:
      piVar6 = unaff_r4;
      iVar3 = (int)((ulonglong)uVar19 >> 0x20);
      piVar4 = (int *)uVar19;
      if (!bVar16 && cVar15 == cVar14) {
        unaff_r7[-1] = uVar12;
        unaff_r7[-2] = (int)uVar21;
        unaff_r7[-3] = (int)unaff_r7;
        *(undefined8 *)(unaff_r7 + -5) = uVar1;
        unaff_r7[-6] = (int)piVar6;
        piVar18 = (int *)piVar4[1];
        if ((int *)*piVar4 == (int *)0x0) {
          piVar6 = (int *)piVar4[2];
          iVar2 = piVar4[3];
          if (piVar18 != (int *)0x0) goto LAB_0c21d110;
        }
        else {
          if (piVar18 != (int *)0x0) goto LAB_0c21d08c;
          piVar6 = (int *)piVar4[2];
          iVar2 = piVar4[3];
          piVar18 = (int *)*piVar4;
LAB_0c21d110:
          piVar18[2] = (int)piVar6;
        }
        if (piVar6 == (int *)0x0) {
          *(int **)(iVar3 + 0x264) = piVar18;
        }
        else {
          piVar13 = (int *)*piVar6;
          if (piVar4 == piVar13) {
            *piVar6 = (int)piVar18;
          }
          if (piVar4 != piVar13) {
            piVar6[1] = (int)piVar18;
          }
        }
        goto joined_r0x0c21d0f4;
      }
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      bVar16 = true;
      cVar15 = '\0';
      in_lr = 0xc21cf8d;
      FUN_0c124180(0x2cb3dd54,0x318);
      piVar18 = unaff_r7;
    } while (bVar16 || cVar15 != cVar14);
    in_OV = SBORROW4((int)piVar6,0xb3);
    unaff_r4 = piVar6;
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
  } while( true );
LAB_0c21d08c:
  do {
    piVar13 = piVar18;
    piVar18 = (int *)*piVar13;
  } while ((int *)*piVar13 != (int *)0x0);
  piVar18 = (int *)piVar13[1];
  piVar6 = (int *)piVar13[2];
  iVar2 = piVar13[3];
  if (piVar18 != (int *)0x0) {
    piVar18[2] = (int)piVar6;
  }
  if (piVar6 == (int *)0x0) {
    *(int **)(iVar3 + 0x264) = piVar18;
  }
  else {
    piVar9 = (int *)*piVar6;
    if (piVar13 == piVar9) {
      *piVar6 = (int)piVar18;
    }
    if (piVar13 != piVar9) {
      piVar6[1] = (int)piVar18;
    }
  }
  if (piVar4 == (int *)piVar13[2]) {
    piVar6 = piVar13;
  }
  iVar5 = piVar4[1];
  iVar8 = piVar4[2];
  iVar10 = piVar4[3];
  *piVar13 = *piVar4;
  piVar13[1] = iVar5;
  piVar13[2] = iVar8;
  piVar13[3] = iVar10;
  puVar7 = (undefined4 *)piVar4[2];
  if (puVar7 == (undefined4 *)0x0) {
    *(int **)(iVar3 + 0x264) = piVar13;
  }
  else {
    cVar17 = piVar4 == (int *)*puVar7;
    uVar1 = uVar19;
    if ((bool)cVar17) {
      *puVar7 = piVar13;
    }
LAB_0c21d0d4:
    uVar19 = uVar1;
    if (cVar17 == '\0') {
      puVar7[1] = piVar13;
    }
  }
  *(int **)(*(int *)uVar19 + 8) = piVar13;
  iVar3 = ((int *)uVar19)[1];
  piVar4 = piVar6;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar13;
  }
  for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[2]) {
  }
joined_r0x0c21d0f4:
  iVar3 = (int)((ulonglong)uVar19 >> 0x20);
  if (iVar2 == 0) {
    piVar13 = piVar6;
    if (piVar18 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar6 = *(int **)(iVar3 + 0x264);
      if (piVar6 == piVar18) {
joined_r0x0c21d1c2:
        if (piVar6 != (int *)0x0) {
          piVar6[3] = 0;
        }
        goto LAB_0c21d0f6;
      }
      piVar6 = (int *)*piVar13;
      if (piVar6 == piVar18) {
        piVar6 = (int *)piVar13[1];
        if (piVar6[3] == 1) {
          piVar6[3] = 0;
          piVar18 = (int *)piVar13[1];
          piVar13[3] = 1;
          iVar2 = *piVar18;
          piVar13[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar13;
          }
          puVar7 = (undefined4 *)piVar13[2];
          piVar18[2] = (int)puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            *(int **)(iVar3 + 0x264) = piVar18;
          }
          else {
            piVar6 = (int *)*puVar7;
            if (piVar6 == piVar13) {
              *puVar7 = piVar18;
            }
            if (piVar6 != piVar13) {
              puVar7[1] = piVar18;
            }
          }
          *piVar18 = (int)piVar13;
          piVar6 = (int *)piVar13[1];
          piVar13[2] = (int)piVar18;
        }
        iVar2 = *piVar6;
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          if ((piVar6[1] == 0) || (*(int *)(piVar6[1] + 0xc) == 0)) goto LAB_0c21d154;
        }
        else if ((piVar6[1] == 0) || (*(int *)(piVar6[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar2 + 0xc) = 0;
          iVar5 = *piVar6;
          piVar6[3] = 1;
          iVar2 = *(int *)(iVar5 + 4);
          *piVar6 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar6;
          }
          piVar18 = (int *)piVar6[2];
          *(int **)(iVar5 + 8) = piVar18;
          if (piVar18 == (int *)0x0) {
            *(int *)(iVar3 + 0x264) = iVar5;
          }
          else {
            piVar4 = (int *)*piVar18;
            if (piVar6 == piVar4) {
              *piVar18 = iVar5;
            }
            if (piVar6 != piVar4) {
              piVar18[1] = iVar5;
            }
          }
          *(int **)(iVar5 + 4) = piVar6;
          piVar6[2] = iVar5;
          piVar6 = (int *)piVar13[1];
        }
        piVar6[3] = piVar13[3];
        piVar13[3] = 0;
        if (piVar6[1] != 0) {
          *(undefined4 *)(piVar6[1] + 0xc) = 0;
        }
        piVar18 = (int *)piVar13[1];
        iVar2 = *piVar18;
        piVar13[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar13;
        }
        puVar7 = (undefined4 *)piVar13[2];
        piVar18[2] = (int)puVar7;
        if (puVar7 == (undefined4 *)0x0) {
          *(int **)(iVar3 + 0x264) = piVar18;
        }
        else {
          piVar6 = (int *)*puVar7;
          if (piVar6 == piVar13) {
            *puVar7 = piVar18;
          }
          if (piVar6 != piVar13) {
            puVar7[1] = piVar18;
          }
        }
        *piVar18 = (int)piVar13;
        piVar13[2] = (int)piVar18;
        piVar6 = *(int **)(iVar3 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (piVar6[3] == 1) {
        piVar6[3] = 0;
        iVar2 = *piVar13;
        piVar13[3] = 1;
        iVar5 = *(int *)(iVar2 + 4);
        *piVar13 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar13;
        }
        piVar18 = (int *)piVar13[2];
        *(int **)(iVar2 + 8) = piVar18;
        if (piVar18 == (int *)0x0) {
          *(int *)(iVar3 + 0x264) = iVar2;
        }
        else {
          piVar6 = (int *)*piVar18;
          if (piVar6 == piVar13) {
            *piVar18 = iVar2;
          }
          if (piVar6 != piVar13) {
            piVar18[1] = iVar2;
          }
        }
        *(int **)(iVar2 + 4) = piVar13;
        piVar6 = (int *)*piVar13;
        piVar13[2] = iVar2;
      }
      iVar2 = *piVar6;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
LAB_0c21d274:
        piVar6[3] = piVar13[3];
        piVar13[3] = 0;
        if (*piVar6 != 0) {
          *(undefined4 *)(*piVar6 + 0xc) = 0;
        }
        iVar5 = *piVar13;
        iVar2 = *(int *)(iVar5 + 4);
        *piVar13 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar13;
        }
        piVar18 = (int *)piVar13[2];
        *(int **)(iVar5 + 8) = piVar18;
        if (piVar18 == (int *)0x0) {
          *(int *)(iVar3 + 0x264) = iVar5;
        }
        else {
          piVar6 = (int *)*piVar18;
          if (piVar13 == piVar6) {
            *piVar18 = iVar5;
          }
          if (piVar13 != piVar6) {
            piVar18[1] = iVar5;
          }
        }
        *(int **)(iVar5 + 4) = piVar13;
        piVar13[2] = iVar5;
        piVar6 = *(int **)(iVar3 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      iVar5 = piVar6[1];
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          *(undefined4 *)(iVar5 + 0xc) = 0;
          piVar6[3] = 1;
          piVar18 = (int *)piVar6[1];
          iVar2 = *piVar18;
          piVar6[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar6;
          }
          puVar7 = (undefined4 *)piVar6[2];
          piVar18[2] = (int)puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            *(int **)(iVar3 + 0x264) = piVar18;
          }
          else {
            piVar4 = (int *)*puVar7;
            if (piVar6 == piVar4) {
              *puVar7 = piVar18;
            }
            if (piVar6 != piVar4) {
              puVar7[1] = piVar18;
            }
          }
          *piVar18 = (int)piVar6;
          piVar6[2] = (int)piVar18;
          piVar6 = (int *)*piVar13;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      piVar6[3] = 1;
      piVar6 = (int *)piVar13[2];
      piVar18 = piVar13;
LAB_0c21d15e:
      piVar13 = piVar6;
    } while (piVar18[3] == 0);
    piVar18[3] = 0;
  }
LAB_0c21d0f6:
  FUN_0c21eaec(*(undefined4 *)(iVar3 + 0x268),*(undefined4 *)((int)uVar19 + 0x20));
  iVar2 = cardBag((int)uVar19);
  return iVar2;
}


