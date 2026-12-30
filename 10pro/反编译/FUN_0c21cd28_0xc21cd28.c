// FUN_0c21cd28 @ 0xc21cd28  (thumb)

/* WARNING: Instruction at (ram,0x0c21d054) overlaps instruction at (ram,0x0c21d052)
    */

int FUN_0c21cd28(undefined1 **param_1,undefined4 param_2,undefined4 param_3,undefined1 **param_4)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 **unaff_r4;
  undefined1 **unaff_r5;
  undefined1 **ppuVar8;
  int unaff_r6;
  undefined1 ****unaff_r7;
  undefined4 unaff_r8;
  undefined1 *puVar9;
  undefined4 unaff_r9;
  undefined4 in_r12;
  undefined1 ****ppppuVar10;
  undefined4 uVar11;
  undefined1 **ppuVar12;
  undefined1 ***pppuVar13;
  undefined1 **ppuVar14;
  undefined1 **ppuVar15;
  char in_NG;
  bool in_ZR;
  char in_OV;
  char cVar16;
  undefined1 uVar17;
  bool bVar18;
  char cVar19;
  char cVar20;
  int *piVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  longlong lVar24;
  undefined1 ***pppuStack_38;
  undefined4 uStack_34;
  undefined1 **ppuStack_30;
  undefined1 **ppuStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  uVar22 = CONCAT44(unaff_r9,unaff_r8);
  if (in_ZR || in_NG != in_OV) {
    *(char *)((int)unaff_r7 + 6) = (char)unaff_r5;
LAB_0c21cdd0:
    bVar18 = true;
    cVar20 = '\0';
    pppuVar13 = (undefined1 ***)0xc21cddd;
    uVar11 = FUN_0c124180(0x2cb3dd54,0x17a);
    ppppuVar10 = (undefined1 ****)register0x00000054;
    if (!bVar18 && cVar20 == in_OV) {
      *(undefined1 ****)((int)register0x00000054 + -4) = pppuVar13;
      *(undefined1 *****)((int)register0x00000054 + -8) = unaff_r7;
      iVar2 = database(uVar11,0);
      return -iVar2;
    }
LAB_0c21ce88:
    bVar18 = true;
    cVar20 = '\0';
    pppuVar13 = (undefined1 ***)0xc21ce95;
    uVar22 = FUN_0c124180(0x2cb3dd54,0x1bf);
    ppuVar12 = (undefined1 **)uVar22;
    if (!bVar18 && cVar20 == in_OV) {
      ppppuVar10[-1] = pppuVar13;
      ppppuVar10[-2] = (undefined1 ***)unaff_r7;
      iVar2 = FUN_0c12a288(ppuVar12,0,(int)((ulonglong)uVar22 >> 0x20));
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_0c1245bc();
        return -*piVar3;
      }
      return 0;
    }
  }
  else {
    cVar20 = SCARRY4((int)auStack_20,4);
    iVar2 = FUN_0c129aac(auStack_1c);
    if (iVar2 == 0) {
      cVar20 = SCARRY4((int)auStack_20,4);
      cVar16 = (int)auStack_1c < 0;
      uVar17 = auStack_1c == (undefined1 *)0x0;
      unaff_r6 = FUN_0c129af4(auStack_1c,2);
      unaff_r4 = (undefined1 **)0x0;
      if (unaff_r6 == 0) {
        unaff_r4 = (undefined1 **)FUN_0c144db4(param_1,auStack_1c);
        cVar20 = SCARRY4((int)auStack_20,4);
        cVar16 = (int)auStack_1c < 0;
        uVar17 = &stack0x00000000 == (undefined1 *)0x1c;
        iVar2 = FUN_0c129ad0();
        if (iVar2 == 0) {
          return -(int)unaff_r4;
        }
        goto LAB_0c21cd70;
      }
    }
    else {
      uVar17 = 1;
      cVar16 = '\0';
      FUN_0c124180(0x2cb3dd54,0x150);
LAB_0c21cd70:
      FUN_0c124180(0x2cb3dd54,0x158,unaff_r6);
    }
    uVar11 = 0xc21cd89;
    FUN_0c124180(0x2cb3dd54,0x153,unaff_r4);
    unaff_r5 = param_1;
    if ((bool)uVar17 || cVar16 != cVar20) {
      bVar18 = true;
      cVar16 = '\0';
      uVar11 = 0xc21ce41;
      ppuVar12 = (undefined1 **)FUN_0c124180(0x2cb3dd54,0x19f);
      uStack_24 = uVar11;
      if (!bVar18 && cVar16 == cVar20) {
        cVar20 = SBORROW4((int)unaff_r4,0xb3);
        puStack_28 = auStack_20;
        iVar2 = FUN_0c129c88();
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_0c21ce50;
      }
      pppuVar13 = &ppuStack_30;
      ppuStack_30 = param_4;
      ppuStack_2c = unaff_r4;
      puStack_28 = auStack_20;
      do {
        iVar2 = callback(ppuVar12);
        cVar20 = SCARRY4(iVar2,1);
        param_4 = (undefined1 **)(iVar2 + 1);
        if (param_4 != (undefined1 **)0x0) goto LAB_0c21cf08;
        piVar3 = (int *)FUN_0c1245bc();
        param_4 = (undefined1 **)*piVar3;
        cVar20 = SBORROW4((int)param_4,4);
      } while (param_4 == (undefined1 **)0x4);
LAB_0c21cf0c:
      ppuVar14 = (undefined1 **)0x0;
      uVar17 = true;
      cVar16 = '\0';
      ppuVar15 = (undefined1 **)0xc21cf19;
      uVar23 = FUN_0c124180(0x2cb3dd54,0x290);
      unaff_r5 = (undefined1 **)uVar23;
      if ((bool)uVar17 || cVar16 != cVar20) {
        while( true ) {
          uVar1 = CONCAT44(unaff_r6,param_1);
          uVar11 = (undefined4)((ulonglong)uVar23 >> 0x20);
          ppuVar8 = (undefined1 **)uVar23;
          piVar3 = (int *)pppuVar13;
          if ((bool)uVar17 || cVar16 != cVar20) goto LAB_0c21d070;
          pppuVar13[-1] = ppuVar15;
          *(undefined8 *)(pppuVar13 + -3) = uVar22;
          pppuVar13[-4] = (undefined1 **)pppuVar13;
          pppuVar13[-5] = (undefined1 **)unaff_r6;
          pppuVar13[-6] = param_1;
          pppuVar13[-7] = ppuVar12;
          lVar24 = font_utils_json_get_font_family_config(0);
          puVar5 = (undefined4 *)0x3b9aca00;
          lVar24 = lVar24 + CONCAT44(param_4,ppuVar14);
          uVar22 = FUN_0c67e7f8((int)lVar24,(int)((ulonglong)lVar24 >> 0x20),1000000000,0);
          puVar9 = (undefined1 *)uVar22;
          *(undefined8 *)(pppuVar13 + -0xc) = uVar22;
          pppuVar13[-10] = (undefined1 **)puVar5;
          iVar2 = FUN_0c1299e4(ppuVar8,uVar11,pppuVar13 + -0xc);
          if (iVar2 == 0) {
            return 0;
          }
          cVar20 = SBORROW4(iVar2,0x6e);
          if (iVar2 == 0x6e) {
            return -0x6e;
          }
          cVar19 = true;
          cVar16 = '\0';
          ppuVar12 = (undefined1 **)0xc21d025;
          FUN_0c124180(0x2cb3dd54,0x34a);
          uVar1 = CONCAT44(in_r12,uVar11);
          if ((bool)cVar19 || cVar16 != cVar20) break;
          param_4 = (undefined1 **)((int)puVar5 + -0x9a);
          pppuVar13[-0xd] = ppuVar12;
          pppuVar13[-0xe] = (undefined1 **)(pppuVar13 + -0xc);
          pppuVar13[-0xf] = ppuVar14;
          ppuVar12 = ppuVar14;
          piVar21 = (int *)(pppuVar13 + -0x14);
          uVar1 = uVar23;
          do {
            iVar2 = FUN_0c141fe0(1,piVar21);
            if (iVar2 == 0) goto code_r0x0c21d044;
            ppuVar15 = (undefined1 **)0xc21d06b;
            uVar23 = FUN_0c124180(0x2cb3dd84,0x21,0);
            cVar20 = SBORROW4((int)param_4,0x9a);
            param_4 = (undefined1 **)((int)param_4 + -0x9a);
            cVar16 = (int)param_4 < 0;
            uVar17 = param_4 == (undefined1 **)0x0;
            piVar3 = piVar21;
LAB_0c21d070:
            unaff_r6 = (int)((ulonglong)uVar1 >> 0x20);
            param_1 = (undefined1 **)uVar1;
            iVar2 = (int)((ulonglong)uVar23 >> 0x20);
            piVar21 = (int *)uVar23;
            if (!(bool)uVar17 && cVar16 == cVar20) {
              *(undefined1 ***)((int)piVar3 + -4) = ppuVar15;
              *(int *)((int)piVar3 + -8) = (int)uVar22;
              *(int **)((int)piVar3 + -0xc) = piVar3;
              *(undefined8 *)((int)piVar3 + -0x14) = uVar1;
              *(undefined1 ***)((int)piVar3 + -0x18) = ppuVar12;
              ppuVar8 = (undefined1 **)piVar21[1];
              if ((undefined1 **)*piVar21 == (undefined1 **)0x0) {
                ppuVar14 = (undefined1 **)piVar21[2];
                puVar9 = (undefined1 *)piVar21[3];
                if (ppuVar8 != (undefined1 **)0x0) goto LAB_0c21d110;
              }
              else {
                if (ppuVar8 != (undefined1 **)0x0) goto LAB_0c21d08c;
                ppuVar14 = (undefined1 **)piVar21[2];
                puVar9 = (undefined1 *)piVar21[3];
                ppuVar8 = (undefined1 **)*piVar21;
LAB_0c21d110:
                ppuVar8[2] = (undefined1 *)ppuVar14;
              }
              if (ppuVar14 == (undefined1 **)0x0) {
                *(undefined1 ***)(iVar2 + 0x264) = ppuVar8;
              }
              else {
                piVar3 = (int *)*ppuVar14;
                if (piVar21 == piVar3) {
                  *ppuVar14 = (undefined1 *)ppuVar8;
                }
                if (piVar21 != piVar3) {
                  ppuVar14[1] = (undefined1 *)ppuVar8;
                }
              }
              goto joined_r0x0c21d0f4;
            }
            if (piVar21 == (int *)0x0) {
              return 0;
            }
            bVar18 = true;
            cVar16 = '\0';
            uVar11 = 0xc21cf8d;
            FUN_0c124180(0x2cb3dd54,0x318);
            piVar21 = piVar3;
          } while (bVar18 || cVar16 != cVar20);
          cVar20 = SBORROW4((int)ppuVar12,0xb3);
          *(undefined4 *)((int)piVar3 + -4) = uVar11;
          piVar21 = (int *)((int)piVar3 + -8);
          *piVar21 = (int)piVar3;
          iVar2 = FUN_0c144fa0();
          if (iVar2 == 0) {
            return 0;
          }
          bVar18 = true;
          cVar16 = '\0';
          uVar11 = 0xc21cfa9;
          FUN_0c124180(0x2cb3dd54,0x31d);
          if (bVar18 || cVar16 != cVar20) {
code_r0x0c21d044:
            return *piVar21 * 1000000000 + piVar21[2];
          }
          cVar20 = SBORROW4((int)ppuVar12,0xb3);
          *(undefined4 *)((int)piVar3 + -0xc) = uVar11;
          pppuVar13 = (undefined1 ***)((int)piVar3 + -0x10);
          *pppuVar13 = (undefined1 **)piVar21;
          iVar2 = KZp();
          if (iVar2 == 0) {
            return 0;
          }
          ppuVar14 = (undefined1 **)0x0;
          uVar17 = 1;
          cVar16 = '\0';
          ppuVar15 = (undefined1 **)0xc21cfc5;
          uVar23 = FUN_0c124180(0x2cb3dd54,0x327);
        }
        goto LAB_0c21d0d4;
      }
      pppuVar13[-1] = ppuVar15;
      pppuVar13[-2] = (undefined1 **)pppuVar13;
      pppuVar13[-3] = param_1;
      pppuVar13[-4] = ppuVar12;
      unaff_r7 = (undefined1 ****)(pppuVar13 + -6);
    }
    else {
      cVar20 = SBORROW4((int)unaff_r4,0xb3);
      puStack_28 = auStack_20;
      uStack_24 = uVar11;
      iVar2 = FUN_0c144de4();
      if (iVar2 == 0) {
        return 0;
      }
      bVar18 = true;
      cVar16 = '\0';
      ppuVar12 = (undefined1 **)0xc21cda5;
      FUN_0c124180(0x2cb3dd54,0x160);
      if (bVar18 || cVar16 != cVar20) {
LAB_0c21ce50:
        pppuVar13 = (undefined1 ***)&puStack_28;
        bVar18 = true;
        cVar16 = '\0';
        ppuVar14 = (undefined1 **)0xc21ce5d;
        iVar2 = FUN_0c124180(0x2cb3dd54,0x1a5);
        ppuVar12 = unaff_r4;
        if (bVar18 || cVar16 != cVar20) {
LAB_0c21cf08:
          if (iVar2 == 0) {
            return 0;
          }
          goto LAB_0c21cf0c;
        }
        cVar20 = SBORROW4((int)unaff_r4,0xb3);
        ppuStack_30 = &puStack_28;
        ppuStack_2c = ppuVar14;
        iVar2 = FUN_0c129bc8();
        if (iVar2 == 0) {
          return 0;
        }
      }
      else {
        cVar20 = SBORROW4((int)unaff_r4,0xb3);
        ppuStack_30 = &puStack_28;
        ppuStack_2c = ppuVar12;
        iVar2 = FUN_0c129b1c();
        if (iVar2 == 0) {
          return 0;
        }
        bVar18 = true;
        cVar16 = '\0';
        uVar11 = 0xc21cdc1;
        FUN_0c124180(0x2cb3dd54,0x166);
        if (!bVar18 && cVar16 == cVar20) {
          in_OV = SBORROW4((int)unaff_r4,0xb3);
          unaff_r7 = &pppuStack_38;
          pppuStack_38 = &ppuStack_30;
          uStack_34 = uVar11;
          iVar2 = FUN_0c144f08();
          register0x00000054 = (BADSPACEBASE *)unaff_r7;
          if (iVar2 == 0) {
            return 0;
          }
          goto LAB_0c21cdd0;
        }
      }
      bVar18 = true;
      cVar16 = '\0';
      uVar11 = 0xc21ce79;
      FUN_0c124180(0x2cb3dd54,0x1b9);
      unaff_r7 = (undefined1 ****)&ppuStack_30;
      if (!bVar18 && cVar16 == cVar20) {
        in_OV = SBORROW4((int)unaff_r4,0xb3);
        unaff_r7 = &pppuStack_38;
        pppuStack_38 = &ppuStack_30;
        uStack_34 = uVar11;
        iVar2 = FUN_0c129b28();
        ppppuVar10 = unaff_r7;
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_0c21ce88;
      }
    }
    iVar2 = FUN_0c12990c(unaff_r7);
    if (iVar2 != 0) {
      return -iVar2;
    }
    ppuVar12 = (undefined1 **)FUN_0c129944(unaff_r7,1);
    unaff_r4 = ppuVar12;
  }
  if ((ppuVar12 == (undefined1 **)0x0) &&
     (unaff_r4 = (undefined1 **)FUN_0c129968(unaff_r5,unaff_r7), unaff_r4 == (undefined1 **)0x0)) {
    unaff_r4 = (undefined1 **)FUN_0c129930(unaff_r7);
    if (unaff_r4 == (undefined1 **)0x0) {
      return 0;
    }
    FUN_0c129998(unaff_r5);
  }
  FUN_0c129930(unaff_r7);
  return -(int)unaff_r4;
