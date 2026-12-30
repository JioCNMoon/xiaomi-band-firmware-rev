// AlgoHIGHLVL @ 0xc21ce28  (thumb)

/* WARNING: Instruction at (ram,0x0c21d054) overlaps instruction at (ram,0x0c21d052)
    */
/* WARNING: Type propagation algorithm not settling */

int AlgoHIGHLVL(void)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 **ppuVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 **ppuVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 **in_r3;
  undefined1 *puVar9;
  undefined1 **unaff_r4;
  undefined1 **unaff_r5;
  undefined1 **ppuVar10;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined1 *puVar11;
  undefined4 unaff_r9;
  undefined4 in_r12;
  undefined1 ****ppppuVar12;
  undefined4 uVar13;
  undefined1 **ppuVar14;
  char cVar15;
  char cVar16;
  char in_OV;
  bool bVar17;
  undefined1 uVar18;
  char cVar19;
  int *piVar20;
  undefined1 ***pppuVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  longlong lVar24;
  undefined1 ***pppuStack_20;
  undefined4 uStack_1c;
  undefined1 **ppuStack_18;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  uVar22 = CONCAT44(unaff_r9,unaff_r8);
  iVar2 = FUN_0c129bc8();
  if (iVar2 == 0) {
    return 0;
  }
  bVar17 = true;
  cVar15 = '\0';
  uVar13 = 0xc21ce41;
  ppuVar3 = (undefined1 **)FUN_0c124180(0x2cb3dd54,0x19f);
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar13;
  if (bVar17 || cVar15 != in_OV) {
    pppuVar21 = &ppuStack_18;
    ppuStack_18 = in_r3;
    do {
      iVar2 = callback(ppuVar3);
      cVar15 = SCARRY4(iVar2,1);
      in_r3 = (undefined1 **)(iVar2 + 1);
      if (in_r3 != (undefined1 **)0x0) goto LAB_0c21cf08;
      puVar7 = (undefined4 *)FUN_0c1245bc();
      in_r3 = (undefined1 **)*puVar7;
      cVar15 = SBORROW4((int)in_r3,4);
    } while (in_r3 == (undefined1 **)0x4);
LAB_0c21cf0c:
    ppuVar6 = (undefined1 **)0x0;
    uVar18 = true;
    cVar16 = '\0';
    ppuVar14 = (undefined1 **)0xc21cf19;
    uVar23 = FUN_0c124180(0x2cb3dd54,0x290);
    ppuVar10 = (undefined1 **)uVar23;
    if ((bool)uVar18 || cVar16 != cVar15) {
      while( true ) {
        uVar13 = (undefined4)((ulonglong)uVar23 >> 0x20);
        ppuVar10 = (undefined1 **)uVar23;
        piVar4 = (int *)pppuVar21;
        if ((bool)uVar18 || cVar16 != cVar15) goto LAB_0c21d070;
        pppuVar21[-1] = ppuVar14;
        *(undefined8 *)(pppuVar21 + -3) = uVar22;
        pppuVar21[-4] = (undefined1 **)pppuVar21;
        *(undefined8 *)(pppuVar21 + -6) = uVar1;
        pppuVar21[-7] = ppuVar3;
        lVar24 = font_utils_json_get_font_family_config(0);
        puVar7 = (undefined4 *)0x3b9aca00;
        lVar24 = lVar24 + CONCAT44(in_r3,ppuVar6);
        uVar22 = FUN_0c67e7f8((int)lVar24,(int)((ulonglong)lVar24 >> 0x20),1000000000,0);
        puVar11 = (undefined1 *)uVar22;
        *(undefined8 *)(pppuVar21 + -0xc) = uVar22;
        pppuVar21[-10] = (undefined1 **)puVar7;
        iVar2 = FUN_0c1299e4(ppuVar10,uVar13,pppuVar21 + -0xc);
        if (iVar2 == 0) {
          return 0;
        }
        cVar15 = SBORROW4(iVar2,0x6e);
        if (iVar2 == 0x6e) {
          return -0x6e;
        }
        cVar19 = true;
        cVar16 = '\0';
        ppuVar3 = (undefined1 **)0xc21d025;
        FUN_0c124180(0x2cb3dd54,0x34a);
        uVar1 = CONCAT44(in_r12,uVar13);
        if ((bool)cVar19 || cVar16 != cVar15) break;
        in_r3 = (undefined1 **)((int)puVar7 + -0x9a);
        pppuVar21[-0xd] = ppuVar3;
        pppuVar21[-0xe] = (undefined1 **)(pppuVar21 + -0xc);
        pppuVar21[-0xf] = ppuVar6;
        ppuVar3 = ppuVar6;
        piVar20 = (int *)(pppuVar21 + -0x14);
        uVar1 = uVar23;
        do {
          iVar2 = FUN_0c141fe0(1,piVar20);
          if (iVar2 == 0) goto code_r0x0c21d044;
          ppuVar14 = (undefined1 **)0xc21d06b;
          uVar23 = FUN_0c124180(0x2cb3dd84,0x21,0);
          cVar15 = SBORROW4((int)in_r3,0x9a);
          in_r3 = (undefined1 **)((int)in_r3 + -0x9a);
          cVar16 = (int)in_r3 < 0;
          uVar18 = in_r3 == (undefined1 **)0x0;
          piVar4 = piVar20;
LAB_0c21d070:
          iVar2 = (int)((ulonglong)uVar23 >> 0x20);
          piVar20 = (int *)uVar23;
          if (!(bool)uVar18 && cVar16 == cVar15) {
            *(undefined1 ***)((int)piVar4 + -4) = ppuVar14;
            *(int *)((int)piVar4 + -8) = (int)uVar22;
            *(int **)((int)piVar4 + -0xc) = piVar4;
            *(undefined8 *)((int)piVar4 + -0x14) = uVar1;
            *(undefined1 ***)((int)piVar4 + -0x18) = ppuVar3;
            ppuVar10 = (undefined1 **)piVar20[1];
            if ((undefined1 **)*piVar20 == (undefined1 **)0x0) {
              ppuVar6 = (undefined1 **)piVar20[2];
              puVar11 = (undefined1 *)piVar20[3];
              if (ppuVar10 != (undefined1 **)0x0) goto LAB_0c21d110;
            }
            else {
              if (ppuVar10 != (undefined1 **)0x0) goto LAB_0c21d08c;
              ppuVar6 = (undefined1 **)piVar20[2];
              puVar11 = (undefined1 *)piVar20[3];
              ppuVar10 = (undefined1 **)*piVar20;
LAB_0c21d110:
              ppuVar10[2] = (undefined1 *)ppuVar6;
            }
            if (ppuVar6 == (undefined1 **)0x0) {
              *(undefined1 ***)(iVar2 + 0x264) = ppuVar10;
            }
            else {
              piVar4 = (int *)*ppuVar6;
              if (piVar20 == piVar4) {
                *ppuVar6 = (undefined1 *)ppuVar10;
              }
              if (piVar20 != piVar4) {
                ppuVar6[1] = (undefined1 *)ppuVar10;
              }
            }
            goto joined_r0x0c21d0f4;
          }
          if (piVar20 == (int *)0x0) {
            return 0;
          }
          bVar17 = true;
          cVar16 = '\0';
          uVar13 = 0xc21cf8d;
          FUN_0c124180(0x2cb3dd54,0x318);
          piVar20 = piVar4;
        } while (bVar17 || cVar16 != cVar15);
        cVar15 = SBORROW4((int)ppuVar3,0xb3);
        *(undefined4 *)((int)piVar4 + -4) = uVar13;
        piVar20 = (int *)((int)piVar4 + -8);
        *piVar20 = (int)piVar4;
        iVar2 = FUN_0c144fa0();
        if (iVar2 == 0) {
          return 0;
        }
        bVar17 = true;
        cVar16 = '\0';
        uVar13 = 0xc21cfa9;
        FUN_0c124180(0x2cb3dd54,0x31d);
        if (bVar17 || cVar16 != cVar15) {
code_r0x0c21d044:
          return *piVar20 * 1000000000 + piVar20[2];
        }
        cVar15 = SBORROW4((int)ppuVar3,0xb3);
        *(undefined4 *)((int)piVar4 + -0xc) = uVar13;
        pppuVar21 = (undefined1 ***)((int)piVar4 + -0x10);
        *pppuVar21 = (undefined1 **)piVar20;
        iVar2 = KZp();
        if (iVar2 == 0) {
          return 0;
        }
        ppuVar6 = (undefined1 **)0x0;
        uVar18 = 1;
        cVar16 = '\0';
        ppuVar14 = (undefined1 **)0xc21cfc5;
        uVar23 = FUN_0c124180(0x2cb3dd54,0x327);
      }
      goto LAB_0c21d0d4;
    }
    pppuVar21[-1] = ppuVar14;
    pppuVar21[-2] = (undefined1 **)pppuVar21;
    pppuVar21[-3] = unaff_r5;
    pppuVar21[-4] = ppuVar3;
    ppppuVar12 = (undefined1 ****)(pppuVar21 + -6);
  }
  else {
    cVar15 = SBORROW4((int)unaff_r4,0xb3);
    pppuVar21 = (undefined1 ***)&puStack_10;
    iVar2 = FUN_0c129c88();
    if (iVar2 == 0) {
      return 0;
    }
    bVar17 = true;
    cVar16 = '\0';
    iVar2 = FUN_0c124180(0x2cb3dd54,0x1a5);
    ppuVar3 = unaff_r4;
    if (bVar17 || cVar16 != cVar15) {
LAB_0c21cf08:
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_0c21cf0c;
    }
    cVar15 = SBORROW4((int)unaff_r4,0xb3);
    ppuStack_18 = (undefined1 **)pppuVar21;
    iVar2 = FUN_0c129bc8();
    if (iVar2 == 0) {
      return 0;
    }
    bVar17 = true;
    cVar16 = '\0';
    uVar13 = 0xc21ce79;
    FUN_0c124180(0x2cb3dd54,0x1b9);
    ppuVar10 = unaff_r5;
    ppppuVar12 = (undefined1 ****)&ppuStack_18;
    if (!bVar17 && cVar16 == cVar15) {
      cVar15 = SBORROW4((int)unaff_r4,0xb3);
      ppppuVar12 = &pppuStack_20;
      pppuStack_20 = &ppuStack_18;
      uStack_1c = uVar13;
      iVar2 = FUN_0c129b28();
      if (iVar2 == 0) {
        return 0;
      }
      bVar17 = true;
      cVar16 = '\0';
      uVar22 = FUN_0c124180(0x2cb3dd54,0x1bf);
      ppuVar3 = (undefined1 **)uVar22;
      if (!bVar17 && cVar16 == cVar15) {
        iVar2 = FUN_0c12a288(ppuVar3,0,(int)((ulonglong)uVar22 >> 0x20));
        if (iVar2 != 0) {
          piVar4 = (int *)FUN_0c1245bc();
          return -*piVar4;
        }
        return 0;
      }
      goto LAB_0c21cf40;
    }
  }
  iVar2 = FUN_0c12990c(ppppuVar12);
  if (iVar2 != 0) {
    return -iVar2;
  }
  ppuVar3 = (undefined1 **)FUN_0c129944(ppppuVar12,1);
  unaff_r4 = ppuVar3;
