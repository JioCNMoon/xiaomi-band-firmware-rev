// FUN_0c21cfc8 @ 0xc21cfc8  (thumb)

/* WARNING: Instruction at (ram,0x0c21d054) overlaps instruction at (ram,0x0c21d052)
    */

int FUN_0c21cfc8(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *unaff_r4;
  int *piVar11;
  undefined4 unaff_r5;
  int *piVar12;
  undefined4 unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r8;
  int iVar13;
  undefined4 unaff_r9;
  undefined4 in_r12;
  undefined4 uVar14;
  undefined4 in_lr;
  int *piVar15;
  char cVar16;
  char cVar17;
  bool bVar18;
  char cVar19;
  longlong lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int aiStack_68 [26];
  
  uVar21 = CONCAT44(unaff_r9,unaff_r8);
  puVar6 = (undefined4 *)register0x00000054;
  uVar22 = CONCAT44(param_2,param_1);
  uVar2 = CONCAT44(unaff_r6,unaff_r5);
code_r0x0c21cfc8:
  uVar1 = uVar22;
  piVar11 = param_3;
  uVar14 = (undefined4)((ulonglong)uVar1 >> 0x20);
  piVar12 = (int *)uVar1;
  puVar6[-1] = in_lr;
  *(undefined8 *)(puVar6 + -3) = uVar21;
  puVar6[-4] = unaff_r7;
  *(undefined8 *)(puVar6 + -6) = uVar2;
  puVar6[-7] = unaff_r4;
  lVar20 = font_utils_json_get_font_family_config(0);
  puVar7 = (undefined4 *)0x3b9aca00;
  lVar20 = lVar20 + CONCAT44(param_4,piVar11);
  uVar21 = FUN_0c67e7f8((int)lVar20,(int)((ulonglong)lVar20 >> 0x20),1000000000,0);
  iVar13 = (int)uVar21;
  *(undefined8 *)(puVar6 + -0xc) = uVar21;
  puVar6[-10] = puVar7;
  iVar3 = FUN_0c1299e4(piVar12,uVar14,puVar6 + -0xc);
  if (iVar3 != 0) {
    cVar19 = SBORROW4(iVar3,0x6e);
    if (iVar3 != 0x6e) {
      cVar17 = true;
      cVar16 = '\0';
      piVar15 = (int *)0xc21d025;
      FUN_0c124180(0x2cb3dd54,0x34a);
      uVar22 = CONCAT44(in_r12,uVar14);
      if (!(bool)cVar17 && cVar16 == cVar19) {
        param_4 = (int)puVar7 + -0x9a;
        puVar6[-0xd] = piVar15;
        puVar6[-0xe] = puVar6 + -0xc;
        puVar6[-0xf] = piVar11;
        piVar12 = puVar6 + -0x14;
LAB_0c21d038:
        iVar3 = FUN_0c141fe0(1,piVar12);
        if (iVar3 == 0) {
code_r0x0c21d044:
          return *piVar12 * 1000000000 + piVar12[2];
        }
        in_lr = 0xc21d06b;
        uVar22 = FUN_0c124180(0x2cb3dd84,0x21,0);
        cVar16 = SBORROW4(param_4,0x9a);
        param_4 = param_4 + -0x9a;
        cVar19 = param_4 < 0;
        bVar18 = param_4 == 0;
        unaff_r7 = piVar12;
        do {
          iVar3 = (int)((ulonglong)uVar22 >> 0x20);
          piVar4 = (int *)uVar22;
          if (!bVar18 && cVar19 == cVar16) {
            unaff_r7[-1] = in_lr;
            unaff_r7[-2] = iVar13;
            unaff_r7[-3] = (int)unaff_r7;
            *(undefined8 *)(unaff_r7 + -5) = uVar1;
            unaff_r7[-6] = (int)piVar11;
            piVar12 = (int *)piVar4[1];
            if ((int *)*piVar4 == (int *)0x0) {
              piVar11 = (int *)piVar4[2];
              iVar13 = piVar4[3];
              if (piVar12 != (int *)0x0) goto LAB_0c21d110;
            }
            else {
              if (piVar12 != (int *)0x0) goto LAB_0c21d08c;
              piVar11 = (int *)piVar4[2];
              iVar13 = piVar4[3];
              piVar12 = (int *)*piVar4;
LAB_0c21d110:
              piVar12[2] = (int)piVar11;
            }
            if (piVar11 == (int *)0x0) {
              *(int **)(iVar3 + 0x264) = piVar12;
            }
            else {
              piVar15 = (int *)*piVar11;
              if (piVar4 == piVar15) {
                *piVar11 = (int)piVar12;
              }
              if (piVar4 != piVar15) {
                piVar11[1] = (int)piVar12;
              }
            }
            goto joined_r0x0c21d126;
          }
          if (piVar4 == (int *)0x0) {
            return 0;
          }
          bVar18 = true;
          cVar19 = '\0';
          uVar14 = 0xc21cf8d;
          FUN_0c124180(0x2cb3dd54,0x318);
          piVar12 = unaff_r7;
          if (bVar18 || cVar19 != cVar16) goto LAB_0c21d038;
          cVar19 = SBORROW4((int)piVar11,0xb3);
          unaff_r7[-1] = uVar14;
          piVar12 = unaff_r7 + -2;
          *piVar12 = (int)unaff_r7;
          iVar3 = FUN_0c144fa0();
          if (iVar3 == 0) {
            return 0;
          }
          bVar18 = true;
          cVar16 = '\0';
          uVar14 = 0xc21cfa9;
          FUN_0c124180(0x2cb3dd54,0x31d);
          if (bVar18 || cVar16 != cVar19) goto code_r0x0c21d044;
          cVar16 = SBORROW4((int)piVar11,0xb3);
          unaff_r7[-3] = uVar14;
          unaff_r7 = unaff_r7 + -4;
          *unaff_r7 = (int)piVar12;
          iVar3 = KZp();
          if (iVar3 == 0) {
            return 0;
          }
          param_3 = (int *)0x0;
          bVar18 = true;
          cVar19 = '\0';
          in_lr = 0xc21cfc5;
          uVar22 = FUN_0c124180(0x2cb3dd54,0x327);
          unaff_r4 = piVar11;
          puVar6 = unaff_r7;
          uVar2 = uVar1;
          if (!bVar18 && cVar19 == cVar16) goto code_r0x0c21cfc8;
        } while( true );
      }
      goto LAB_0c21d0d4;
    }
    iVar3 = -0x6e;
  }
  return iVar3;
LAB_0c21d08c:
  do {
    piVar15 = piVar12;
    piVar12 = (int *)*piVar15;
  } while ((int *)*piVar15 != (int *)0x0);
  piVar12 = (int *)piVar15[1];
  piVar11 = (int *)piVar15[2];
  iVar13 = piVar15[3];
  if (piVar12 != (int *)0x0) {
    piVar12[2] = (int)piVar11;
  }
  if (piVar11 == (int *)0x0) {
    *(int **)(iVar3 + 0x264) = piVar12;
  }
  else {
    piVar9 = (int *)*piVar11;
    if (piVar15 == piVar9) {
      *piVar11 = (int)piVar12;
    }
    if (piVar15 != piVar9) {
      piVar11[1] = (int)piVar12;
    }
  }
  if (piVar4 == (int *)piVar15[2]) {
    piVar11 = piVar15;
  }
  iVar5 = piVar4[1];
  iVar8 = piVar4[2];
  iVar10 = piVar4[3];
  *piVar15 = *piVar4;
  piVar15[1] = iVar5;
  piVar15[2] = iVar8;
  piVar15[3] = iVar10;
  puVar7 = (undefined4 *)piVar4[2];
  if (puVar7 == (undefined4 *)0x0) {
    *(int **)(iVar3 + 0x264) = piVar15;
  }
  else {
    cVar17 = piVar4 == (int *)*puVar7;
    if ((bool)cVar17) {
      *puVar7 = piVar15;
    }
LAB_0c21d0d4:
    if (cVar17 == '\0') {
      puVar7[1] = piVar15;
    }
  }
  *(int **)(*(int *)uVar22 + 8) = piVar15;
  iVar3 = ((int *)uVar22)[1];
  piVar4 = piVar11;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar15;
  }
  for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[2]) {
  }
