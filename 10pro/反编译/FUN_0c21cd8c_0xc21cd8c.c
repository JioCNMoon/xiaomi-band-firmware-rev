// FUN_0c21cd8c @ 0xc21cd8c  (thumb)

/* WARNING: Instruction at (ram,0x0c21d054) overlaps instruction at (ram,0x0c21d052)
    */

int FUN_0c21cd8c(void)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int in_r3;
  int *piVar10;
  int iVar11;
  int *unaff_r4;
  undefined4 unaff_r5;
  int *piVar12;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_r12;
  undefined1 **ppuVar13;
  undefined4 uVar14;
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
  puVar7 = (undefined4 *)&stack0xfffffff8;
  iVar2 = FUN_0c144de4();
  if (iVar2 == 0) {
    return 0;
  }
  bVar19 = true;
  cVar17 = '\0';
  uVar14 = 0xc21cda5;
  FUN_0c124180(0x2cb3dd54,0x160);
  puStack_10 = (undefined1 *)puVar7;
  if (bVar19 || cVar17 != in_OV) {
    bVar19 = true;
    cVar17 = '\0';
    uVar14 = 0xc21ce5d;
    iVar2 = FUN_0c124180(0x2cb3dd54,0x1a5);
    if (!bVar19 && cVar17 == in_OV) {
      cVar17 = SBORROW4((int)unaff_r4,0xb3);
      uStack_c = uVar14;
      iVar2 = FUN_0c129bc8();
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_0c21ce6c;
    }
    if (iVar2 == 0) {
      return 0;
    }
    piVar3 = (int *)0x0;
    uVar20 = true;
    cVar17 = '\0';
    uVar14 = 0xc21cf19;
    uVar23 = FUN_0c124180(0x2cb3dd54,0x290);
    unaff_r5 = (undefined4)uVar23;
    if ((bool)uVar20 || cVar17 != in_OV) {
      while( true ) {
        uVar15 = (undefined4)((ulonglong)uVar23 >> 0x20);
        piVar12 = (int *)uVar23;
        piVar16 = puVar7;
        if ((bool)uVar20 || cVar17 != in_OV) goto LAB_0c21d070;
        puVar7[-1] = uVar14;
        *(undefined8 *)(puVar7 + -3) = uVar22;
        puVar7[-4] = puVar7;
        *(undefined8 *)(puVar7 + -6) = uVar1;
        puVar7[-7] = unaff_r4;
        lVar24 = font_utils_json_get_font_family_config(0);
        puVar8 = (undefined4 *)0x3b9aca00;
        lVar24 = lVar24 + CONCAT44(in_r3,piVar3);
        uVar22 = FUN_0c67e7f8((int)lVar24,(int)((ulonglong)lVar24 >> 0x20),1000000000,0);
        iVar2 = (int)uVar22;
        *(undefined8 *)(puVar7 + -0xc) = uVar22;
        puVar7[-10] = puVar8;
        iVar4 = FUN_0c1299e4(piVar12,uVar15,puVar7 + -0xc);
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
        uVar1 = CONCAT44(in_r12,uVar15);
        if ((bool)cVar21 || cVar18 != cVar17) break;
        in_r3 = (int)puVar8 + -0x9a;
        puVar7[-0xd] = piVar16;
        puVar7[-0xe] = puVar7 + -0xc;
        puVar7[-0xf] = piVar3;
        unaff_r4 = piVar3;
        piVar3 = puVar7 + -0x14;
        uVar1 = uVar23;
        do {
          iVar2 = FUN_0c141fe0(1,piVar3);
          if (iVar2 == 0) goto code_r0x0c21d044;
          uVar14 = 0xc21d06b;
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
            *(undefined4 *)((int)piVar16 + -4) = uVar14;
            *(int *)((int)piVar16 + -8) = (int)uVar22;
            *(int **)((int)piVar16 + -0xc) = piVar16;
            *(undefined8 *)((int)piVar16 + -0x14) = uVar1;
            *(int **)((int)piVar16 + -0x18) = unaff_r4;
            piVar12 = (int *)piVar5[1];
            if ((int *)*piVar5 == (int *)0x0) {
              piVar3 = (int *)piVar5[2];
              iVar2 = piVar5[3];
              if (piVar12 != (int *)0x0) goto LAB_0c21d110;
            }
            else {
              if (piVar12 != (int *)0x0) goto LAB_0c21d08c;
              piVar3 = (int *)piVar5[2];
              iVar2 = piVar5[3];
              piVar12 = (int *)*piVar5;
LAB_0c21d110:
              piVar12[2] = (int)piVar3;
            }
            if (piVar3 == (int *)0x0) {
              *(int **)(iVar4 + 0x264) = piVar12;
            }
            else {
              piVar16 = (int *)*piVar3;
              if (piVar5 == piVar16) {
                *piVar3 = (int)piVar12;
              }
              if (piVar5 != piVar16) {
                piVar3[1] = (int)piVar12;
              }
            }
            goto joined_r0x0c21d0f4;
          }
          if (piVar5 == (int *)0x0) {
            return 0;
          }
          bVar19 = true;
          cVar17 = '\0';
          uVar14 = 0xc21cf8d;
          FUN_0c124180(0x2cb3dd54,0x318);
          piVar3 = piVar16;
        } while (bVar19 || cVar17 != in_OV);
        cVar17 = SBORROW4((int)unaff_r4,0xb3);
        *(undefined4 *)((int)piVar16 + -4) = uVar14;
        piVar3 = (int *)((int)piVar16 + -8);
        *piVar3 = (int)piVar16;
        iVar2 = FUN_0c144fa0();
        if (iVar2 == 0) {
          return 0;
        }
        bVar19 = true;
        cVar18 = '\0';
        uVar14 = 0xc21cfa9;
        FUN_0c124180(0x2cb3dd54,0x31d);
        if (bVar19 || cVar18 != cVar17) {
code_r0x0c21d044:
          return *piVar3 * 1000000000 + piVar3[2];
        }
        in_OV = SBORROW4((int)unaff_r4,0xb3);
        *(undefined4 *)((int)piVar16 + -0xc) = uVar14;
        puVar7 = (undefined4 *)((int)piVar16 + -0x10);
        *puVar7 = piVar3;
        iVar2 = KZp();
        if (iVar2 == 0) {
          return 0;
        }
        piVar3 = (int *)0x0;
        uVar20 = 1;
        cVar17 = '\0';
        uVar14 = 0xc21cfc5;
        uVar23 = FUN_0c124180(0x2cb3dd54,0x327);
      }
      goto LAB_0c21d0d4;
    }
    ppuVar13 = &puStack_20;
    uStack_c = uVar14;
