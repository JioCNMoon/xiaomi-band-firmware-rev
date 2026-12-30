// FUN_0c21ceb4 @ 0xc21ceb4  (thumb)

/* WARNING: Instruction at (ram,0x0c21d054) overlaps instruction at (ram,0x0c21d052)
    */

int FUN_0c21ceb4(void)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int in_r3;
  int *piVar9;
  int iVar10;
  int *unaff_r4;
  undefined4 unaff_r5;
  int *piVar11;
  undefined4 unaff_r6;
  undefined1 **ppuVar12;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_r12;
  undefined1 **ppuVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  char cVar16;
  char cVar17;
  char in_OV;
  bool bVar18;
  undefined1 uVar19;
  char cVar20;
  undefined8 uVar21;
  longlong lVar22;
  undefined8 uVar23;
  undefined1 auStack_38 [8];
  int *piStack_30;
  int iStack_20;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  uVar23 = CONCAT44(unaff_r9,unaff_r8);
  ppuVar12 = (undefined1 **)&stack0xfffffff8;
  iVar2 = Bd_BB();
  if (iVar2 == 0) {
    return 0;
  }
  bVar18 = true;
  cVar16 = '\0';
  uVar14 = 0xc21cecd;
  FUN_0c124180(0x2cb3dd54,0x27e);
  if (bVar18 || cVar16 != in_OV) {
    piVar4 = (int *)FUN_0c129998();
    goto LAB_0c21cf7c;
  }
  cVar16 = SBORROW4((int)unaff_r4,0xb3);
  puStack_10 = (undefined1 *)ppuVar12;
  uStack_c = uVar14;
  iVar2 = evt_sendconfirm();
  if (iVar2 == 0) {
    return 0;
  }
  bVar18 = true;
  cVar17 = '\0';
  piVar3 = (int *)FUN_0c124180(0x2cb3dd54,0x284);
  ppuVar12 = &puStack_10;
  if (bVar18 || cVar17 != cVar16) goto LAB_0c21cf94;
  ppuVar13 = (undefined1 **)&iStack_20;
  iStack_20 = in_r3;
  do {
    iVar2 = callback(piVar3);
    in_OV = SCARRY4(iVar2,1);
    in_r3 = iVar2 + 1;
    if (in_r3 != 0) {
      if (iVar2 == 0) {
        return 0;
      }
      break;
    }
    piVar4 = (int *)FUN_0c1245bc();
    in_r3 = *piVar4;
    in_OV = SBORROW4(in_r3,4);
  } while (in_r3 == 4);
  unaff_r4 = (int *)0x0;
  uVar19 = true;
  cVar16 = '\0';
  puVar15 = (undefined1 *)0xc21cf19;
  uVar21 = FUN_0c124180(0x2cb3dd54,0x290);
  if (!(bool)uVar19 && cVar16 == in_OV) {
    piStack_30 = piVar3;
    iVar2 = FUN_0c12990c(auStack_38);
    if (iVar2 != 0) {
      return -iVar2;
    }
    iVar2 = FUN_0c129944(auStack_38,1);
    if ((iVar2 == 0) && (iVar2 = FUN_0c129968((int)uVar21,auStack_38), iVar2 == 0)) {
      iVar2 = FUN_0c129930(auStack_38);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0c129998((int)uVar21);
    }
    FUN_0c129930(auStack_38);
    return -iVar2;
  }
  while( true ) {
    uVar14 = (undefined4)((ulonglong)uVar21 >> 0x20);
    piVar11 = (int *)uVar21;
    ppuVar12 = ppuVar13;
    if ((bool)uVar19 || cVar16 != in_OV) goto LAB_0c21d070;
    ppuVar13[-1] = puVar15;
    *(undefined8 *)(ppuVar13 + -3) = uVar23;
    ppuVar13[-4] = (undefined1 *)ppuVar13;
    *(undefined8 *)(ppuVar13 + -6) = uVar1;
    ppuVar13[-7] = (undefined1 *)piVar3;
    lVar22 = font_utils_json_get_font_family_config(0);
    puVar7 = (undefined4 *)0x3b9aca00;
    lVar22 = lVar22 + CONCAT44(in_r3,unaff_r4);
    uVar23 = FUN_0c67e7f8((int)lVar22,(int)((ulonglong)lVar22 >> 0x20),1000000000,0);
    iVar2 = (int)uVar23;
    *(undefined8 *)(ppuVar13 + -0xc) = uVar23;
    ppuVar13[-10] = (undefined1 *)puVar7;
    iVar5 = FUN_0c1299e4(piVar11,uVar14,ppuVar13 + -0xc);
    if (iVar5 == 0) {
      return 0;
    }
    cVar16 = SBORROW4(iVar5,0x6e);
    if (iVar5 == 0x6e) {
      return -0x6e;
    }
    cVar20 = true;
    cVar17 = '\0';
    piVar3 = (int *)0xc21d025;
    FUN_0c124180(0x2cb3dd54,0x34a);
    uVar1 = CONCAT44(in_r12,uVar14);
    if ((bool)cVar20 || cVar17 != cVar16) break;
    in_r3 = (int)puVar7 + -0x9a;
    ppuVar13[-0xd] = (undefined1 *)piVar3;
    ppuVar13[-0xe] = (undefined1 *)(ppuVar13 + -0xc);
    ppuVar13[-0xf] = (undefined1 *)unaff_r4;
    ppuVar12 = ppuVar13 + -0x14;
    uVar1 = uVar21;
    do {
      iVar2 = FUN_0c141fe0(1,ppuVar12);
      if (iVar2 == 0) goto code_r0x0c21d044;
      puVar15 = (undefined1 *)0xc21d06b;
      uVar21 = FUN_0c124180(0x2cb3dd84,0x21,0);
      in_OV = SBORROW4(in_r3,0x9a);
      in_r3 = in_r3 + -0x9a;
      cVar16 = in_r3 < 0;
      uVar19 = in_r3 == 0;
      piVar3 = unaff_r4;
LAB_0c21d070:
      iVar5 = (int)((ulonglong)uVar21 >> 0x20);
      piVar4 = (int *)uVar21;
      unaff_r4 = piVar3;
      if (!(bool)uVar19 && cVar16 == in_OV) {
        *(undefined1 **)((int)ppuVar12 + -4) = puVar15;
        *(int *)((int)ppuVar12 + -8) = (int)uVar23;
        *(undefined1 ***)((int)ppuVar12 + -0xc) = ppuVar12;
        *(undefined8 *)((int)ppuVar12 + -0x14) = uVar1;
        *(int **)((int)ppuVar12 + -0x18) = piVar3;
        piVar11 = (int *)piVar4[1];
        if ((int *)*piVar4 == (int *)0x0) {
          unaff_r4 = (int *)piVar4[2];
          iVar2 = piVar4[3];
          if (piVar11 != (int *)0x0) goto LAB_0c21d110;
        }
        else {
          if (piVar11 != (int *)0x0) goto LAB_0c21d08c;
          unaff_r4 = (int *)piVar4[2];
          iVar2 = piVar4[3];
          piVar11 = (int *)*piVar4;
LAB_0c21d110:
          piVar11[2] = (int)unaff_r4;
        }
        if (unaff_r4 == (int *)0x0) {
          *(int **)(iVar5 + 0x264) = piVar11;
        }
        else {
          piVar3 = (int *)*unaff_r4;
          if (piVar4 == piVar3) {
            *unaff_r4 = (int)piVar11;
          }
          if (piVar4 != piVar3) {
            unaff_r4[1] = (int)piVar11;
          }
        }
        goto joined_r0x0c21d0f4;
      }
LAB_0c21cf7c:
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      bVar18 = true;
      cVar16 = '\0';
      uVar14 = 0xc21cf8d;
      FUN_0c124180(0x2cb3dd54,0x318);
    } while (bVar18 || cVar16 != in_OV);
    cVar16 = SBORROW4((int)unaff_r4,0xb3);
    *(undefined4 *)((int)ppuVar12 + -4) = uVar14;
    *(undefined1 ***)((int)ppuVar12 + -8) = ppuVar12;
    ppuVar12 = (undefined1 **)((int)ppuVar12 + -8);
LAB_0c21cf94:
    piVar3 = unaff_r4;
    iVar2 = FUN_0c144fa0();
    if (iVar2 == 0) {
      return 0;
    }
    bVar18 = true;
    cVar17 = '\0';
    puVar15 = (undefined1 *)0xc21cfa9;
    FUN_0c124180(0x2cb3dd54,0x31d);
    if (bVar18 || cVar17 != cVar16) {
code_r0x0c21d044:
      return (int)*ppuVar12 * 1000000000 + ((int *)ppuVar12)[2];
    }
    in_OV = SBORROW4((int)piVar3,0xb3);
    ppuVar12[-1] = puVar15;
    ppuVar13 = ppuVar12 + -2;
    *ppuVar13 = (undefined1 *)ppuVar12;
    iVar2 = KZp();
    if (iVar2 == 0) {
      return 0;
    }
    unaff_r4 = (int *)0x0;
    uVar19 = 1;
    cVar16 = '\0';
    puVar15 = (undefined1 *)0xc21cfc5;
    uVar21 = FUN_0c124180(0x2cb3dd54,0x327);
  }
