// FUN_0c21ced0 @ 0xc21ced0  (thumb)

/* WARNING: Instruction at (ram,0x0c21d054) overlaps instruction at (ram,0x0c21d052)
    */

int FUN_0c21ced0(void)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int in_r3;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_r12;
  undefined4 uVar12;
  int *piVar13;
  char cVar14;
  char cVar15;
  char in_OV;
  bool bVar16;
  undefined1 uVar17;
  char cVar18;
  undefined8 uVar19;
  longlong lVar20;
  undefined8 uVar21;
  undefined1 auStack_30 [8];
  int *piStack_28;
  int iStack_18;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  uVar21 = CONCAT44(unaff_r9,unaff_r8);
  iVar2 = evt_sendconfirm();
  if (iVar2 == 0) {
    return 0;
  }
  bVar16 = true;
  cVar14 = '\0';
  piVar3 = (int *)FUN_0c124180(0x2cb3dd54,0x284);
  piVar13 = (int *)&stack0xfffffff8;
  if (bVar16 || cVar14 != in_OV) goto LAB_0c21cf94;
  piVar11 = &iStack_18;
  iStack_18 = in_r3;
  do {
    iVar2 = callback(piVar3);
    cVar14 = SCARRY4(iVar2,1);
    in_r3 = iVar2 + 1;
    if (in_r3 != 0) {
      if (iVar2 == 0) {
        return 0;
      }
      break;
    }
    piVar13 = (int *)FUN_0c1245bc();
    in_r3 = *piVar13;
    cVar14 = SBORROW4(in_r3,4);
  } while (in_r3 == 4);
  piVar6 = (int *)0x0;
  uVar17 = true;
  cVar15 = '\0';
  iVar2 = 0xc21cf19;
  uVar19 = FUN_0c124180(0x2cb3dd54,0x290);
  unaff_r4 = piVar3;
  if (!(bool)uVar17 && cVar15 == cVar14) {
    piStack_28 = piVar3;
    iVar2 = FUN_0c12990c(auStack_30);
    if (iVar2 != 0) {
      return -iVar2;
    }
    iVar2 = FUN_0c129944(auStack_30,1);
    if ((iVar2 == 0) && (iVar2 = FUN_0c129968((int)uVar19,auStack_30), iVar2 == 0)) {
      iVar2 = FUN_0c129930(auStack_30);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0c129998((int)uVar19);
    }
    FUN_0c129930(auStack_30);
    return -iVar2;
  }
  while( true ) {
    uVar12 = (undefined4)((ulonglong)uVar19 >> 0x20);
    piVar3 = (int *)uVar19;
    piVar13 = piVar11;
    if ((bool)uVar17 || cVar15 != cVar14) goto LAB_0c21d070;
    piVar11[-1] = iVar2;
    *(undefined8 *)(piVar11 + -3) = uVar21;
    piVar11[-4] = (int)piVar11;
    *(undefined8 *)(piVar11 + -6) = uVar1;
    piVar11[-7] = (int)unaff_r4;
    lVar20 = font_utils_json_get_font_family_config(0);
    puVar7 = (undefined4 *)0x3b9aca00;
    lVar20 = lVar20 + CONCAT44(in_r3,piVar6);
    uVar21 = FUN_0c67e7f8((int)lVar20,(int)((ulonglong)lVar20 >> 0x20),1000000000,0);
    iVar2 = (int)uVar21;
    *(undefined8 *)(piVar11 + -0xc) = uVar21;
    piVar11[-10] = (int)puVar7;
    iVar4 = FUN_0c1299e4(piVar3,uVar12,piVar11 + -0xc);
    if (iVar4 == 0) {
      return 0;
    }
    cVar14 = SBORROW4(iVar4,0x6e);
    if (iVar4 == 0x6e) {
      return -0x6e;
    }
    cVar18 = true;
    cVar15 = '\0';
    piVar13 = (int *)0xc21d025;
    FUN_0c124180(0x2cb3dd54,0x34a);
    uVar1 = CONCAT44(in_r12,uVar12);
    if ((bool)cVar18 || cVar15 != cVar14) break;
    in_r3 = (int)puVar7 + -0x9a;
    piVar11[-0xd] = (int)piVar13;
    piVar11[-0xe] = (int)(piVar11 + -0xc);
    piVar11[-0xf] = (int)piVar6;
    piVar13 = piVar11 + -0x14;
    uVar1 = uVar19;
    do {
      iVar2 = FUN_0c141fe0(1,piVar13);
      if (iVar2 == 0) goto code_r0x0c21d044;
      iVar2 = 0xc21d06b;
      uVar19 = FUN_0c124180(0x2cb3dd84,0x21,0);
      cVar14 = SBORROW4(in_r3,0x9a);
      in_r3 = in_r3 + -0x9a;
      cVar15 = in_r3 < 0;
      uVar17 = in_r3 == 0;
      unaff_r4 = piVar6;
LAB_0c21d070:
      piVar6 = unaff_r4;
      iVar4 = (int)((ulonglong)uVar19 >> 0x20);
      piVar11 = (int *)uVar19;
      if (!(bool)uVar17 && cVar15 == cVar14) {
        *(int *)((int)piVar13 + -4) = iVar2;
        *(int *)((int)piVar13 + -8) = (int)uVar21;
        *(int **)((int)piVar13 + -0xc) = piVar13;
        *(undefined8 *)((int)piVar13 + -0x14) = uVar1;
        *(int **)((int)piVar13 + -0x18) = piVar6;
        piVar3 = (int *)piVar11[1];
        if ((int *)*piVar11 == (int *)0x0) {
          piVar6 = (int *)piVar11[2];
          iVar2 = piVar11[3];
          if (piVar3 != (int *)0x0) goto LAB_0c21d110;
        }
        else {
          if (piVar3 != (int *)0x0) goto LAB_0c21d08c;
          piVar6 = (int *)piVar11[2];
          iVar2 = piVar11[3];
          piVar3 = (int *)*piVar11;
LAB_0c21d110:
          piVar3[2] = (int)piVar6;
        }
        if (piVar6 == (int *)0x0) {
          *(int **)(iVar4 + 0x264) = piVar3;
        }
        else {
          piVar13 = (int *)*piVar6;
          if (piVar11 == piVar13) {
            *piVar6 = (int)piVar3;
          }
          if (piVar11 != piVar13) {
            piVar6[1] = (int)piVar3;
          }
        }
        goto joined_r0x0c21d0f4;
      }
      if (piVar11 == (int *)0x0) {
        return 0;
      }
      bVar16 = true;
      cVar15 = '\0';
      uVar12 = 0xc21cf8d;
      FUN_0c124180(0x2cb3dd54,0x318);
    } while (bVar16 || cVar15 != cVar14);
    in_OV = SBORROW4((int)piVar6,0xb3);
    *(undefined4 *)((int)piVar13 + -4) = uVar12;
    *(int **)((int)piVar13 + -8) = piVar13;
    unaff_r4 = piVar6;
    piVar13 = (int *)((int)piVar13 + -8);
LAB_0c21cf94:
    iVar2 = FUN_0c144fa0();
    if (iVar2 == 0) {
      return 0;
    }
    bVar16 = true;
    cVar14 = '\0';
    iVar2 = 0xc21cfa9;
    FUN_0c124180(0x2cb3dd54,0x31d);
    if (bVar16 || cVar14 != in_OV) {
code_r0x0c21d044:
      return *piVar13 * 1000000000 + piVar13[2];
    }
    cVar14 = SBORROW4((int)unaff_r4,0xb3);
    piVar13[-1] = iVar2;
    piVar11 = piVar13 + -2;
    *piVar11 = (int)piVar13;
    iVar2 = KZp();
    if (iVar2 == 0) {
      return 0;
    }
    piVar6 = (int *)0x0;
    uVar17 = 1;
    cVar15 = '\0';
    iVar2 = 0xc21cfc5;
    uVar19 = FUN_0c124180(0x2cb3dd54,0x327);
  }
