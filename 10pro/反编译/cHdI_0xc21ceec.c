// cHdI @ 0xc21ceec  (thumb)

/* WARNING: Instruction at (ram,0x0c21d054) overlaps instruction at (ram,0x0c21d052)
    */

int cHdI(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 unaff_r5;
  int *piVar13;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_r12;
  undefined4 uVar14;
  int *piVar15;
  char cVar16;
  undefined1 uVar17;
  bool bVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  longlong lVar22;
  undefined8 uVar23;
  undefined1 auStack_28 [8];
  int *piStack_20;
  undefined4 uStack_10;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  uVar23 = CONCAT44(unaff_r9,unaff_r8);
  puVar6 = &uStack_10;
  uStack_10 = param_4;
  do {
    iVar2 = callback(param_1);
    cVar20 = SCARRY4(iVar2,1);
    iVar10 = iVar2 + 1;
    if (iVar10 != 0) {
      if (iVar2 == 0) {
        return 0;
      }
      break;
    }
    piVar7 = (int *)FUN_0c1245bc();
    iVar10 = *piVar7;
    cVar20 = SBORROW4(iVar10,4);
  } while (iVar10 == 4);
  piVar7 = (int *)0x0;
  uVar17 = true;
  cVar16 = '\0';
  uVar14 = 0xc21cf19;
  uVar21 = FUN_0c124180(0x2cb3dd54,0x290);
  if (!(bool)uVar17 && cVar16 == cVar20) {
    piStack_20 = param_1;
    iVar2 = FUN_0c12990c(auStack_28);
    if (iVar2 != 0) {
      return -iVar2;
    }
    iVar2 = FUN_0c129944(auStack_28,1);
    if ((iVar2 == 0) && (iVar2 = FUN_0c129968((int)uVar21,auStack_28), iVar2 == 0)) {
      iVar2 = FUN_0c129930(auStack_28);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0c129998((int)uVar21);
    }
    FUN_0c129930(auStack_28);
    return -iVar2;
  }
  while( true ) {
    uVar4 = (undefined4)((ulonglong)uVar21 >> 0x20);
    piVar13 = (int *)uVar21;
    piVar15 = puVar6;
    if ((bool)uVar17 || cVar16 != cVar20) goto LAB_0c21d070;
    puVar6[-1] = uVar14;
    *(undefined8 *)(puVar6 + -3) = uVar23;
    puVar6[-4] = puVar6;
    *(undefined8 *)(puVar6 + -6) = uVar1;
    puVar6[-7] = param_1;
    lVar22 = font_utils_json_get_font_family_config(0);
    puVar8 = (undefined4 *)0x3b9aca00;
    lVar22 = lVar22 + CONCAT44(iVar10,piVar7);
    uVar23 = FUN_0c67e7f8((int)lVar22,(int)((ulonglong)lVar22 >> 0x20),1000000000,0);
    iVar2 = (int)uVar23;
    *(undefined8 *)(puVar6 + -0xc) = uVar23;
    puVar6[-10] = puVar8;
    iVar10 = FUN_0c1299e4(piVar13,uVar4,puVar6 + -0xc);
    if (iVar10 == 0) {
      return 0;
    }
    cVar20 = SBORROW4(iVar10,0x6e);
    if (iVar10 == 0x6e) {
      return -0x6e;
    }
    cVar19 = true;
    cVar16 = '\0';
    piVar15 = (int *)0xc21d025;
    FUN_0c124180(0x2cb3dd54,0x34a);
    uVar1 = CONCAT44(in_r12,uVar4);
    if ((bool)cVar19 || cVar16 != cVar20) break;
    iVar10 = (int)puVar8 + -0x9a;
    puVar6[-0xd] = piVar15;
    puVar6[-0xe] = puVar6 + -0xc;
    puVar6[-0xf] = piVar7;
    param_1 = piVar7;
    piVar7 = puVar6 + -0x14;
    uVar1 = uVar21;
    do {
      iVar2 = FUN_0c141fe0(1,piVar7);
      if (iVar2 == 0) goto code_r0x0c21d044;
      uVar14 = 0xc21d06b;
      uVar21 = FUN_0c124180(0x2cb3dd84,0x21,0);
      cVar20 = SBORROW4(iVar10,0x9a);
      iVar10 = iVar10 + -0x9a;
      cVar16 = iVar10 < 0;
      uVar17 = iVar10 == 0;
      piVar15 = piVar7;
LAB_0c21d070:
      iVar5 = (int)((ulonglong)uVar21 >> 0x20);
      piVar3 = (int *)uVar21;
      if (!(bool)uVar17 && cVar16 == cVar20) {
        *(undefined4 *)((int)piVar15 + -4) = uVar14;
        *(int *)((int)piVar15 + -8) = (int)uVar23;
        *(int **)((int)piVar15 + -0xc) = piVar15;
        *(undefined8 *)((int)piVar15 + -0x14) = uVar1;
        *(int **)((int)piVar15 + -0x18) = param_1;
        piVar13 = (int *)piVar3[1];
        if ((int *)*piVar3 == (int *)0x0) {
          piVar7 = (int *)piVar3[2];
          iVar2 = piVar3[3];
          if (piVar13 != (int *)0x0) goto LAB_0c21d110;
        }
        else {
          if (piVar13 != (int *)0x0) goto LAB_0c21d08c;
          piVar7 = (int *)piVar3[2];
          iVar2 = piVar3[3];
          piVar13 = (int *)*piVar3;
LAB_0c21d110:
          piVar13[2] = (int)piVar7;
        }
        if (piVar7 == (int *)0x0) {
          *(int **)(iVar5 + 0x264) = piVar13;
        }
        else {
          piVar15 = (int *)*piVar7;
          if (piVar3 == piVar15) {
            *piVar7 = (int)piVar13;
          }
          if (piVar3 != piVar15) {
            piVar7[1] = (int)piVar13;
          }
        }
        goto joined_r0x0c21d0f4;
      }
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      bVar18 = true;
      cVar16 = '\0';
      uVar14 = 0xc21cf8d;
      FUN_0c124180(0x2cb3dd54,0x318);
      piVar7 = piVar15;
    } while (bVar18 || cVar16 != cVar20);
    cVar20 = SBORROW4((int)param_1,0xb3);
    *(undefined4 *)((int)piVar15 + -4) = uVar14;
    piVar7 = (int *)((int)piVar15 + -8);
    *piVar7 = (int)piVar15;
    iVar2 = FUN_0c144fa0();
    if (iVar2 == 0) {
      return 0;
    }
    bVar18 = true;
    cVar16 = '\0';
    uVar14 = 0xc21cfa9;
    FUN_0c124180(0x2cb3dd54,0x31d);
    if (bVar18 || cVar16 != cVar20) {
code_r0x0c21d044:
      return *piVar7 * 1000000000 + piVar7[2];
    }
    cVar20 = SBORROW4((int)param_1,0xb3);
    *(undefined4 *)((int)piVar15 + -0xc) = uVar14;
    puVar6 = (undefined4 *)((int)piVar15 + -0x10);
    *puVar6 = piVar7;
    iVar2 = KZp();
    if (iVar2 == 0) {
      return 0;
    }
    piVar7 = (int *)0x0;
    uVar17 = 1;
    cVar16 = '\0';
    uVar14 = 0xc21cfc5;
    uVar21 = FUN_0c124180(0x2cb3dd54,0x327);
  }
LAB_0c21d0d4:
  uVar21 = uVar1;
  if (cVar19 == '\0') {
    puVar8[1] = piVar15;
  }
LAB_0c21d0d8:
  *(int **)(*(int *)uVar21 + 8) = piVar15;
  iVar10 = ((int *)uVar21)[1];
  piVar3 = piVar7;
  if (iVar10 != 0) {
    *(int **)(iVar10 + 8) = piVar15;
  }
  for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2]) {
  }
