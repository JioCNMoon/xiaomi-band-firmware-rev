// font_utils_json_get_font_family_config @ 0xc21d034  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c21d054) overlaps instruction at (ram,0x0c21d052)
    */

int font_utils_json_get_font_family_config(void)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_r3;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *unaff_r4;
  int *piVar10;
  undefined4 unaff_r5;
  int *piVar11;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  int iVar12;
  undefined4 unaff_r9;
  undefined4 in_r12;
  undefined4 *puVar13;
  int *in_lr;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  bool bVar17;
  char cVar18;
  longlong lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int aiStack_58 [22];
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  uVar20 = CONCAT44(unaff_r9,unaff_r8);
code_r0x0c21d034:
  *(int **)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r4;
  piVar3 = (int *)((int)register0x00000054 + -0x20);
LAB_0c21d038:
  iVar2 = _z(1,piVar3);
  if (iVar2 == 0) {
code_r0x0c21d044:
    return *piVar3 * 1000000000 + piVar3[2];
  }
  uVar14 = 0xc21d06b;
  uVar21 = func_0x0c124180(0x2cb3dd84,0x21,0);
  cVar18 = SBORROW4(in_r3,0x9a);
  in_r3 = in_r3 + -0x9a;
  cVar16 = in_r3 < 0;
  bVar17 = in_r3 == 0;
  piVar7 = piVar3;
  do {
    puVar13 = piVar7;
    iVar2 = (int)((ulonglong)uVar21 >> 0x20);
    piVar3 = (int *)uVar21;
    if (!bVar17 && cVar16 == cVar18) {
      puVar13[-1] = uVar14;
      puVar13[-2] = (int)uVar20;
      puVar13[-3] = puVar13;
      *(undefined8 *)(puVar13 + -5) = uVar1;
      puVar13[-6] = unaff_r4;
      piVar11 = (int *)piVar3[1];
      if ((int *)*piVar3 == (int *)0x0) {
        piVar10 = (int *)piVar3[2];
        iVar12 = piVar3[3];
        if (piVar11 != (int *)0x0) goto LAB_0c21d110;
      }
      else {
        if (piVar11 != (int *)0x0) break;
        piVar10 = (int *)piVar3[2];
        iVar12 = piVar3[3];
        piVar11 = (int *)*piVar3;
LAB_0c21d110:
        piVar11[2] = (int)piVar10;
      }
      if (piVar10 == (int *)0x0) {
        *(int **)(iVar2 + 0x264) = piVar11;
      }
      else {
        piVar7 = (int *)*piVar10;
        if (piVar3 == piVar7) {
          *piVar10 = (int)piVar11;
        }
        if (piVar3 != piVar7) {
          piVar10[1] = (int)piVar11;
        }
      }
      goto joined_r0x0c21d126;
    }
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    bVar17 = true;
    cVar16 = '\0';
    uVar14 = 0xc21cf8d;
    func_0x0c124180(0x2cb3dd54,0x318);
    piVar3 = puVar13;
    if (bVar17 || cVar16 != cVar18) goto LAB_0c21d038;
    cVar16 = SBORROW4((int)unaff_r4,0xb3);
    puVar13[-1] = uVar14;
    piVar3 = puVar13 + -2;
    *piVar3 = (int)puVar13;
    iVar2 = func_0x0c144fa0();
    if (iVar2 == 0) {
      return 0;
    }
    bVar17 = true;
    cVar18 = '\0';
    uVar14 = 0xc21cfa9;
    func_0x0c124180(0x2cb3dd54,0x31d);
    if (bVar17 || cVar18 != cVar16) goto code_r0x0c21d044;
    cVar18 = SBORROW4((int)unaff_r4,0xb3);
    puVar13[-3] = uVar14;
    piVar7 = puVar13 + -4;
    *piVar7 = (int)piVar3;
    iVar2 = KZp();
    if (iVar2 == 0) {
      return 0;
    }
    piVar10 = (int *)0x0;
    bVar17 = true;
    cVar16 = '\0';
    uVar14 = 0xc21cfc5;
    uVar21 = func_0x0c124180(0x2cb3dd54,0x327);
    uVar4 = (undefined4)((ulonglong)uVar21 >> 0x20);
    piVar11 = (int *)uVar21;
    if (!bVar17 && cVar16 == cVar18) {
      puVar13[-5] = uVar14;
      *(undefined8 *)(puVar13 + -7) = uVar20;
      puVar13[-8] = piVar7;
      *(undefined8 *)(puVar13 + -10) = uVar1;
      puVar13[-0xb] = unaff_r4;
      register0x00000054 = (BADSPACEBASE *)(puVar13 + -0x10);
      unaff_r7 = puVar13 + -0x10;
      lVar19 = font_utils_json_get_font_family_config(0);
      puVar9 = (undefined4 *)0x3b9aca00;
      lVar19 = lVar19 + CONCAT44(in_r3,piVar10);
      uVar20 = func_0x0c67e7f8((int)lVar19,(int)((ulonglong)lVar19 >> 0x20),1000000000,0);
      iVar12 = (int)uVar20;
      *(undefined8 *)(puVar13 + -0x10) = uVar20;
      puVar13[-0xe] = puVar9;
      iVar2 = func_0x0c1299e4(piVar11,uVar4,puVar13 + -0x10);
      if (iVar2 != 0) {
        cVar18 = SBORROW4(iVar2,0x6e);
        if (iVar2 != 0x6e) {
          cVar16 = true;
          cVar15 = '\0';
          in_lr = (int *)0xc21d025;
          func_0x0c124180(0x2cb3dd54,0x34a);
          uVar1 = CONCAT44(in_r12,uVar4);
          if ((bool)cVar16 || cVar15 != cVar18) goto LAB_0c21d0d4;
          in_r3 = (int)puVar9 + -0x9a;
          unaff_r4 = piVar10;
          uVar1 = uVar21;
          goto code_r0x0c21d034;
        }
        iVar2 = -0x6e;
      }
      return iVar2;
    }
  } while( true );
  do {
    in_lr = piVar11;
    piVar11 = (int *)*in_lr;
  } while ((int *)*in_lr != (int *)0x0);
  piVar11 = (int *)in_lr[1];
  piVar10 = (int *)in_lr[2];
  iVar12 = in_lr[3];
  if (piVar11 != (int *)0x0) {
    piVar11[2] = (int)piVar10;
  }
  if (piVar10 == (int *)0x0) {
    *(int **)(iVar2 + 0x264) = piVar11;
  }
  else {
    piVar7 = (int *)*piVar10;
    if (in_lr == piVar7) {
      *piVar10 = (int)piVar11;
    }
    if (in_lr != piVar7) {
      piVar10[1] = (int)piVar11;
    }
  }
  if (piVar3 == (int *)in_lr[2]) {
    piVar10 = in_lr;
  }
  iVar5 = piVar3[1];
  iVar6 = piVar3[2];
  iVar8 = piVar3[3];
  *in_lr = *piVar3;
  in_lr[1] = iVar5;
  in_lr[2] = iVar6;
  in_lr[3] = iVar8;
  puVar9 = (undefined4 *)piVar3[2];
  if (puVar9 == (undefined4 *)0x0) {
    *(int **)(iVar2 + 0x264) = in_lr;
  }
  else {
    cVar16 = piVar3 == (int *)*puVar9;
    uVar1 = uVar21;
    if ((bool)cVar16) {
      *puVar9 = in_lr;
    }
LAB_0c21d0d4:
    uVar21 = uVar1;
    if (cVar16 == '\0') {
      puVar9[1] = in_lr;
    }
  }
  *(int **)(*(int *)uVar21 + 8) = in_lr;
  iVar2 = ((int *)uVar21)[1];
  piVar3 = piVar10;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = in_lr;
  }
  for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2]) {
  }
