// FUN_0c21ce44 @ 0xc21ce44  (thumb)

/* WARNING: Instruction at (ram,0x0c21d054) overlaps instruction at (ram,0x0c21d052)
    */

int FUN_0c21ce44(void)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int in_r3;
  int *piVar11;
  int iVar12;
  int *unaff_r4;
  undefined4 unaff_r5;
  int *piVar13;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_r12;
  undefined1 **ppuVar14;
  undefined4 uVar15;
  int *piVar16;
  char cVar17;
  char cVar18;
  char in_OV;
  bool bVar19;
  undefined1 uVar20;
  char cVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  longlong lVar24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  uVar22 = CONCAT44(unaff_r9,unaff_r8);
  puVar8 = (undefined4 *)&stack0xfffffff8;
  iVar2 = FUN_0c129c88();
  if (iVar2 == 0) {
    return 0;
  }
  bVar19 = true;
  cVar17 = '\0';
  uVar15 = 0xc21ce5d;
  iVar2 = FUN_0c124180(0x2cb3dd54,0x1a5);
  puStack_10 = (undefined1 *)puVar8;
  if (bVar19 || cVar17 != in_OV) {
    if (iVar2 == 0) {
      return 0;
    }
    piVar3 = (int *)0x0;
    uVar20 = true;
    cVar17 = '\0';
    uVar15 = 0xc21cf19;
    uVar23 = FUN_0c124180(0x2cb3dd54,0x290);
    unaff_r5 = (undefined4)uVar23;
    if ((bool)uVar20 || cVar17 != in_OV) {
      while( true ) {
        uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
        piVar13 = (int *)uVar23;
        piVar16 = puVar8;
        if ((bool)uVar20 || cVar17 != in_OV) goto LAB_0c21d070;
        puVar8[-1] = uVar15;
        *(undefined8 *)(puVar8 + -3) = uVar22;
        puVar8[-4] = puVar8;
        *(undefined8 *)(puVar8 + -6) = uVar1;
        puVar8[-7] = unaff_r4;
        lVar24 = font_utils_json_get_font_family_config(0);
        puVar9 = (undefined4 *)0x3b9aca00;
        lVar24 = lVar24 + CONCAT44(in_r3,piVar3);
        uVar22 = FUN_0c67e7f8((int)lVar24,(int)((ulonglong)lVar24 >> 0x20),1000000000,0);
        iVar2 = (int)uVar22;
        *(undefined8 *)(puVar8 + -0xc) = uVar22;
        puVar8[-10] = puVar9;
        iVar4 = FUN_0c1299e4(piVar13,uVar6,puVar8 + -0xc);
        if (iVar4 == 0) {
          return 0;
        }
        cVar17 = SBORROW4(iVar4,0x6e);
        if (iVar4 == 0x6e) {
          return -0x6e;
        }
        cVar21 = true;
        cVar18 = '\0';
        piVar16 = (int *)0xc21d025;
        FUN_0c124180(0x2cb3dd54,0x34a);
        uVar1 = CONCAT44(in_r12,uVar6);
        if ((bool)cVar21 || cVar18 != cVar17) break;
        in_r3 = (int)puVar9 + -0x9a;
        puVar8[-0xd] = piVar16;
        puVar8[-0xe] = puVar8 + -0xc;
        puVar8[-0xf] = piVar3;
        unaff_r4 = piVar3;
        piVar3 = puVar8 + -0x14;
        uVar1 = uVar23;
        do {
          iVar2 = FUN_0c141fe0(1,piVar3);
          if (iVar2 == 0) goto code_r0x0c21d044;
          uVar15 = 0xc21d06b;
          uVar23 = FUN_0c124180(0x2cb3dd84,0x21,0);
          in_OV = SBORROW4(in_r3,0x9a);
          in_r3 = in_r3 + -0x9a;
          cVar17 = in_r3 < 0;
          uVar20 = in_r3 == 0;
          piVar16 = piVar3;
LAB_0c21d070:
          iVar4 = (int)((ulonglong)uVar23 >> 0x20);
          piVar5 = (int *)uVar23;
          if (!(bool)uVar20 && cVar17 == in_OV) {
            *(undefined4 *)((int)piVar16 + -4) = uVar15;
            *(int *)((int)piVar16 + -8) = (int)uVar22;
            *(int **)((int)piVar16 + -0xc) = piVar16;
            *(undefined8 *)((int)piVar16 + -0x14) = uVar1;
            *(int **)((int)piVar16 + -0x18) = unaff_r4;
            piVar13 = (int *)piVar5[1];
            if ((int *)*piVar5 == (int *)0x0) {
              piVar3 = (int *)piVar5[2];
              iVar2 = piVar5[3];
              if (piVar13 != (int *)0x0) goto LAB_0c21d110;
            }
            else {
              if (piVar13 != (int *)0x0) goto LAB_0c21d08c;
              piVar3 = (int *)piVar5[2];
              iVar2 = piVar5[3];
              piVar13 = (int *)*piVar5;
LAB_0c21d110:
              piVar13[2] = (int)piVar3;
            }
            if (piVar3 == (int *)0x0) {
              *(int **)(iVar4 + 0x264) = piVar13;
            }
            else {
              piVar16 = (int *)*piVar3;
              if (piVar5 == piVar16) {
                *piVar3 = (int)piVar13;
              }
              if (piVar5 != piVar16) {
                piVar3[1] = (int)piVar13;
              }
            }
            goto joined_r0x0c21d0f4;
          }
          if (piVar5 == (int *)0x0) {
            return 0;
          }
          bVar19 = true;
          cVar17 = '\0';
          uVar15 = 0xc21cf8d;
          FUN_0c124180(0x2cb3dd54,0x318);
          piVar3 = piVar16;
        } while (bVar19 || cVar17 != in_OV);
        cVar17 = SBORROW4((int)unaff_r4,0xb3);
        *(undefined4 *)((int)piVar16 + -4) = uVar15;
        piVar3 = (int *)((int)piVar16 + -8);
        *piVar3 = (int)piVar16;
        iVar2 = FUN_0c144fa0();
        if (iVar2 == 0) {
          return 0;
        }
        bVar19 = true;
        cVar18 = '\0';
        uVar15 = 0xc21cfa9;
        FUN_0c124180(0x2cb3dd54,0x31d);
        if (bVar19 || cVar18 != cVar17) {
code_r0x0c21d044:
          return *piVar3 * 1000000000 + piVar3[2];
        }
        in_OV = SBORROW4((int)unaff_r4,0xb3);
        *(undefined4 *)((int)piVar16 + -0xc) = uVar15;
        puVar8 = (undefined4 *)((int)piVar16 + -0x10);
        *puVar8 = piVar3;
        iVar2 = KZp();
        if (iVar2 == 0) {
          return 0;
        }
        piVar3 = (int *)0x0;
        uVar20 = 1;
        cVar17 = '\0';
        uVar15 = 0xc21cfc5;
        uVar23 = FUN_0c124180(0x2cb3dd54,0x327);
      }
      goto LAB_0c21d0d4;
    }
    ppuVar14 = &puStack_20;
    uStack_c = uVar15;
  }
  else {
    cVar17 = SBORROW4((int)unaff_r4,0xb3);
    ppuVar14 = &puStack_10;
    uStack_c = uVar15;
    iVar2 = FUN_0c129bc8();
    if (iVar2 == 0) {
      return 0;
    }
    bVar19 = true;
    cVar18 = '\0';
    FUN_0c124180(0x2cb3dd54,0x1b9);
    if (!bVar19 && cVar18 == cVar17) {
      cVar17 = SBORROW4((int)unaff_r4,0xb3);
      ppuVar14 = (undefined1 **)&stack0xffffffe8;
      iVar2 = FUN_0c129b28();
      if (iVar2 == 0) {
        return 0;
      }
      bVar19 = true;
      cVar18 = '\0';
      uVar15 = 0xc21ce95;
      uVar22 = FUN_0c124180(0x2cb3dd54,0x1bf);
      piVar3 = (int *)uVar22;
      if (!bVar19 && cVar18 == cVar17) {
        puStack_20 = (undefined1 *)ppuVar14;
        uStack_1c = uVar15;
        iVar2 = FUN_0c12a288(piVar3,0,(int)((ulonglong)uVar22 >> 0x20));
        if (iVar2 != 0) {
          piVar3 = (int *)FUN_0c1245bc();
          return -*piVar3;
        }
        return 0;
      }
      goto LAB_0c21cf40;
    }
  }
  iVar2 = FUN_0c12990c(ppuVar14);
  if (iVar2 != 0) {
    return -iVar2;
  }
  piVar3 = (int *)FUN_0c129944(ppuVar14,1);
  unaff_r4 = piVar3;