LAB_0c21cf40:
  if ((ppuVar3 == (undefined1 **)0x0) &&
     (unaff_r4 = (undefined1 **)FUN_0c129968(ppuVar10,ppppuVar12), unaff_r4 == (undefined1 **)0x0))
  {
    unaff_r4 = (undefined1 **)FUN_0c129930(ppppuVar12);
    if (unaff_r4 == (undefined1 **)0x0) {
      return 0;
    }
    FUN_0c129998(ppuVar10);
  }
  FUN_0c129930(ppppuVar12);
  return -(int)unaff_r4;
LAB_0c21d08c:
  do {
    ppuVar3 = ppuVar10;
    ppuVar10 = (undefined1 **)*ppuVar3;
  } while ((undefined1 **)*ppuVar3 != (undefined1 **)0x0);
  ppuVar10 = (undefined1 **)ppuVar3[1];
  ppuVar6 = (undefined1 **)ppuVar3[2];
  puVar11 = ppuVar3[3];
  if (ppuVar10 != (undefined1 **)0x0) {
    ppuVar10[2] = (undefined1 *)ppuVar6;
  }
  if (ppuVar6 == (undefined1 **)0x0) {
    *(undefined1 ***)(iVar2 + 0x264) = ppuVar10;
  }
  else {
    ppuVar14 = (undefined1 **)*ppuVar6;
    if (ppuVar3 == ppuVar14) {
      *ppuVar6 = (undefined1 *)ppuVar10;
    }
    if (ppuVar3 != ppuVar14) {
      ppuVar6[1] = (undefined1 *)ppuVar10;
    }
  }
  if (piVar20 == (int *)ppuVar3[2]) {
    ppuVar6 = ppuVar3;
  }
  puVar5 = (undefined1 *)piVar20[1];
  puVar8 = (undefined1 *)piVar20[2];
  puVar9 = (undefined1 *)piVar20[3];
  *ppuVar3 = (undefined1 *)*piVar20;
  ppuVar3[1] = puVar5;
  ppuVar3[2] = puVar8;
  ppuVar3[3] = puVar9;
  puVar7 = (undefined4 *)piVar20[2];
  if (puVar7 == (undefined4 *)0x0) {
    *(undefined1 ***)(iVar2 + 0x264) = ppuVar3;
    goto LAB_0c21d0d8;
  }
  cVar19 = piVar20 == (int *)*puVar7;
  uVar1 = uVar23;
  if ((bool)cVar19) {
    *puVar7 = ppuVar3;
  }