LAB_0c21d08c:
  do {
    ppuVar12 = ppuVar8;
    ppuVar8 = (undefined1 **)*ppuVar12;
  } while ((undefined1 **)*ppuVar12 != (undefined1 **)0x0);
  ppuVar8 = (undefined1 **)ppuVar12[1];
  ppuVar14 = (undefined1 **)ppuVar12[2];
  puVar9 = ppuVar12[3];
  if (ppuVar8 != (undefined1 **)0x0) {
    ppuVar8[2] = (undefined1 *)ppuVar14;
  }
  if (ppuVar14 == (undefined1 **)0x0) {
    *(undefined1 ***)(iVar2 + 0x264) = ppuVar8;
  }
  else {
    ppuVar15 = (undefined1 **)*ppuVar14;
    if (ppuVar12 == ppuVar15) {
      *ppuVar14 = (undefined1 *)ppuVar8;
    }
    if (ppuVar12 != ppuVar15) {
      ppuVar14[1] = (undefined1 *)ppuVar8;
    }
  }
  if (piVar21 == (int *)ppuVar12[2]) {
    ppuVar14 = ppuVar12;
  }
  puVar4 = (undefined1 *)piVar21[1];
  puVar6 = (undefined1 *)piVar21[2];
  puVar7 = (undefined1 *)piVar21[3];
  *ppuVar12 = (undefined1 *)*piVar21;
  ppuVar12[1] = puVar4;
  ppuVar12[2] = puVar6;
  ppuVar12[3] = puVar7;
  puVar5 = (undefined4 *)piVar21[2];
  if (puVar5 == (undefined4 *)0x0) {
    *(undefined1 ***)(iVar2 + 0x264) = ppuVar12;
    goto LAB_0c21d0d8;
  }
  cVar19 = piVar21 == (int *)*puVar5;
  uVar1 = uVar23;
  if ((bool)cVar19) {
    *puVar5 = ppuVar12;
  }