LAB_0c21cf40:
  if ((piVar3 == (int *)0x0) &&
     (unaff_r4 = (int *)FUN_0c129968(unaff_r5,ppuVar14), unaff_r4 == (int *)0x0)) {
    unaff_r4 = (int *)FUN_0c129930(ppuVar14);
    if (unaff_r4 == (int *)0x0) {
      return 0;
    }
    FUN_0c129998(unaff_r5);
  }
  FUN_0c129930(ppuVar14);
  return -(int)unaff_r4;
LAB_0c21d08c:
  do {
    piVar16 = piVar13;
    piVar13 = (int *)*piVar16;
  } while ((int *)*piVar16 != (int *)0x0);
  piVar13 = (int *)piVar16[1];
  piVar3 = (int *)piVar16[2];
  iVar2 = piVar16[3];
  if (piVar13 != (int *)0x0) {
    piVar13[2] = (int)piVar3;
  }
  if (piVar3 == (int *)0x0) {
    *(int **)(iVar4 + 0x264) = piVar13;
  }
  else {
    piVar11 = (int *)*piVar3;
    if (piVar16 == piVar11) {
      *piVar3 = (int)piVar13;
    }
    if (piVar16 != piVar11) {
      piVar3[1] = (int)piVar13;
    }
  }
  if (piVar5 == (int *)piVar16[2]) {
    piVar3 = piVar16;
  }
  iVar7 = piVar5[1];
  iVar10 = piVar5[2];
  iVar12 = piVar5[3];
  *piVar16 = *piVar5;
  piVar16[1] = iVar7;
  piVar16[2] = iVar10;
  piVar16[3] = iVar12;
  puVar9 = (undefined4 *)piVar5[2];
  if (puVar9 == (undefined4 *)0x0) {
    *(int **)(iVar4 + 0x264) = piVar16;
    goto LAB_0c21d0d8;
  }
  cVar21 = piVar5 == (int *)*puVar9;
  uVar1 = uVar23;
  if ((bool)cVar21) {
    *puVar9 = piVar16;
  }