joined_r0x0c21d126:
  iVar3 = (int)((ulonglong)uVar22 >> 0x20);
  if (iVar13 == 0) {
    piVar15 = piVar11;
    if (piVar12 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar11 = *(int **)(iVar3 + 0x264);
      if (piVar11 == piVar12) {
joined_r0x0c21d1c2:
        if (piVar11 != (int *)0x0) {
          piVar11[3] = 0;
        }
        goto LAB_0c21d0f6;
      }
      piVar11 = (int *)*piVar15;
      if (piVar11 == piVar12) {
        piVar11 = (int *)piVar15[1];
        if (piVar11[3] == 1) {
          piVar11[3] = 0;
          piVar12 = (int *)piVar15[1];
          piVar15[3] = 1;
          iVar13 = *piVar12;
          piVar15[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar15;
          }
          puVar6 = (undefined4 *)piVar15[2];
          piVar12[2] = (int)puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            *(int **)(iVar3 + 0x264) = piVar12;
          }
          else {
            piVar11 = (int *)*puVar6;
            if (piVar11 == piVar15) {
              *puVar6 = piVar12;
            }
            if (piVar11 != piVar15) {
              puVar6[1] = piVar12;
            }
          }
          *piVar12 = (int)piVar15;
          piVar11 = (int *)piVar15[1];
          piVar15[2] = (int)piVar12;
        }
        iVar13 = *piVar11;
        if ((iVar13 == 0) || (*(int *)(iVar13 + 0xc) == 0)) {
          if ((piVar11[1] == 0) || (*(int *)(piVar11[1] + 0xc) == 0)) goto LAB_0c21d154;
        }
        else if ((piVar11[1] == 0) || (*(int *)(piVar11[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar13 + 0xc) = 0;
          iVar5 = *piVar11;
          piVar11[3] = 1;
          iVar13 = *(int *)(iVar5 + 4);
          *piVar11 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar11;
          }
          piVar12 = (int *)piVar11[2];
          *(int **)(iVar5 + 8) = piVar12;
          if (piVar12 == (int *)0x0) {
            *(int *)(iVar3 + 0x264) = iVar5;
          }
          else {
            piVar4 = (int *)*piVar12;
            if (piVar11 == piVar4) {
              *piVar12 = iVar5;
            }
            if (piVar11 != piVar4) {
              piVar12[1] = iVar5;
            }
          }
          *(int **)(iVar5 + 4) = piVar11;
          piVar11[2] = iVar5;
          piVar11 = (int *)piVar15[1];
        }
        piVar11[3] = piVar15[3];
        piVar15[3] = 0;
        if (piVar11[1] != 0) {
          *(undefined4 *)(piVar11[1] + 0xc) = 0;
        }
        piVar12 = (int *)piVar15[1];
        iVar13 = *piVar12;
        piVar15[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar15;
        }
        puVar6 = (undefined4 *)piVar15[2];
        piVar12[2] = (int)puVar6;
        if (puVar6 == (undefined4 *)0x0) {
          *(int **)(iVar3 + 0x264) = piVar12;
        }
        else {
          piVar11 = (int *)*puVar6;
          if (piVar11 == piVar15) {
            *puVar6 = piVar12;
          }
          if (piVar11 != piVar15) {
            puVar6[1] = piVar12;
          }
        }
        *piVar12 = (int)piVar15;
        piVar15[2] = (int)piVar12;
        piVar11 = *(int **)(iVar3 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (piVar11[3] == 1) {
        piVar11[3] = 0;
        iVar13 = *piVar15;
        piVar15[3] = 1;
        iVar5 = *(int *)(iVar13 + 4);
        *piVar15 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar15;
        }
        piVar12 = (int *)piVar15[2];
        *(int **)(iVar13 + 8) = piVar12;
        if (piVar12 == (int *)0x0) {
          *(int *)(iVar3 + 0x264) = iVar13;
        }
        else {
          piVar11 = (int *)*piVar12;
          if (piVar11 == piVar15) {
            *piVar12 = iVar13;
          }
          if (piVar11 != piVar15) {
            piVar12[1] = iVar13;
          }
        }
        *(int **)(iVar13 + 4) = piVar15;
        piVar11 = (int *)*piVar15;
        piVar15[2] = iVar13;
      }
      iVar13 = *piVar11;
      if ((iVar13 != 0) && (*(int *)(iVar13 + 0xc) != 0)) {
LAB_0c21d274:
        piVar11[3] = piVar15[3];
        piVar15[3] = 0;
        if (*piVar11 != 0) {
          *(undefined4 *)(*piVar11 + 0xc) = 0;
        }
        iVar5 = *piVar15;
        iVar13 = *(int *)(iVar5 + 4);
        *piVar15 = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar15;
        }
        piVar12 = (int *)piVar15[2];
        *(int **)(iVar5 + 8) = piVar12;
        if (piVar12 == (int *)0x0) {
          *(int *)(iVar3 + 0x264) = iVar5;
        }
        else {
          piVar11 = (int *)*piVar12;
          if (piVar15 == piVar11) {
            *piVar12 = iVar5;
          }
          if (piVar15 != piVar11) {
            piVar12[1] = iVar5;
          }
        }
        *(int **)(iVar5 + 4) = piVar15;
        piVar15[2] = iVar5;
        piVar11 = *(int **)(iVar3 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      iVar5 = piVar11[1];
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
        if ((iVar13 == 0) || (*(int *)(iVar13 + 0xc) == 0)) {
          *(undefined4 *)(iVar5 + 0xc) = 0;
          piVar11[3] = 1;
          piVar12 = (int *)piVar11[1];
          iVar13 = *piVar12;
          piVar11[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar12[2] = (int)puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            *(int **)(iVar3 + 0x264) = piVar12;
          }
          else {
            piVar4 = (int *)*puVar6;
            if (piVar11 == piVar4) {
              *puVar6 = piVar12;
            }
            if (piVar11 != piVar4) {
              puVar6[1] = piVar12;
            }
          }
          *piVar12 = (int)piVar11;
          piVar11[2] = (int)piVar12;
          piVar11 = (int *)*piVar15;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      piVar11[3] = 1;
      piVar11 = (int *)piVar15[2];
      piVar12 = piVar15;
LAB_0c21d15e:
      piVar15 = piVar11;
    } while (piVar12[3] == 0);
    piVar12[3] = 0;
  }
LAB_0c21d0f6:
  FUN_0c21eaec(*(undefined4 *)(iVar3 + 0x268),*(undefined4 *)((int)uVar22 + 0x20));
  iVar13 = cardBag((int)uVar22);
  return iVar13;
}