joined_r0x0c21d126:
  iVar2 = (int)((ulonglong)uVar21 >> 0x20);
  if (iVar12 == 0) {
    piVar3 = piVar10;
    if (piVar11 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar7 = *(int **)(iVar2 + 0x264);
      if (piVar7 == piVar11) {
joined_r0x0c21d1c2:
        if (piVar7 != (int *)0x0) {
          piVar7[3] = 0;
        }
        goto LAB_0c21d0f6;
      }
      piVar7 = (int *)*piVar3;
      if (piVar7 == piVar11) {
        piVar7 = (int *)piVar3[1];
        if (piVar7[3] == 1) {
          piVar7[3] = 0;
          piVar11 = (int *)piVar3[1];
          piVar3[3] = 1;
          iVar12 = *piVar11;
          piVar3[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar3;
          }
          puVar9 = (undefined4 *)piVar3[2];
          piVar11[2] = (int)puVar9;
          if (puVar9 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x264) = piVar11;
          }
          else {
            piVar7 = (int *)*puVar9;
            if (piVar7 == piVar3) {
              *puVar9 = piVar11;
            }
            if (piVar7 != piVar3) {
              puVar9[1] = piVar11;
            }
          }
          *piVar11 = (int)piVar3;
          piVar7 = (int *)piVar3[1];
          piVar3[2] = (int)piVar11;
        }
        iVar12 = *piVar7;
        if ((iVar12 == 0) || (*(int *)(iVar12 + 0xc) == 0)) {
          if ((piVar7[1] == 0) || (*(int *)(piVar7[1] + 0xc) == 0)) goto LAB_0c21d154;
        }
        else if ((piVar7[1] == 0) || (*(int *)(piVar7[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar12 + 0xc) = 0;
          iVar5 = *piVar7;
          piVar7[3] = 1;
          iVar12 = *(int *)(iVar5 + 4);
          *piVar7 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar7;
          }
          piVar11 = (int *)piVar7[2];
          *(int **)(iVar5 + 8) = piVar11;
          if (piVar11 == (int *)0x0) {
            *(int *)(iVar2 + 0x264) = iVar5;
          }
          else {
            piVar10 = (int *)*piVar11;
            if (piVar7 == piVar10) {
              *piVar11 = iVar5;
            }
            if (piVar7 != piVar10) {
              piVar11[1] = iVar5;
            }
          }
          *(int **)(iVar5 + 4) = piVar7;
          piVar7[2] = iVar5;
          piVar7 = (int *)piVar3[1];
        }
        piVar7[3] = piVar3[3];
        piVar3[3] = 0;
        if (piVar7[1] != 0) {
          *(undefined4 *)(piVar7[1] + 0xc) = 0;
        }
        piVar7 = (int *)piVar3[1];
        iVar12 = *piVar7;
        piVar3[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar3;
        }
        puVar9 = (undefined4 *)piVar3[2];
        piVar7[2] = (int)puVar9;
        if (puVar9 == (undefined4 *)0x0) {
          *(int **)(iVar2 + 0x264) = piVar7;
        }
        else {
          piVar11 = (int *)*puVar9;
          if (piVar11 == piVar3) {
            *puVar9 = piVar7;
          }
          if (piVar11 != piVar3) {
            puVar9[1] = piVar7;
          }
        }
        *piVar7 = (int)piVar3;
        piVar3[2] = (int)piVar7;
        piVar7 = *(int **)(iVar2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (piVar7[3] == 1) {
        piVar7[3] = 0;
        iVar12 = *piVar3;
        piVar3[3] = 1;
        iVar5 = *(int *)(iVar12 + 4);
        *piVar3 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar3;
        }
        piVar7 = (int *)piVar3[2];
        *(int **)(iVar12 + 8) = piVar7;
        if (piVar7 == (int *)0x0) {
          *(int *)(iVar2 + 0x264) = iVar12;
        }
        else {
          piVar11 = (int *)*piVar7;
          if (piVar11 == piVar3) {
            *piVar7 = iVar12;
          }
          if (piVar11 != piVar3) {
            piVar7[1] = iVar12;
          }
        }
        *(int **)(iVar12 + 4) = piVar3;
        piVar7 = (int *)*piVar3;
        piVar3[2] = iVar12;
      }
      iVar12 = *piVar7;
      if ((iVar12 != 0) && (*(int *)(iVar12 + 0xc) != 0)) {
LAB_0c21d274:
        piVar7[3] = piVar3[3];
        piVar3[3] = 0;
        if (*piVar7 != 0) {
          *(undefined4 *)(*piVar7 + 0xc) = 0;
        }
        iVar5 = *piVar3;
        iVar12 = *(int *)(iVar5 + 4);
        *piVar3 = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar3;
        }
        piVar7 = (int *)piVar3[2];
        *(int **)(iVar5 + 8) = piVar7;
        if (piVar7 == (int *)0x0) {
          *(int *)(iVar2 + 0x264) = iVar5;
        }
        else {
          piVar11 = (int *)*piVar7;
          if (piVar3 == piVar11) {
            *piVar7 = iVar5;
          }
          if (piVar3 != piVar11) {
            piVar7[1] = iVar5;
          }
        }
        *(int **)(iVar5 + 4) = piVar3;
        piVar3[2] = iVar5;
        piVar7 = *(int **)(iVar2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      iVar5 = piVar7[1];
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
        if ((iVar12 == 0) || (*(int *)(iVar12 + 0xc) == 0)) {
          *(undefined4 *)(iVar5 + 0xc) = 0;
          piVar7[3] = 1;
          piVar11 = (int *)piVar7[1];
          iVar12 = *piVar11;
          piVar7[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar7;
          }
          puVar9 = (undefined4 *)piVar7[2];
          piVar11[2] = (int)puVar9;
          if (puVar9 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x264) = piVar11;
          }
          else {
            piVar10 = (int *)*puVar9;
            if (piVar7 == piVar10) {
              *puVar9 = piVar11;
            }
            if (piVar7 != piVar10) {
              puVar9[1] = piVar11;
            }
          }
          *piVar11 = (int)piVar7;
          piVar7[2] = (int)piVar11;
          piVar7 = (int *)*piVar3;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      piVar7[3] = 1;
      piVar10 = (int *)piVar3[2];
      piVar11 = piVar3;
LAB_0c21d15e:
      piVar3 = piVar10;
    } while (piVar11[3] == 0);
    piVar11[3] = 0;
  }
LAB_0c21d0f6:
  func_0x0c21eaec(*(undefined4 *)(iVar2 + 0x268),*(undefined4 *)((int)uVar21 + 0x20));
  iVar2 = func_0x0c21e0fc((int)uVar21);
  return iVar2;
}