LAB_0c21d0d4:
  uVar23 = uVar1;
  if (cVar21 == '\0') {
    puVar9[1] = piVar16;
  }
LAB_0c21d0d8:
  *(int **)(*(int *)uVar23 + 8) = piVar16;
  iVar4 = ((int *)uVar23)[1];
  piVar5 = piVar3;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 8) = piVar16;
  }
  for (; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[2]) {
  }
joined_r0x0c21d0f4:
  iVar4 = (int)((ulonglong)uVar23 >> 0x20);
  if (iVar2 == 0) {
    piVar16 = piVar3;
    if (piVar13 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar3 = *(int **)(iVar4 + 0x264);
      if (piVar3 == piVar13) {
joined_r0x0c21d1c2:
        if (piVar3 != (int *)0x0) {
          piVar3[3] = 0;
        }
        goto LAB_0c21d0f6;
      }
      piVar3 = (int *)*piVar16;
      if (piVar3 == piVar13) {
        piVar3 = (int *)piVar16[1];
        if (piVar3[3] == 1) {
          piVar3[3] = 0;
          piVar13 = (int *)piVar16[1];
          piVar16[3] = 1;
          iVar2 = *piVar13;
          piVar16[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar16;
          }
          puVar8 = (undefined4 *)piVar16[2];
          piVar13[2] = (int)puVar8;
          if (puVar8 == (undefined4 *)0x0) {
            *(int **)(iVar4 + 0x264) = piVar13;
          }
          else {
            piVar3 = (int *)*puVar8;
            if (piVar3 == piVar16) {
              *puVar8 = piVar13;
            }
            if (piVar3 != piVar16) {
              puVar8[1] = piVar13;
            }
          }
          *piVar13 = (int)piVar16;
          piVar3 = (int *)piVar16[1];
          piVar16[2] = (int)piVar13;
        }
        iVar2 = *piVar3;
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          if ((piVar3[1] == 0) || (*(int *)(piVar3[1] + 0xc) == 0)) goto LAB_0c21d154;
        }
        else if ((piVar3[1] == 0) || (*(int *)(piVar3[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar2 + 0xc) = 0;
          iVar7 = *piVar3;
          piVar3[3] = 1;
          iVar2 = *(int *)(iVar7 + 4);
          *piVar3 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar3;
          }
          piVar13 = (int *)piVar3[2];
          *(int **)(iVar7 + 8) = piVar13;
          if (piVar13 == (int *)0x0) {
            *(int *)(iVar4 + 0x264) = iVar7;
          }
          else {
            piVar5 = (int *)*piVar13;
            if (piVar3 == piVar5) {
              *piVar13 = iVar7;
            }
            if (piVar3 != piVar5) {
              piVar13[1] = iVar7;
            }
          }
          *(int **)(iVar7 + 4) = piVar3;
          piVar3[2] = iVar7;
          piVar3 = (int *)piVar16[1];
        }
        piVar3[3] = piVar16[3];
        piVar16[3] = 0;
        if (piVar3[1] != 0) {
          *(undefined4 *)(piVar3[1] + 0xc) = 0;
        }
        piVar3 = (int *)piVar16[1];
        iVar2 = *piVar3;
        piVar16[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar16;
        }
        puVar8 = (undefined4 *)piVar16[2];
        piVar3[2] = (int)puVar8;
        if (puVar8 == (undefined4 *)0x0) {
          *(int **)(iVar4 + 0x264) = piVar3;
        }
        else {
          piVar13 = (int *)*puVar8;
          if (piVar13 == piVar16) {
            *puVar8 = piVar3;
          }
          if (piVar13 != piVar16) {
            puVar8[1] = piVar3;
          }
        }
        *piVar3 = (int)piVar16;
        piVar16[2] = (int)piVar3;
        piVar3 = *(int **)(iVar4 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (piVar3[3] == 1) {
        piVar3[3] = 0;
        iVar2 = *piVar16;
        piVar16[3] = 1;
        iVar7 = *(int *)(iVar2 + 4);
        *piVar16 = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar16;
        }
        piVar3 = (int *)piVar16[2];
        *(int **)(iVar2 + 8) = piVar3;
        if (piVar3 == (int *)0x0) {
          *(int *)(iVar4 + 0x264) = iVar2;
        }
        else {
          piVar13 = (int *)*piVar3;
          if (piVar13 == piVar16) {
            *piVar3 = iVar2;
          }
          if (piVar13 != piVar16) {
            piVar3[1] = iVar2;
          }
        }
        *(int **)(iVar2 + 4) = piVar16;
        piVar3 = (int *)*piVar16;
        piVar16[2] = iVar2;
      }
      iVar2 = *piVar3;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
LAB_0c21d274:
        piVar3[3] = piVar16[3];
        piVar16[3] = 0;
        if (*piVar3 != 0) {
          *(undefined4 *)(*piVar3 + 0xc) = 0;
        }
        iVar7 = *piVar16;
        iVar2 = *(int *)(iVar7 + 4);
        *piVar16 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar16;
        }
        piVar3 = (int *)piVar16[2];
        *(int **)(iVar7 + 8) = piVar3;
        if (piVar3 == (int *)0x0) {
          *(int *)(iVar4 + 0x264) = iVar7;
        }
        else {
          piVar13 = (int *)*piVar3;
          if (piVar16 == piVar13) {
            *piVar3 = iVar7;
          }
          if (piVar16 != piVar13) {
            piVar3[1] = iVar7;
          }
        }
        *(int **)(iVar7 + 4) = piVar16;
        piVar16[2] = iVar7;
        piVar3 = *(int **)(iVar4 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      iVar7 = piVar3[1];
      if ((iVar7 != 0) && (*(int *)(iVar7 + 0xc) != 0)) {
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          *(undefined4 *)(iVar7 + 0xc) = 0;
          piVar3[3] = 1;
          piVar13 = (int *)piVar3[1];
          iVar2 = *piVar13;
          piVar3[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar3;
          }
          puVar8 = (undefined4 *)piVar3[2];
          piVar13[2] = (int)puVar8;
          if (puVar8 == (undefined4 *)0x0) {
            *(int **)(iVar4 + 0x264) = piVar13;
          }
          else {
            piVar5 = (int *)*puVar8;
            if (piVar3 == piVar5) {
              *puVar8 = piVar13;
            }
            if (piVar3 != piVar5) {
              puVar8[1] = piVar13;
            }
          }
          *piVar13 = (int)piVar3;
          piVar3[2] = (int)piVar13;
          piVar3 = (int *)*piVar16;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      piVar3[3] = 1;
      piVar3 = (int *)piVar16[2];
      piVar13 = piVar16;
LAB_0c21d15e:
      piVar16 = piVar3;
    } while (piVar13[3] == 0);
    piVar13[3] = 0;
  }
LAB_0c21d0f6:
  FUN_0c21eaec(*(undefined4 *)(iVar4 + 0x268),*(undefined4 *)((int)uVar23 + 0x20));
  iVar2 = cardBag((int)uVar23);
  return iVar2;
}