joined_r0x0c21d0f4:
  iVar10 = (int)((ulonglong)uVar21 >> 0x20);
  if (iVar2 == 0) {
    piVar15 = piVar7;
    if (piVar13 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar7 = *(int **)(iVar10 + 0x264);
      if (piVar7 == piVar13) {
joined_r0x0c21d1c2:
        if (piVar7 != (int *)0x0) {
          piVar7[3] = 0;
        }
        goto LAB_0c21d0f6;
      }
      piVar7 = (int *)*piVar15;
      if (piVar7 == piVar13) {
        piVar7 = (int *)piVar15[1];
        if (piVar7[3] == 1) {
          piVar7[3] = 0;
          piVar13 = (int *)piVar15[1];
          piVar15[3] = 1;
          iVar2 = *piVar13;
          piVar15[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar15;
          }
          puVar6 = (undefined4 *)piVar15[2];
          piVar13[2] = (int)puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            *(int **)(iVar10 + 0x264) = piVar13;
          }
          else {
            piVar7 = (int *)*puVar6;
            if (piVar7 == piVar15) {
              *puVar6 = piVar13;
            }
            if (piVar7 != piVar15) {
              puVar6[1] = piVar13;
            }
          }
          *piVar13 = (int)piVar15;
          piVar7 = (int *)piVar15[1];
          piVar15[2] = (int)piVar13;
        }
        iVar2 = *piVar7;
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          if ((piVar7[1] == 0) || (*(int *)(piVar7[1] + 0xc) == 0)) goto LAB_0c21d154;
        }
        else if ((piVar7[1] == 0) || (*(int *)(piVar7[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar2 + 0xc) = 0;
          iVar5 = *piVar7;
          piVar7[3] = 1;
          iVar2 = *(int *)(iVar5 + 4);
          *piVar7 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar7;
          }
          piVar13 = (int *)piVar7[2];
          *(int **)(iVar5 + 8) = piVar13;
          if (piVar13 == (int *)0x0) {
            *(int *)(iVar10 + 0x264) = iVar5;
          }
          else {
            piVar3 = (int *)*piVar13;
            if (piVar7 == piVar3) {
              *piVar13 = iVar5;
            }
            if (piVar7 != piVar3) {
              piVar13[1] = iVar5;
            }
          }
          *(int **)(iVar5 + 4) = piVar7;
          piVar7[2] = iVar5;
          piVar7 = (int *)piVar15[1];
        }
        piVar7[3] = piVar15[3];
        piVar15[3] = 0;
        if (piVar7[1] != 0) {
          *(undefined4 *)(piVar7[1] + 0xc) = 0;
        }
        piVar7 = (int *)piVar15[1];
        iVar2 = *piVar7;
        piVar15[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar15;
        }
        puVar6 = (undefined4 *)piVar15[2];
        piVar7[2] = (int)puVar6;
        if (puVar6 == (undefined4 *)0x0) {
          *(int **)(iVar10 + 0x264) = piVar7;
        }
        else {
          piVar13 = (int *)*puVar6;
          if (piVar13 == piVar15) {
            *puVar6 = piVar7;
          }
          if (piVar13 != piVar15) {
            puVar6[1] = piVar7;
          }
        }
        *piVar7 = (int)piVar15;
        piVar15[2] = (int)piVar7;
        piVar7 = *(int **)(iVar10 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (piVar7[3] == 1) {
        piVar7[3] = 0;
        iVar2 = *piVar15;
        piVar15[3] = 1;
        iVar5 = *(int *)(iVar2 + 4);
        *piVar15 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar15;
        }
        piVar7 = (int *)piVar15[2];
        *(int **)(iVar2 + 8) = piVar7;
        if (piVar7 == (int *)0x0) {
          *(int *)(iVar10 + 0x264) = iVar2;
        }
        else {
          piVar13 = (int *)*piVar7;
          if (piVar13 == piVar15) {
            *piVar7 = iVar2;
          }
          if (piVar13 != piVar15) {
            piVar7[1] = iVar2;
          }
        }
        *(int **)(iVar2 + 4) = piVar15;
        piVar7 = (int *)*piVar15;
        piVar15[2] = iVar2;
      }
      iVar2 = *piVar7;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
LAB_0c21d274:
        piVar7[3] = piVar15[3];
        piVar15[3] = 0;
        if (*piVar7 != 0) {
          *(undefined4 *)(*piVar7 + 0xc) = 0;
        }
        iVar5 = *piVar15;
        iVar2 = *(int *)(iVar5 + 4);
        *piVar15 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar15;
        }
        piVar7 = (int *)piVar15[2];
        *(int **)(iVar5 + 8) = piVar7;
        if (piVar7 == (int *)0x0) {
          *(int *)(iVar10 + 0x264) = iVar5;
        }
        else {
          piVar13 = (int *)*piVar7;
          if (piVar15 == piVar13) {
            *piVar7 = iVar5;
          }
          if (piVar15 != piVar13) {
            piVar7[1] = iVar5;
          }
        }
        *(int **)(iVar5 + 4) = piVar15;
        piVar15[2] = iVar5;
        piVar7 = *(int **)(iVar10 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      iVar5 = piVar7[1];
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          *(undefined4 *)(iVar5 + 0xc) = 0;
          piVar7[3] = 1;
          piVar13 = (int *)piVar7[1];
          iVar2 = *piVar13;
          piVar7[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar7;
          }
          puVar6 = (undefined4 *)piVar7[2];
          piVar13[2] = (int)puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            *(int **)(iVar10 + 0x264) = piVar13;
          }
          else {
            piVar3 = (int *)*puVar6;
            if (piVar7 == piVar3) {
              *puVar6 = piVar13;
            }
            if (piVar7 != piVar3) {
              puVar6[1] = piVar13;
            }
          }
          *piVar13 = (int)piVar7;
          piVar7[2] = (int)piVar13;
          piVar7 = (int *)*piVar15;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      piVar7[3] = 1;
      piVar7 = (int *)piVar15[2];
      piVar13 = piVar15;
LAB_0c21d15e:
      piVar15 = piVar7;
    } while (piVar13[3] == 0);
    piVar13[3] = 0;
  }