LAB_0c21d0d4:
  uVar21 = uVar1;
  if (cVar20 == '\0') {
    puVar7[1] = piVar3;
  }
LAB_0c21d0d8:
  *(int **)(*(int *)uVar21 + 8) = piVar3;
  iVar5 = ((int *)uVar21)[1];
  piVar4 = unaff_r4;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 8) = piVar3;
  }
  for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[2]) {
  }
joined_r0x0c21d0f4:
  iVar5 = (int)((ulonglong)uVar21 >> 0x20);
  if (iVar2 == 0) {
    piVar4 = unaff_r4;
    if (piVar11 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar3 = *(int **)(iVar5 + 0x264);
      if (piVar3 == piVar11) {
joined_r0x0c21d1c2:
        if (piVar3 != (int *)0x0) {
          piVar3[3] = 0;
        }
        goto LAB_0c21d0f6;
      }
      piVar3 = (int *)*piVar4;
      if (piVar3 == piVar11) {
        piVar3 = (int *)piVar4[1];
        if (piVar3[3] == 1) {
          piVar3[3] = 0;
          piVar11 = (int *)piVar4[1];
          piVar4[3] = 1;
          iVar2 = *piVar11;
          piVar4[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar4;
          }
          puVar7 = (undefined4 *)piVar4[2];
          piVar11[2] = (int)puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            *(int **)(iVar5 + 0x264) = piVar11;
          }
          else {
            piVar3 = (int *)*puVar7;
            if (piVar3 == piVar4) {
              *puVar7 = piVar11;
            }
            if (piVar3 != piVar4) {
              puVar7[1] = piVar11;
            }
          }
          *piVar11 = (int)piVar4;
          piVar3 = (int *)piVar4[1];
          piVar4[2] = (int)piVar11;
        }
        iVar2 = *piVar3;
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          if ((piVar3[1] == 0) || (*(int *)(piVar3[1] + 0xc) == 0)) goto LAB_0c21d154;
        }
        else if ((piVar3[1] == 0) || (*(int *)(piVar3[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar2 + 0xc) = 0;
          iVar6 = *piVar3;
          piVar3[3] = 1;
          iVar2 = *(int *)(iVar6 + 4);
          *piVar3 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar3;
          }
          piVar11 = (int *)piVar3[2];
          *(int **)(iVar6 + 8) = piVar11;
          if (piVar11 == (int *)0x0) {
            *(int *)(iVar5 + 0x264) = iVar6;
          }
          else {
            piVar9 = (int *)*piVar11;
            if (piVar3 == piVar9) {
              *piVar11 = iVar6;
            }
            if (piVar3 != piVar9) {
              piVar11[1] = iVar6;
            }
          }
          *(int **)(iVar6 + 4) = piVar3;
          piVar3[2] = iVar6;
          piVar3 = (int *)piVar4[1];
        }
        piVar3[3] = piVar4[3];
        piVar4[3] = 0;
        if (piVar3[1] != 0) {
          *(undefined4 *)(piVar3[1] + 0xc) = 0;
        }
        piVar3 = (int *)piVar4[1];
        iVar2 = *piVar3;
        piVar4[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar4;
        }
        puVar7 = (undefined4 *)piVar4[2];
        piVar3[2] = (int)puVar7;
        if (puVar7 == (undefined4 *)0x0) {
          *(int **)(iVar5 + 0x264) = piVar3;
        }
        else {
          piVar11 = (int *)*puVar7;
          if (piVar11 == piVar4) {
            *puVar7 = piVar3;
          }
          if (piVar11 != piVar4) {
            puVar7[1] = piVar3;
          }
        }
        *piVar3 = (int)piVar4;
        piVar4[2] = (int)piVar3;
        piVar3 = *(int **)(iVar5 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (piVar3[3] == 1) {
        piVar3[3] = 0;
        iVar2 = *piVar4;
        piVar4[3] = 1;
        iVar6 = *(int *)(iVar2 + 4);
        *piVar4 = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar4;
        }
        piVar3 = (int *)piVar4[2];
        *(int **)(iVar2 + 8) = piVar3;
        if (piVar3 == (int *)0x0) {
          *(int *)(iVar5 + 0x264) = iVar2;
        }
        else {
          piVar11 = (int *)*piVar3;
          if (piVar11 == piVar4) {
            *piVar3 = iVar2;
          }
          if (piVar11 != piVar4) {
            piVar3[1] = iVar2;
          }
        }
        *(int **)(iVar2 + 4) = piVar4;
        piVar3 = (int *)*piVar4;
        piVar4[2] = iVar2;
      }
      iVar2 = *piVar3;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
LAB_0c21d274:
        piVar3[3] = piVar4[3];
        piVar4[3] = 0;
        if (*piVar3 != 0) {
          *(undefined4 *)(*piVar3 + 0xc) = 0;
        }
        iVar6 = *piVar4;
        iVar2 = *(int *)(iVar6 + 4);
        *piVar4 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar4;
        }
        piVar3 = (int *)piVar4[2];
        *(int **)(iVar6 + 8) = piVar3;
        if (piVar3 == (int *)0x0) {
          *(int *)(iVar5 + 0x264) = iVar6;
        }
        else {
          piVar11 = (int *)*piVar3;
          if (piVar4 == piVar11) {
            *piVar3 = iVar6;
          }
          if (piVar4 != piVar11) {
            piVar3[1] = iVar6;
          }
        }
        *(int **)(iVar6 + 4) = piVar4;
        piVar4[2] = iVar6;
        piVar3 = *(int **)(iVar5 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      iVar6 = piVar3[1];
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0xc) != 0)) {
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          *(undefined4 *)(iVar6 + 0xc) = 0;
          piVar3[3] = 1;
          piVar11 = (int *)piVar3[1];
          iVar2 = *piVar11;
          piVar3[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar3;
          }
          puVar7 = (undefined4 *)piVar3[2];
          piVar11[2] = (int)puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            *(int **)(iVar5 + 0x264) = piVar11;
          }
          else {
            piVar9 = (int *)*puVar7;
            if (piVar3 == piVar9) {
              *puVar7 = piVar11;
            }
            if (piVar3 != piVar9) {
              puVar7[1] = piVar11;
            }
          }
          *piVar11 = (int)piVar3;
          piVar3[2] = (int)piVar11;
          piVar3 = (int *)*piVar4;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      piVar3[3] = 1;
      unaff_r4 = (int *)piVar4[2];
      piVar11 = piVar4;