LAB_0c21d0d4:
  uVar19 = uVar1;
  if (cVar18 == '\0') {
    puVar7[1] = piVar13;
  }
LAB_0c21d0d8:
  *(int **)(*(int *)uVar19 + 8) = piVar13;
  iVar4 = ((int *)uVar19)[1];
  piVar11 = piVar6;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 8) = piVar13;
  }
  for (; piVar11 != (int *)0x0; piVar11 = (int *)piVar11[2]) {
  }
joined_r0x0c21d0f4:
  iVar4 = (int)((ulonglong)uVar19 >> 0x20);
  if (iVar2 == 0) {
    piVar13 = piVar6;
    if (piVar3 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar11 = *(int **)(iVar4 + 0x264);
      if (piVar11 == piVar3) {
joined_r0x0c21d1c2:
        if (piVar11 != (int *)0x0) {
          piVar11[3] = 0;
        }
        goto LAB_0c21d0f6;
      }
      piVar11 = (int *)*piVar13;
      if (piVar11 == piVar3) {
        piVar11 = (int *)piVar13[1];
        if (piVar11[3] == 1) {
          piVar11[3] = 0;
          piVar3 = (int *)piVar13[1];
          piVar13[3] = 1;
          iVar2 = *piVar3;
          piVar13[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar13;
          }
          puVar7 = (undefined4 *)piVar13[2];
          piVar3[2] = (int)puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            *(int **)(iVar4 + 0x264) = piVar3;
          }
          else {
            piVar11 = (int *)*puVar7;
            if (piVar11 == piVar13) {
              *puVar7 = piVar3;
            }
            if (piVar11 != piVar13) {
              puVar7[1] = piVar3;
            }
          }
          *piVar3 = (int)piVar13;
          piVar11 = (int *)piVar13[1];
          piVar13[2] = (int)piVar3;
        }
        iVar2 = *piVar11;
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          if ((piVar11[1] == 0) || (*(int *)(piVar11[1] + 0xc) == 0)) goto LAB_0c21d154;
        }
        else if ((piVar11[1] == 0) || (*(int *)(piVar11[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar2 + 0xc) = 0;
          iVar5 = *piVar11;
          piVar11[3] = 1;
          iVar2 = *(int *)(iVar5 + 4);
          *piVar11 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar11;
          }
          piVar3 = (int *)piVar11[2];
          *(int **)(iVar5 + 8) = piVar3;
          if (piVar3 == (int *)0x0) {
            *(int *)(iVar4 + 0x264) = iVar5;
          }
          else {
            piVar6 = (int *)*piVar3;
            if (piVar11 == piVar6) {
              *piVar3 = iVar5;
            }
            if (piVar11 != piVar6) {
              piVar3[1] = iVar5;
            }
          }
          *(int **)(iVar5 + 4) = piVar11;
          piVar11[2] = iVar5;
          piVar11 = (int *)piVar13[1];
        }
        piVar11[3] = piVar13[3];
        piVar13[3] = 0;
        if (piVar11[1] != 0) {
          *(undefined4 *)(piVar11[1] + 0xc) = 0;
        }
        piVar3 = (int *)piVar13[1];
        iVar2 = *piVar3;
        piVar13[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar13;
        }
        puVar7 = (undefined4 *)piVar13[2];
        piVar3[2] = (int)puVar7;
        if (puVar7 == (undefined4 *)0x0) {
          *(int **)(iVar4 + 0x264) = piVar3;
        }
        else {
          piVar11 = (int *)*puVar7;
          if (piVar11 == piVar13) {
            *puVar7 = piVar3;
          }
          if (piVar11 != piVar13) {
            puVar7[1] = piVar3;
          }
        }
        *piVar3 = (int)piVar13;
        piVar13[2] = (int)piVar3;
        piVar11 = *(int **)(iVar4 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (piVar11[3] == 1) {
        piVar11[3] = 0;
        iVar2 = *piVar13;
        piVar13[3] = 1;
        iVar5 = *(int *)(iVar2 + 4);
        *piVar13 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar13;
        }
        piVar3 = (int *)piVar13[2];
        *(int **)(iVar2 + 8) = piVar3;
        if (piVar3 == (int *)0x0) {
          *(int *)(iVar4 + 0x264) = iVar2;
        }
        else {
          piVar11 = (int *)*piVar3;
          if (piVar11 == piVar13) {
            *piVar3 = iVar2;
          }
          if (piVar11 != piVar13) {
            piVar3[1] = iVar2;
          }
        }
        *(int **)(iVar2 + 4) = piVar13;
        piVar11 = (int *)*piVar13;
        piVar13[2] = iVar2;
      }
      iVar2 = *piVar11;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
LAB_0c21d274:
        piVar11[3] = piVar13[3];
        piVar13[3] = 0;
        if (*piVar11 != 0) {
          *(undefined4 *)(*piVar11 + 0xc) = 0;
        }
        iVar5 = *piVar13;
        iVar2 = *(int *)(iVar5 + 4);
        *piVar13 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar13;
        }
        piVar3 = (int *)piVar13[2];
        *(int **)(iVar5 + 8) = piVar3;
        if (piVar3 == (int *)0x0) {
          *(int *)(iVar4 + 0x264) = iVar5;
        }
        else {
          piVar11 = (int *)*piVar3;
          if (piVar13 == piVar11) {
            *piVar3 = iVar5;
          }
          if (piVar13 != piVar11) {
            piVar3[1] = iVar5;
          }
        }
        *(int **)(iVar5 + 4) = piVar13;
        piVar13[2] = iVar5;
        piVar11 = *(int **)(iVar4 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      iVar5 = piVar11[1];
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          *(undefined4 *)(iVar5 + 0xc) = 0;
          piVar11[3] = 1;
          piVar3 = (int *)piVar11[1];
          iVar2 = *piVar3;
          piVar11[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar11;
          }
          puVar7 = (undefined4 *)piVar11[2];
          piVar3[2] = (int)puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            *(int **)(iVar4 + 0x264) = piVar3;
          }
          else {
            piVar6 = (int *)*puVar7;
            if (piVar11 == piVar6) {
              *puVar7 = piVar3;
            }
            if (piVar11 != piVar6) {
              puVar7[1] = piVar3;
            }
          }
          *piVar3 = (int)piVar11;
          piVar11[2] = (int)piVar3;
          piVar11 = (int *)*piVar13;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      piVar11[3] = 1;
      piVar6 = (int *)piVar13[2];
      piVar3 = piVar13;
LAB_0c21d15e:
      piVar13 = piVar6;
    } while (piVar3[3] == 0);
    piVar3[3] = 0;
  }