LAB_0c21d0d4:
  uVar23 = uVar1;
  if (cVar19 == '\0') {
    puVar7[1] = ppuVar3;
  }
LAB_0c21d0d8:
  *(undefined1 ***)(*(int *)uVar23 + 8) = ppuVar3;
  iVar2 = ((int *)uVar23)[1];
  ppuVar14 = ppuVar6;
  if (iVar2 != 0) {
    *(undefined1 ***)(iVar2 + 8) = ppuVar3;
  }
  for (; ppuVar14 != (undefined1 **)0x0; ppuVar14 = (undefined1 **)ppuVar14[2]) {
  }
joined_r0x0c21d0f4:
  iVar2 = (int)((ulonglong)uVar23 >> 0x20);
  if (puVar11 == (undefined1 *)0x0) {
    ppuVar3 = ppuVar6;
    if (ppuVar10 != (undefined1 **)0x0) goto LAB_0c21d15e;
    do {
      ppuVar6 = *(undefined1 ***)(iVar2 + 0x264);
      if (ppuVar6 == ppuVar10) {
joined_r0x0c21d1c2:
        if (ppuVar6 != (undefined1 **)0x0) {
          ppuVar6[3] = (undefined1 *)0x0;
        }
        goto LAB_0c21d0f6;
      }
      ppuVar6 = (undefined1 **)*ppuVar3;
      if (ppuVar6 == ppuVar10) {
        ppuVar6 = (undefined1 **)ppuVar3[1];
        if (ppuVar6[3] == (undefined1 *)0x1) {
          ppuVar6[3] = (undefined1 *)0x0;
          piVar4 = (int *)ppuVar3[1];
          ppuVar3[3] = (undefined1 *)0x1;
          puVar11 = (undefined1 *)*piVar4;
          ppuVar3[1] = puVar11;
          if (puVar11 != (undefined1 *)0x0) {
            *(undefined1 ***)(puVar11 + 8) = ppuVar3;
          }
          puVar7 = (undefined4 *)ppuVar3[2];
          piVar4[2] = (int)puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x264) = piVar4;
          }
          else {
            ppuVar6 = (undefined1 **)*puVar7;
            if (ppuVar6 == ppuVar3) {
              *puVar7 = piVar4;
            }
            if (ppuVar6 != ppuVar3) {
              puVar7[1] = piVar4;
            }
          }
          *piVar4 = (int)ppuVar3;
          ppuVar6 = (undefined1 **)ppuVar3[1];
          ppuVar3[2] = (undefined1 *)piVar4;
        }
        puVar11 = *ppuVar6;
        if ((puVar11 == (undefined1 *)0x0) || (*(int *)(puVar11 + 0xc) == 0)) {
          if ((ppuVar6[1] == (undefined1 *)0x0) || (*(int *)(ppuVar6[1] + 0xc) == 0))
          goto LAB_0c21d154;
        }
        else if ((ppuVar6[1] == (undefined1 *)0x0) || (*(int *)(ppuVar6[1] + 0xc) == 0)) {
          *(undefined4 *)(puVar11 + 0xc) = 0;
          puVar5 = *ppuVar6;
          ppuVar6[3] = (undefined1 *)0x1;
          puVar11 = *(undefined1 **)(puVar5 + 4);
          *ppuVar6 = puVar11;
          if (puVar11 != (undefined1 *)0x0) {
            *(undefined1 ***)(puVar11 + 8) = ppuVar6;
          }
          piVar4 = (int *)ppuVar6[2];
          *(int **)(puVar5 + 8) = piVar4;
          if (piVar4 == (int *)0x0) {
            *(undefined1 **)(iVar2 + 0x264) = puVar5;
          }
          else {
            ppuVar10 = (undefined1 **)*piVar4;
            if (ppuVar6 == ppuVar10) {
              *piVar4 = (int)puVar5;
            }
            if (ppuVar6 != ppuVar10) {
              piVar4[1] = (int)puVar5;
            }
          }
          *(undefined1 ***)(puVar5 + 4) = ppuVar6;
          ppuVar6[2] = puVar5;
          ppuVar6 = (undefined1 **)ppuVar3[1];
        }
        ppuVar6[3] = ppuVar3[3];
        ppuVar3[3] = (undefined1 *)0x0;
        if (ppuVar6[1] != (undefined1 *)0x0) {
          *(undefined4 *)(ppuVar6[1] + 0xc) = 0;
        }
        piVar4 = (int *)ppuVar3[1];
        puVar11 = (undefined1 *)*piVar4;
        ppuVar3[1] = puVar11;
        if (puVar11 != (undefined1 *)0x0) {
          *(undefined1 ***)(puVar11 + 8) = ppuVar3;
        }
        puVar7 = (undefined4 *)ppuVar3[2];
        piVar4[2] = (int)puVar7;
        if (puVar7 == (undefined4 *)0x0) {
          *(int **)(iVar2 + 0x264) = piVar4;
        }
        else {
          ppuVar6 = (undefined1 **)*puVar7;
          if (ppuVar6 == ppuVar3) {
            *puVar7 = piVar4;
          }
          if (ppuVar6 != ppuVar3) {
            puVar7[1] = piVar4;
          }
        }
        *piVar4 = (int)ppuVar3;
        ppuVar3[2] = (undefined1 *)piVar4;
        ppuVar6 = *(undefined1 ***)(iVar2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (ppuVar6[3] == (undefined1 *)0x1) {
        ppuVar6[3] = (undefined1 *)0x0;
        puVar11 = *ppuVar3;
        ppuVar3[3] = (undefined1 *)0x1;
        puVar5 = *(undefined1 **)(puVar11 + 4);
        *ppuVar3 = puVar5;
        if (puVar5 != (undefined1 *)0x0) {
          *(undefined1 ***)(puVar5 + 8) = ppuVar3;
        }
        piVar4 = (int *)ppuVar3[2];
        *(int **)(puVar11 + 8) = piVar4;
        if (piVar4 == (int *)0x0) {
          *(undefined1 **)(iVar2 + 0x264) = puVar11;
        }
        else {
          ppuVar6 = (undefined1 **)*piVar4;
          if (ppuVar6 == ppuVar3) {
            *piVar4 = (int)puVar11;
          }
          if (ppuVar6 != ppuVar3) {
            piVar4[1] = (int)puVar11;
          }
        }
        *(undefined1 ***)(puVar11 + 4) = ppuVar3;
        ppuVar6 = (undefined1 **)*ppuVar3;
        ppuVar3[2] = puVar11;
      }
      puVar11 = *ppuVar6;
      if ((puVar11 != (undefined1 *)0x0) && (*(int *)(puVar11 + 0xc) != 0)) {
LAB_0c21d274:
        ppuVar6[3] = ppuVar3[3];
        ppuVar3[3] = (undefined1 *)0x0;
        if (*ppuVar6 != (undefined1 *)0x0) {
          *(undefined4 *)(*ppuVar6 + 0xc) = 0;
        }
        puVar5 = *ppuVar3;
        puVar11 = *(undefined1 **)(puVar5 + 4);
        *ppuVar3 = puVar11;
        if (puVar11 != (undefined1 *)0x0) {
          *(undefined1 ***)(puVar11 + 8) = ppuVar3;
        }
        piVar4 = (int *)ppuVar3[2];
        *(int **)(puVar5 + 8) = piVar4;
        if (piVar4 == (int *)0x0) {
          *(undefined1 **)(iVar2 + 0x264) = puVar5;
        }
        else {
          ppuVar6 = (undefined1 **)*piVar4;
          if (ppuVar3 == ppuVar6) {
            *piVar4 = (int)puVar5;
          }
          if (ppuVar3 != ppuVar6) {
            piVar4[1] = (int)puVar5;
          }
        }
        *(undefined1 ***)(puVar5 + 4) = ppuVar3;
        ppuVar3[2] = puVar5;
        ppuVar6 = *(undefined1 ***)(iVar2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      puVar5 = ppuVar6[1];
      if ((puVar5 != (undefined1 *)0x0) && (*(int *)(puVar5 + 0xc) != 0)) {
        if ((puVar11 == (undefined1 *)0x0) || (*(int *)(puVar11 + 0xc) == 0)) {
          *(undefined4 *)(puVar5 + 0xc) = 0;
          ppuVar6[3] = (undefined1 *)0x1;
          piVar4 = (int *)ppuVar6[1];
          puVar11 = (undefined1 *)*piVar4;
          ppuVar6[1] = puVar11;
          if (puVar11 != (undefined1 *)0x0) {
            *(undefined1 ***)(puVar11 + 8) = ppuVar6;
          }
          puVar7 = (undefined4 *)ppuVar6[2];
          piVar4[2] = (int)puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x264) = piVar4;
          }
          else {
            ppuVar10 = (undefined1 **)*puVar7;
            if (ppuVar6 == ppuVar10) {
              *puVar7 = piVar4;
            }
            if (ppuVar6 != ppuVar10) {
              puVar7[1] = piVar4;
            }
          }
          *piVar4 = (int)ppuVar6;
          ppuVar6[2] = (undefined1 *)piVar4;
          ppuVar6 = (undefined1 **)*ppuVar3;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      ppuVar6[3] = (undefined1 *)0x1;
      ppuVar6 = (undefined1 **)ppuVar3[2];
      ppuVar10 = ppuVar3;
LAB_0c21d15e:
      ppuVar3 = ppuVar6;
    } while (ppuVar10[3] == (undefined1 *)0x0);
    ppuVar10[3] = (undefined1 *)0x0;
  }
LAB_0c21d0f6:
  FUN_0c21eaec(*(undefined4 *)(iVar2 + 0x268),*(undefined4 *)((int)uVar23 + 0x20));
  iVar2 = cardBag((int)uVar23);
  return iVar2;
}