LAB_0c21cf24:
    iVar2 = FUN_0c12990c(ppuVar13);
    if (iVar2 != 0) {
      return -iVar2;
    }
    piVar3 = (int *)FUN_0c129944(ppuVar13,1);
    unaff_r4 = piVar3;
  }
  else {
    cVar17 = SBORROW4((int)unaff_r4,0xb3);
    uStack_c = uVar14;
    iVar2 = FUN_0c129b1c();
    if (iVar2 == 0) {
      return 0;
    }
    bVar19 = true;
    cVar18 = '\0';
    FUN_0c124180(0x2cb3dd54,0x166);
    if (bVar19 || cVar18 != cVar17) {
LAB_0c21ce6c:
      ppuVar13 = &puStack_10;
      bVar19 = true;
      cVar18 = '\0';
      FUN_0c124180(0x2cb3dd54,0x1b9);
      if (bVar19 || cVar18 != cVar17) goto LAB_0c21cf24;
      cVar17 = SBORROW4((int)unaff_r4,0xb3);
      iVar2 = FUN_0c129b28();
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      cVar17 = SBORROW4((int)unaff_r4,0xb3);
      iVar2 = FUN_0c144f08();
      if (iVar2 == 0) {
        return 0;
      }
      bVar19 = true;
      cVar18 = '\0';
      uVar15 = 0xc21cddd;
      uVar14 = FUN_0c124180(0x2cb3dd54,0x17a);
      if (!bVar19 && cVar18 == cVar17) {
        puStack_20 = &stack0xffffffe8;
        uStack_1c = uVar15;
        iVar2 = database(uVar14,0);
        return -iVar2;
      }
    }
    ppuVar13 = (undefined1 **)&stack0xffffffe8;
    bVar19 = true;
    cVar18 = '\0';
    uVar14 = 0xc21ce95;
    uVar22 = FUN_0c124180(0x2cb3dd54,0x1bf);
    piVar3 = (int *)uVar22;
    if (!bVar19 && cVar18 == cVar17) {
      puStack_20 = (undefined1 *)ppuVar13;
      uStack_1c = uVar14;
      iVar2 = FUN_0c12a288(piVar3,0,(int)((ulonglong)uVar22 >> 0x20));
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_0c1245bc();
        return -*piVar3;
      }
      return 0;
    }
  }
  if ((piVar3 == (int *)0x0) &&
     (unaff_r4 = (int *)FUN_0c129968(unaff_r5,ppuVar13), unaff_r4 == (int *)0x0)) {
    unaff_r4 = (int *)FUN_0c129930(ppuVar13);
    if (unaff_r4 == (int *)0x0) {
      return 0;
    }
    FUN_0c129998(unaff_r5);
  }
  FUN_0c129930(ppuVar13);
  return -(int)unaff_r4;
