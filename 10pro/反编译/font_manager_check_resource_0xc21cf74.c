// font_manager_check_resource @ 0xc21cf74  (thumb)

/* WARNING: Instruction at (ram,0x0c21d054) overlaps instruction at (ram,0x0c21d052)
    */

int font_manager_check_resource(void)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int in_r3;
  int *piVar9;
  int iVar10;
  int *unaff_r4;
  undefined4 unaff_r5;
  int *piVar11;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_r12;
  undefined4 uVar12;
  undefined4 uVar13;
  char cVar14;
  char cVar15;
  char in_OV;
  bool bVar16;
  char cVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  longlong lVar21;
  undefined8 uVar22;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  uVar22 = CONCAT44(unaff_r9,unaff_r8);
  piVar2 = (int *)FUN_0c129998();
  puVar6 = (undefined4 *)&stack0xfffffff8;
  do {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    bVar16 = true;
    cVar14 = '\0';
    uVar12 = 0xc21cf8d;
    FUN_0c124180(0x2cb3dd54,0x318);
    piVar7 = unaff_r4;
    piVar18 = puVar6;
    if (bVar16 || cVar14 != in_OV) {
LAB_0c21d038:
      iVar3 = FUN_0c141fe0(1,piVar18);
      if (iVar3 == 0) {
code_r0x0c21d044:
        return *piVar18 * 1000000000 + piVar18[2];
      }
      uVar13 = 0xc21d06b;
      uVar20 = FUN_0c124180(0x2cb3dd84,0x21,0);
      in_OV = SBORROW4(in_r3,0x9a);
      in_r3 = in_r3 + -0x9a;
      cVar14 = in_r3 < 0;
      bVar16 = in_r3 == 0;
      unaff_r4 = piVar7;
    }
    else {
      cVar14 = SBORROW4((int)unaff_r4,0xb3);
      *(undefined4 *)((int)puVar6 + -4) = uVar12;
      piVar18 = (int *)((int)puVar6 + -8);
      *piVar18 = (int)puVar6;
      iVar3 = FUN_0c144fa0();
      if (iVar3 == 0) {
        return 0;
      }
      bVar16 = true;
      cVar15 = '\0';
      uVar12 = 0xc21cfa9;
      FUN_0c124180(0x2cb3dd54,0x31d);
      if (bVar16 || cVar15 != cVar14) goto code_r0x0c21d044;
      in_OV = SBORROW4((int)unaff_r4,0xb3);
      *(undefined4 *)((int)puVar6 + -0xc) = uVar12;
      puVar19 = (undefined4 *)((int)puVar6 + -0x10);
      *puVar19 = piVar18;
      iVar3 = KZp();
      if (iVar3 == 0) {
        return 0;
      }
      piVar7 = (int *)0x0;
      bVar16 = true;
      cVar14 = '\0';
      uVar13 = 0xc21cfc5;
      uVar20 = FUN_0c124180(0x2cb3dd54,0x327);
      uVar12 = (undefined4)((ulonglong)uVar20 >> 0x20);
      piVar11 = (int *)uVar20;
      piVar18 = puVar19;
      if (!bVar16 && cVar14 == in_OV) {
        *(undefined4 *)((int)puVar6 + -0x14) = uVar13;
        *(undefined8 *)((int)puVar6 + -0x1c) = uVar22;
        *(undefined4 **)((int)puVar6 + -0x20) = puVar19;
        *(undefined8 *)((int)puVar6 + -0x28) = uVar1;
        *(int **)((int)puVar6 + -0x2c) = unaff_r4;
        lVar21 = font_utils_json_get_font_family_config(0);
        puVar19 = (undefined4 *)0x3b9aca00;
        lVar21 = lVar21 + CONCAT44(in_r3,piVar7);
        uVar22 = FUN_0c67e7f8((int)lVar21,(int)((ulonglong)lVar21 >> 0x20),1000000000,0);
        iVar3 = (int)uVar22;
        *(undefined8 *)((int)puVar6 + -0x40) = uVar22;
        *(undefined4 **)((int)puVar6 + -0x38) = puVar19;
        iVar4 = FUN_0c1299e4(piVar11,uVar12,(undefined1 *)((int)puVar6 + -0x40));
        if (iVar4 == 0) {
          return 0;
        }
        cVar14 = SBORROW4(iVar4,0x6e);
        if (iVar4 == 0x6e) {
          return -0x6e;
        }
        cVar17 = true;
        cVar15 = '\0';
        piVar18 = (int *)0xc21d025;
        FUN_0c124180(0x2cb3dd54,0x34a);
        uVar1 = CONCAT44(in_r12,uVar12);
        if (!(bool)cVar17 && cVar15 == cVar14) {
          in_r3 = (int)puVar19 + -0x9a;
          *(int **)((int)puVar6 + -0x44) = piVar18;
          *(undefined1 **)((int)puVar6 + -0x48) = (undefined1 *)((int)puVar6 + -0x40);
          *(int **)((int)puVar6 + -0x4c) = piVar7;
          piVar18 = (int *)((int)puVar6 + -0x60);
          uVar1 = uVar20;
          goto LAB_0c21d038;
        }
        goto LAB_0c21d0d4;
      }
    }
    iVar4 = (int)((ulonglong)uVar20 >> 0x20);
    piVar2 = (int *)uVar20;
    puVar6 = piVar18;
  } while (bVar16 || cVar14 != in_OV);
  piVar18[-1] = uVar13;
  piVar18[-2] = (int)uVar22;
  piVar18[-3] = (int)piVar18;
  *(undefined8 *)(piVar18 + -5) = uVar1;
  piVar18[-6] = (int)unaff_r4;
  piVar11 = (int *)piVar2[1];
  if ((int *)*piVar2 == (int *)0x0) {
    piVar7 = (int *)piVar2[2];
    iVar3 = piVar2[3];
    if (piVar11 != (int *)0x0) goto LAB_0c21d110;
  }
  else {
    if (piVar11 != (int *)0x0) {
      do {
        piVar18 = piVar11;
        piVar11 = (int *)*piVar18;
      } while ((int *)*piVar18 != (int *)0x0);
      piVar11 = (int *)piVar18[1];
      piVar7 = (int *)piVar18[2];
      iVar3 = piVar18[3];
      if (piVar11 != (int *)0x0) {
        piVar11[2] = (int)piVar7;
      }
      if (piVar7 == (int *)0x0) {
        *(int **)(iVar4 + 0x264) = piVar11;
      }
      else {
        piVar9 = (int *)*piVar7;
        if (piVar18 == piVar9) {
          *piVar7 = (int)piVar11;
        }
        if (piVar18 != piVar9) {
          piVar7[1] = (int)piVar11;
        }
      }
      if (piVar2 == (int *)piVar18[2]) {
        piVar7 = piVar18;
      }
      iVar5 = piVar2[1];
      iVar8 = piVar2[2];
      iVar10 = piVar2[3];
      *piVar18 = *piVar2;
      piVar18[1] = iVar5;
      piVar18[2] = iVar8;
      piVar18[3] = iVar10;
      puVar19 = (undefined4 *)piVar2[2];
      if (puVar19 == (undefined4 *)0x0) {
        *(int **)(iVar4 + 0x264) = piVar18;
      }
      else {
        cVar17 = piVar2 == (int *)*puVar19;
        uVar1 = uVar20;
        if ((bool)cVar17) {
          *puVar19 = piVar18;
        }
LAB_0c21d0d4:
        uVar20 = uVar1;
        if (cVar17 == '\0') {
          puVar19[1] = piVar18;
        }
      }
      *(int **)(*(int *)uVar20 + 8) = piVar18;
      iVar4 = ((int *)uVar20)[1];
      piVar2 = piVar7;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar18;
      }
      for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[2]) {
      }
      goto joined_r0x0c21d126;
    }
    piVar7 = (int *)piVar2[2];
    iVar3 = piVar2[3];
    piVar11 = (int *)*piVar2;