LAB_0c21d15e:
      piVar4 = unaff_r4;
    } while (piVar11[3] == 0);
    piVar11[3] = 0;
  }
LAB_0c21d0f6:
  FUN_0c21eaec(*(undefined4 *)(iVar5 + 0x268),*(undefined4 *)((int)uVar21 + 0x20));
  iVar2 = cardBag((int)uVar21);
  return iVar2;
LAB_0c21d08c:
  do {
    piVar3 = piVar11;
    piVar11 = (int *)*piVar3;
  } while ((int *)*piVar3 != (int *)0x0);
  piVar11 = (int *)piVar3[1];
  unaff_r4 = (int *)piVar3[2];
  iVar2 = piVar3[3];
  if (piVar11 != (int *)0x0) {
    piVar11[2] = (int)unaff_r4;
  }
  if (unaff_r4 == (int *)0x0) {
    *(int **)(iVar5 + 0x264) = piVar11;
  }
  else {
    piVar9 = (int *)*unaff_r4;
    if (piVar3 == piVar9) {
      *unaff_r4 = (int)piVar11;
    }
    if (piVar3 != piVar9) {
      unaff_r4[1] = (int)piVar11;
    }
  }
  if (piVar4 == (int *)piVar3[2]) {
    unaff_r4 = piVar3;
  }
  iVar6 = piVar4[1];
  iVar8 = piVar4[2];
  iVar10 = piVar4[3];
  *piVar3 = *piVar4;
  piVar3[1] = iVar6;
  piVar3[2] = iVar8;
  piVar3[3] = iVar10;
  puVar7 = (undefined4 *)piVar4[2];
  if (puVar7 == (undefined4 *)0x0) {
    *(int **)(iVar5 + 0x264) = piVar3;
    goto LAB_0c21d0d8;
  }
  cVar20 = piVar4 == (int *)*puVar7;
  uVar1 = uVar21;
  if ((bool)cVar20) {
    *puVar7 = piVar3;
  }
  goto LAB_0c21d0d4;
}