LAB_0c21d0f6:
  FUN_0c21eaec(*(undefined4 *)(iVar4 + 0x268),*(undefined4 *)((int)uVar19 + 0x20));
  iVar2 = cardBag((int)uVar19);
  return iVar2;
LAB_0c21d08c:
  do {
    piVar13 = piVar3;
    piVar3 = (int *)*piVar13;
  } while ((int *)*piVar13 != (int *)0x0);
  piVar3 = (int *)piVar13[1];
  piVar6 = (int *)piVar13[2];
  iVar2 = piVar13[3];
  if (piVar3 != (int *)0x0) {
    piVar3[2] = (int)piVar6;
  }
  if (piVar6 == (int *)0x0) {
    *(int **)(iVar4 + 0x264) = piVar3;
  }
  else {
    piVar9 = (int *)*piVar6;
    if (piVar13 == piVar9) {
      *piVar6 = (int)piVar3;
    }
    if (piVar13 != piVar9) {
      piVar6[1] = (int)piVar3;
    }
  }
  if (piVar11 == (int *)piVar13[2]) {
    piVar6 = piVar13;
  }
  iVar5 = piVar11[1];
  iVar8 = piVar11[2];
  iVar10 = piVar11[3];
  *piVar13 = *piVar11;
  piVar13[1] = iVar5;
  piVar13[2] = iVar8;
  piVar13[3] = iVar10;
  puVar7 = (undefined4 *)piVar11[2];
  if (puVar7 == (undefined4 *)0x0) {
    *(int **)(iVar4 + 0x264) = piVar13;
    goto LAB_0c21d0d8;
  }
  cVar18 = piVar11 == (int *)*puVar7;
  uVar1 = uVar19;
  if ((bool)cVar18) {
    *puVar7 = piVar13;
  }
  goto LAB_0c21d0d4;
}