LAB_0c21d08c:
  do {
    piVar16 = piVar12;
    piVar12 = (int *)*piVar16;
  } while ((int *)*piVar16 != (int *)0x0);
  piVar12 = (int *)piVar16[1];
  piVar3 = (int *)piVar16[2];
  iVar2 = piVar16[3];
  if (piVar12 != (int *)0x0) {
    piVar12[2] = (int)piVar3;
  }
  if (piVar3 == (int *)0x0) {
    *(int **)(iVar4 + 0x264) = piVar12;
  }
  else {
    piVar10 = (int *)*piVar3;
    if (piVar16 == piVar10) {
      *piVar3 = (int)piVar12;
    }
    if (piVar16 != piVar10) {
      piVar3[1] = (int)piVar12;
    }
  }
  if (piVar5 == (int *)piVar16[2]) {
    piVar3 = piVar16;
  }
  iVar6 = piVar5[1];
  iVar9 = piVar5[2];
  iVar11 = piVar5[3];
  *piVar16 = *piVar5;
  piVar16[1] = iVar6;
  piVar16[2] = iVar9;
  piVar16[3] = iVar11;
  puVar8 = (undefined4 *)piVar5[2];
  if (puVar8 == (undefined4 *)0x0) {
    *(int **)(iVar4 + 0x264) = piVar16;
    goto LAB_0c21d0d8;
  }
  cVar21 = piVar5 == (int *)*puVar8;
  uVar1 = uVar23;
  if ((bool)cVar21) {
    *puVar8 = piVar16;
  }