LAB_0c21d0d4:
  uVar23 = uVar1;
  if (cVar19 == '\0') {
    puVar5[1] = ppuVar12;
  }
LAB_0c21d0d8:
  *(undefined1 ***)(*(int *)uVar23 + 8) = ppuVar12;
  iVar2 = ((int *)uVar23)[1];
  ppuVar15 = ppuVar14;
  if (iVar2 != 0) {
    *(undefined1 ***)(iVar2 + 8) = ppuVar12;
  }
  for (; ppuVar15 != (undefined1 **)0x0; ppuVar15 = (undefined1 **)ppuVar15[2]) {
  }
joined_r0x0c21d0f4:
  iVar2 = (int)((ulonglong)uVar23 >> 0x20);
  if (puVar9 == (undefined1 *)0x0) {
    ppuVar12 = ppuVar14;
    if (ppuVar8 != (undefined1 **)0x0) goto LAB_0c21d15e;
    do {
      ppuVar14 = *(undefined1 ***)(iVar2 + 0x264);
      if (ppuVar14 == ppuVar8) {
joined_r0x0c21d1c2:
        if (ppuVar14 != (undefined1 **)0x0) {
          ppuVar14[3] = (undefined1 *)0x0;
        }
        goto LAB_0c21d0f6;
      }
      ppuVar14 = (undefined1 **)*ppuVar12;
      if (ppuVar14 == ppuVar8) {
        ppuVar14 = (undefined1 **)ppuVar12[1];
        if (ppuVar14[3] == (undefined1 *)0x1) {
          ppuVar14[3] = (undefined1 *)0x0;
          piVar3 = (int *)ppuVar12[1];
          ppuVar12[3] = (undefined1 *)0x1;
          puVar9 = (undefined1 *)*piVar3;
          ppuVar12[1] = puVar9;
          if (puVar9 != (undefined1 *)0x0) {
            *(undefined1 ***)(puVar9 + 8) = ppuVar12;
          }
          puVar5 = (undefined4 *)ppuVar12[2];
          piVar3[2] = (int)puVar5;
          if (puVar5 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x264) = piVar3;
          }
          else {
            ppuVar14 = (undefined1 **)*puVar5;
            if (ppuVar14 == ppuVar12) {
              *puVar5 = piVar3;
            }
            if (ppuVar14 != ppuVar12) {
              puVar5[1] = piVar3;
            }
          }
          *piVar3 = (int)ppuVar12;
          ppuVar14 = (undefined1 **)ppuVar12[1];
          ppuVar12[2] = (undefined1 *)piVar3;
        }
        puVar9 = *ppuVar14;
        if ((puVar9 == (undefined1 *)0x0) || (*(int *)(puVar9 + 0xc) == 0)) {
          if ((ppuVar14[1] == (undefined1 *)0x0) || (*(int *)(ppuVar14[1] + 0xc) == 0))
          goto LAB_0c21d154;
        }
        else if ((ppuVar14[1] == (undefined1 *)0x0) || (*(int *)(ppuVar14[1] + 0xc) == 0)) {
          *(undefined4 *)(puVar9 + 0xc) = 0;
          puVar4 = *ppuVar14;
          ppuVar14[3] = (undefined1 *)0x1;
          puVar9 = *(undefined1 **)(puVar4 + 4);
          *ppuVar14 = puVar9;
          if (puVar9 != (undefined1 *)0x0) {
            *(undefined1 ***)(puVar9 + 8) = ppuVar14;
          }
          piVar3 = (int *)ppuVar14[2];
          *(int **)(puVar4 + 8) = piVar3;
          if (piVar3 == (int *)0x0) {
            *(undefined1 **)(iVar2 + 0x264) = puVar4;
          }
          else {
            ppuVar15 = (undefined1 **)*piVar3;
            if (ppuVar14 == ppuVar15) {
              *piVar3 = (int)puVar4;
            }
            if (ppuVar14 != ppuVar15) {
              piVar3[1] = (int)puVar4;
            }
          }
          *(undefined1 ***)(puVar4 + 4) = ppuVar14;
          ppuVar14[2] = puVar4;
          ppuVar14 = (undefined1 **)ppuVar12[1];
        }
        ppuVar14[3] = ppuVar12[3];
        ppuVar12[3] = (undefined1 *)0x0;
        if (ppuVar14[1] != (undefined1 *)0x0) {
          *(undefined4 *)(ppuVar14[1] + 0xc) = 0;
        }
        piVar3 = (int *)ppuVar12[1];
        puVar9 = (undefined1 *)*piVar3;
        ppuVar12[1] = puVar9;
        if (puVar9 != (undefined1 *)0x0) {
          *(undefined1 ***)(puVar9 + 8) = ppuVar12;
        }
        puVar5 = (undefined4 *)ppuVar12[2];
        piVar3[2] = (int)puVar5;
        if (puVar5 == (undefined4 *)0x0) {
          *(int **)(iVar2 + 0x264) = piVar3;
        }
        else {
          ppuVar14 = (undefined1 **)*puVar5;
          if (ppuVar14 == ppuVar12) {
            *puVar5 = piVar3;
          }
          if (ppuVar14 != ppuVar12) {
            puVar5[1] = piVar3;
          }
        }
        *piVar3 = (int)ppuVar12;
        ppuVar12[2] = (undefined1 *)piVar3;
        ppuVar14 = *(undefined1 ***)(iVar2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (ppuVar14[3] == (undefined1 *)0x1) {
        ppuVar14[3] = (undefined1 *)0x0;
        puVar9 = *ppuVar12;
        ppuVar12[3] = (undefined1 *)0x1;
        puVar4 = *(undefined1 **)(puVar9 + 4);
        *ppuVar12 = puVar4;
        if (puVar4 != (undefined1 *)0x0) {
          *(undefined1 ***)(puVar4 + 8) = ppuVar12;
        }
        piVar3 = (int *)ppuVar12[2];
        *(int **)(puVar9 + 8) = piVar3;
        if (piVar3 == (int *)0x0) {
          *(undefined1 **)(iVar2 + 0x264) = puVar9;
        }
        else {
          ppuVar14 = (undefined1 **)*piVar3;
          if (ppuVar14 == ppuVar12) {
            *piVar3 = (int)puVar9;
          }
          if (ppuVar14 != ppuVar12) {
            piVar3[1] = (int)puVar9;
          }
        }
        *(undefined1 ***)(puVar9 + 4) = ppuVar12;
        ppuVar14 = (undefined1 **)*ppuVar12;
        ppuVar12[2] = puVar9;
      }
      puVar9 = *ppuVar14;
      if ((puVar9 != (undefined1 *)0x0) && (*(int *)(puVar9 + 0xc) != 0)) {
LAB_0c21d274:
        ppuVar14[3] = ppuVar12[3];
        ppuVar12[3] = (undefined1 *)0x0;
        if (*ppuVar14 != (undefined1 *)0x0) {
          *(undefined4 *)(*ppuVar14 + 0xc) = 0;
        }
        puVar4 = *ppuVar12;
        puVar9 = *(undefined1 **)(puVar4 + 4);
        *ppuVar12 = puVar9;
        if (puVar9 != (undefined1 *)0x0) {
          *(undefined1 ***)(puVar9 + 8) = ppuVar12;
        }
        piVar3 = (int *)ppuVar12[2];
        *(int **)(puVar4 + 8) = piVar3;
        if (piVar3 == (int *)0x0) {
          *(undefined1 **)(iVar2 + 0x264) = puVar4;
        }
        else {
          ppuVar14 = (undefined1 **)*piVar3;
          if (ppuVar12 == ppuVar14) {
            *piVar3 = (int)puVar4;
          }
          if (ppuVar12 != ppuVar14) {
            piVar3[1] = (int)puVar4;
          }
        }
        *(undefined1 ***)(puVar4 + 4) = ppuVar12;
        ppuVar12[2] = puVar4;
        ppuVar14 = *(undefined1 ***)(iVar2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      puVar4 = ppuVar14[1];
      if ((puVar4 != (undefined1 *)0x0) && (*(int *)(puVar4 + 0xc) != 0)) {
        if ((puVar9 == (undefined1 *)0x0) || (*(int *)(puVar9 + 0xc) == 0)) {
          *(undefined4 *)(puVar4 + 0xc) = 0;
          ppuVar14[3] = (undefined1 *)0x1;
          piVar3 = (int *)ppuVar14[1];
          puVar9 = (undefined1 *)*piVar3;
          ppuVar14[1] = puVar9;
          if (puVar9 != (undefined1 *)0x0) {
            *(undefined1 ***)(puVar9 + 8) = ppuVar14;
          }
          puVar5 = (undefined4 *)ppuVar14[2];
          piVar3[2] = (int)puVar5;
          if (puVar5 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x264) = piVar3;
          }
          else {
            ppuVar15 = (undefined1 **)*puVar5;
            if (ppuVar14 == ppuVar15) {
              *puVar5 = piVar3;
            }
            if (ppuVar14 != ppuVar15) {
              puVar5[1] = piVar3;
            }
          }
          *piVar3 = (int)ppuVar14;
          ppuVar14[2] = (undefined1 *)piVar3;
          ppuVar14 = (undefined1 **)*ppuVar12;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      ppuVar14[3] = (undefined1 *)0x1;
      ppuVar14 = (undefined1 **)ppuVar12[2];
      ppuVar8 = ppuVar12;
LAB_0c21d15e:
      ppuVar12 = ppuVar14;
    } while (ppuVar8[3] == (undefined1 *)0x0);
    ppuVar8[3] = (undefined1 *)0x0;
  }
LAB_0c21d0f6:
  FUN_0c21eaec(*(undefined4 *)(iVar2 + 0x268),*(undefined4 *)((int)uVar23 + 0x20));
  iVar2 = cardBag((int)uVar23);
  return iVar2;
}