LAB_0c21d110:
    piVar11[2] = (int)piVar7;
  }
  if (piVar7 == (int *)0x0) {
    *(int **)(iVar4 + 0x264) = piVar11;
  }
  else {
    piVar18 = (int *)*piVar7;
    if (piVar2 == piVar18) {
      *piVar7 = (int)piVar11;
    }
    if (piVar2 != piVar18) {
      piVar7[1] = (int)piVar11;
    }
  }
joined_r0x0c21d126:
  iVar4 = (int)((ulonglong)uVar20 >> 0x20);
  if (iVar3 == 0) {
    piVar2 = piVar7;
    if (piVar11 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar7 = *(int **)(iVar4 + 0x264);
      if (piVar7 == piVar11) {
joined_r0x0c21d1c2:
        if (piVar7 != (int *)0x0) {
          piVar7[3] = 0;
        }
        goto LAB_0c21d0f6;
      }
      piVar7 = (int *)*piVar2;
      if (piVar7 == piVar11) {
        piVar7 = (int *)piVar2[1];
        if (piVar7[3] == 1) {
          piVar7[3] = 0;
          piVar18 = (int *)piVar2[1];
          piVar2[3] = 1;
          iVar3 = *piVar18;
          piVar2[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar2;
          }
          puVar6 = (undefined4 *)piVar2[2];
          piVar18[2] = (int)puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            *(int **)(iVar4 + 0x264) = piVar18;
          }
          else {
            piVar7 = (int *)*puVar6;
            if (piVar7 == piVar2) {
              *puVar6 = piVar18;
            }
            if (piVar7 != piVar2) {
              puVar6[1] = piVar18;
            }
          }
          *piVar18 = (int)piVar2;
          piVar7 = (int *)piVar2[1];
          piVar2[2] = (int)piVar18;
        }
        iVar3 = *piVar7;
        if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) == 0)) {
          if ((piVar7[1] == 0) || (*(int *)(piVar7[1] + 0xc) == 0)) goto LAB_0c21d154;
        }
        else if ((piVar7[1] == 0) || (*(int *)(piVar7[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar3 + 0xc) = 0;
          iVar5 = *piVar7;
          piVar7[3] = 1;
          iVar3 = *(int *)(iVar5 + 4);
          *piVar7 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar7;
          }
          piVar18 = (int *)piVar7[2];
          *(int **)(iVar5 + 8) = piVar18;
          if (piVar18 == (int *)0x0) {
            *(int *)(iVar4 + 0x264) = iVar5;
          }
          else {
            piVar11 = (int *)*piVar18;
            if (piVar7 == piVar11) {
              *piVar18 = iVar5;
            }
            if (piVar7 != piVar11) {
              piVar18[1] = iVar5;
            }
          }
          *(int **)(iVar5 + 4) = piVar7;
          piVar7[2] = iVar5;
          piVar7 = (int *)piVar2[1];
        }
        piVar7[3] = piVar2[3];
        piVar2[3] = 0;
        if (piVar7[1] != 0) {
          *(undefined4 *)(piVar7[1] + 0xc) = 0;
        }
        piVar7 = (int *)piVar2[1];
        iVar3 = *piVar7;
        piVar2[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar2;
        }
        puVar6 = (undefined4 *)piVar2[2];
        piVar7[2] = (int)puVar6;
        if (puVar6 == (undefined4 *)0x0) {
          *(int **)(iVar4 + 0x264) = piVar7;
        }
        else {
          piVar18 = (int *)*puVar6;
          if (piVar18 == piVar2) {
            *puVar6 = piVar7;
          }
          if (piVar18 != piVar2) {
            puVar6[1] = piVar7;
          }
        }
        *piVar7 = (int)piVar2;
        piVar2[2] = (int)piVar7;
        piVar7 = *(int **)(iVar4 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (piVar7[3] == 1) {
        piVar7[3] = 0;
        iVar3 = *piVar2;
        piVar2[3] = 1;
        iVar5 = *(int *)(iVar3 + 4);
        *piVar2 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar2;
        }
        piVar7 = (int *)piVar2[2];
        *(int **)(iVar3 + 8) = piVar7;
        if (piVar7 == (int *)0x0) {
          *(int *)(iVar4 + 0x264) = iVar3;
        }
        else {
          piVar18 = (int *)*piVar7;
          if (piVar18 == piVar2) {
            *piVar7 = iVar3;
          }
          if (piVar18 != piVar2) {
            piVar7[1] = iVar3;
          }
        }
        *(int **)(iVar3 + 4) = piVar2;
        piVar7 = (int *)*piVar2;
        piVar2[2] = iVar3;
      }
      iVar3 = *piVar7;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
LAB_0c21d274:
        piVar7[3] = piVar2[3];
        piVar2[3] = 0;
        if (*piVar7 != 0) {
          *(undefined4 *)(*piVar7 + 0xc) = 0;
        }
        iVar5 = *piVar2;
        iVar3 = *(int *)(iVar5 + 4);
        *piVar2 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar2;
        }
        piVar7 = (int *)piVar2[2];
        *(int **)(iVar5 + 8) = piVar7;
        if (piVar7 == (int *)0x0) {
          *(int *)(iVar4 + 0x264) = iVar5;
        }
        else {
          piVar18 = (int *)*piVar7;
          if (piVar2 == piVar18) {
            *piVar7 = iVar5;
          }
          if (piVar2 != piVar18) {
            piVar7[1] = iVar5;
          }
        }
        *(int **)(iVar5 + 4) = piVar2;
        piVar2[2] = iVar5;
        piVar7 = *(int **)(iVar4 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      iVar5 = piVar7[1];
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
        if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) == 0)) {
          *(undefined4 *)(iVar5 + 0xc) = 0;
          piVar7[3] = 1;
          piVar18 = (int *)piVar7[1];
          iVar3 = *piVar18;
          piVar7[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar7;
          }
          puVar6 = (undefined4 *)piVar7[2];
          piVar18[2] = (int)puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            *(int **)(iVar4 + 0x264) = piVar18;
          }
          else {
            piVar11 = (int *)*puVar6;
            if (piVar7 == piVar11) {
              *puVar6 = piVar18;
            }
            if (piVar7 != piVar11) {
              puVar6[1] = piVar18;
            }
          }
          *piVar18 = (int)piVar7;
          piVar7[2] = (int)piVar18;
          piVar7 = (int *)*piVar2;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      piVar7[3] = 1;
      piVar7 = (int *)piVar2[2];
      piVar11 = piVar2;
LAB_0c21d15e:
      piVar2 = piVar7;
    } while (piVar11[3] == 0);
    piVar11[3] = 0;
  }
LAB_0c21d0f6:
  FUN_0c21eaec(*(undefined4 *)(iVar4 + 0x268),*(undefined4 *)((int)uVar20 + 0x20));
  iVar3 = cardBag((int)uVar20);
  return iVar3;
}