LAB_0c21d0d4:
  uVar23 = uVar1;
  if (cVar21 == '\0') {
    puVar8[1] = piVar16;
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
    if (piVar12 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar3 = *(int **)(iVar4 + 0x264);
      if (piVar3 == piVar12) {
joined_r0x0c21d1c2:
        if (piVar3 != (int *)0x0) {
          piVar3[3] = 0;
        }
        goto LAB_0c21d0f6;
      }
      piVar3 = (int *)*piVar16;
      if (piVar3 == piVar12) {
        piVar3 = (int *)piVar16[1];
        if (piVar3[3] == 1) {
          piVar3[3] = 0;
          piVar12 = (int *)piVar16[1];
          piVar16[3] = 1;
          iVar2 = *piVar12;
          piVar16[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar16;
          }
          puVar7 = (undefined4 *)piVar16[2];
          piVar12[2] = (int)puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            *(int **)(iVar4 + 0x264) = piVar12;
          }
          else {
            piVar3 = (int *)*puVar7;
            if (piVar3 == piVar16) {
              *puVar7 = piVar12;
            }
            if (piVar3 != piVar16) {
              puVar7[1] = piVar12;
            }
          }
          *piVar12 = (int)piVar16;
          piVar3 = (int *)piVar16[1];
          piVar16[2] = (int)piVar12;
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
          piVar12 = (int *)piVar3[2];
          *(int **)(iVar6 + 8) = piVar12;
          if (piVar12 == (int *)0x0) {
            *(int *)(iVar4 + 0x264) = iVar6;
          }
          else {
            piVar5 = (int *)*piVar12;
            if (piVar3 == piVar5) {
              *piVar12 = iVar6;
            }
            if (piVar3 != piVar5) {
              piVar12[1] = iVar6;
            }
          }
          *(int **)(iVar6 + 4) = piVar3;
          piVar3[2] = iVar6;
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
        puVar7 = (undefined4 *)piVar16[2];
        piVar3[2] = (int)puVar7;
        if (puVar7 == (undefined4 *)0x0) {
          *(int **)(iVar4 + 0x264) = piVar3;
        }
        else {
          piVar12 = (int *)*puVar7;
          if (piVar12 == piVar16) {
            *puVar7 = piVar3;
          }
          if (piVar12 != piVar16) {
            puVar7[1] = piVar3;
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
        iVar6 = *(int *)(iVar2 + 4);
        *piVar16 = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar16;
        }
        piVar3 = (int *)piVar16[2];
        *(int **)(iVar2 + 8) = piVar3;
        if (piVar3 == (int *)0x0) {
          *(int *)(iVar4 + 0x264) = iVar2;
        }
        else {
          piVar12 = (int *)*piVar3;
          if (piVar12 == piVar16) {
            *piVar3 = iVar2;
          }
          if (piVar12 != piVar16) {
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
        iVar6 = *piVar16;
        iVar2 = *(int *)(iVar6 + 4);
        *piVar16 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar16;
        }
        piVar3 = (int *)piVar16[2];
        *(int **)(iVar6 + 8) = piVar3;
        if (piVar3 == (int *)0x0) {
          *(int *)(iVar4 + 0x264) = iVar6;
        }
        else {
          piVar12 = (int *)*piVar3;
          if (piVar16 == piVar12) {
            *piVar3 = iVar6;
          }
          if (piVar16 != piVar12) {
            piVar3[1] = iVar6;
          }
        }
        *(int **)(iVar6 + 4) = piVar16;
        piVar16[2] = iVar6;
        piVar3 = *(int **)(iVar4 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      iVar6 = piVar3[1];
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0xc) != 0)) {
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          *(undefined4 *)(iVar6 + 0xc) = 0;
          piVar3[3] = 1;
          piVar12 = (int *)piVar3[1];
          iVar2 = *piVar12;
          piVar3[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar3;
          }
          puVar7 = (undefined4 *)piVar3[2];
          piVar12[2] = (int)puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            *(int **)(iVar4 + 0x264) = piVar12;
          }
          else {
            piVar5 = (int *)*puVar7;
            if (piVar3 == piVar5) {
              *puVar7 = piVar12;
            }
            if (piVar3 != piVar5) {
              puVar7[1] = piVar12;
            }
          }
          *piVar12 = (int)piVar3;
          piVar3[2] = (int)piVar12;
          piVar3 = (int *)*piVar16;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      piVar3[3] = 1;
      piVar3 = (int *)piVar16[2];
      piVar12 = piVar16;
LAB_0c21d15e:
      piVar16 = piVar3;
    } while (piVar12[3] == 0);
    piVar12[3] = 0;
  }
LAB_0c21d0f6:
  FUN_0c21eaec(*(undefined4 *)(iVar4 + 0x268),*(undefined4 *)((int)uVar23 + 0x20));
  iVar2 = cardBag((int)uVar23);
  return iVar2;
}