LAB_0c21d0f6:
  FUN_0c21eaec(*(undefined4 *)(iVar10 + 0x268),*(undefined4 *)((int)uVar21 + 0x20));
  iVar2 = cardBag((int)uVar21);
  return iVar2;
LAB_0c21d08c:
  do {
    piVar15 = piVar13;
    piVar13 = (int *)*piVar15;
  } while ((int *)*piVar15 != (int *)0x0);
  piVar13 = (int *)piVar15[1];
  piVar7 = (int *)piVar15[2];
  iVar2 = piVar15[3];
  if (piVar13 != (int *)0x0) {
    piVar13[2] = (int)piVar7;
  }
  if (piVar7 == (int *)0x0) {
    *(int **)(iVar5 + 0x264) = piVar13;
  }
  else {
    piVar11 = (int *)*piVar7;
    if (piVar15 == piVar11) {
      *piVar7 = (int)piVar13;
    }
    if (piVar15 != piVar11) {
      piVar7[1] = (int)piVar13;
    }
  }
  if (piVar3 == (int *)piVar15[2]) {
    piVar7 = piVar15;
  }
  iVar10 = piVar3[1];
  iVar9 = piVar3[2];
  iVar12 = piVar3[3];
  *piVar15 = *piVar3;
  piVar15[1] = iVar10;
  piVar15[2] = iVar9;
  piVar15[3] = iVar12;
  puVar8 = (undefined4 *)piVar3[2];
  if (puVar8 == (undefined4 *)0x0) {
    *(int **)(iVar5 + 0x264) = piVar15;
    goto LAB_0c21d0d8;
  }
  cVar19 = piVar3 == (int *)*puVar8;
  uVar1 = uVar21;
  if ((bool)cVar19) {
    *puVar8 = piVar15;
  }
  goto LAB_0c21d0d4;
}


