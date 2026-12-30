// FUN_0c21cccc @ 0xc21cccc  (thumb)

/* WARNING: Instruction at (ram,0x0c21d054) overlaps instruction at (ram,0x0c21d052)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c21cccc(undefined1 **param_1,undefined4 param_2,undefined4 param_3,undefined1 **param_4)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 **ppuVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 **unaff_r4;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined1 *puVar9;
  undefined4 unaff_r9;
  undefined4 in_r12;
  undefined1 ****ppppuVar10;
  undefined1 ****ppppuVar11;
  undefined4 uVar12;
  undefined1 **ppuVar13;
  undefined1 ***pppuVar14;
  undefined1 **ppuVar15;
  undefined1 **ppuVar16;
  char cVar17;
  undefined1 uVar18;
  bool bVar19;
  char cVar20;
  char cVar21;
  int *piVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  longlong lVar25;
  undefined1 ***pppuStack_58;
  undefined4 uStack_54;
  undefined1 **ppuStack_50;
  undefined1 **ppuStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [8];
  undefined1 **ppuStack_34;
  undefined1 **ppuStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [2];
  undefined1 uStack_1a;
  
  uVar23 = CONCAT44(unaff_r9,unaff_r8);
  ppppuVar10 = (undefined1 ****)auStack_20;
  cVar21 = SCARRY4((int)auStack_20,4);
  iVar2 = FUN_0c129aac(auStack_1c);
  if (iVar2 == 0) {
    cVar21 = SCARRY4((int)auStack_20,4);
    cVar17 = (int)auStack_1c < 0;
    uVar18 = auStack_1c == (undefined1 *)0x0;
    unaff_r6 = FUN_0c129af4(auStack_1c,1);
    unaff_r4 = (undefined1 **)0x0;
    if (unaff_r6 == 0) {
      unaff_r4 = (undefined1 **)FUN_0c144db4(param_1,auStack_1c);
      cVar21 = SCARRY4((int)auStack_20,4);
      cVar17 = (int)auStack_1c < 0;
      uVar18 = &stack0x00000000 == (undefined1 *)0x1c;
      iVar2 = FUN_0c129ad0();
      if (iVar2 == 0) {
        return -(int)unaff_r4;
      }
      goto LAB_0c21cd10;
    }
  }
  else {
    uVar18 = 1;
    cVar17 = '\0';
    FUN_0c124180(_FUN_0c21cd28,0x13c);
LAB_0c21cd10:
    FUN_0c124180(_FUN_0c21cd28,0x144,unaff_r6);
  }
  uVar12 = 0xc21cd29;
  ppuVar3 = (undefined1 **)FUN_0c124180(_FUN_0c21cd28,0x13f,unaff_r4);
  if ((bool)uVar18 || cVar17 != cVar21) {
    uStack_1a = SUB41(param_1,0);
LAB_0c21cdd0:
    bVar19 = true;
    cVar17 = '\0';
    pppuVar14 = (undefined1 ***)0xc21cddd;
    uVar12 = FUN_0c124180(0x2cb3dd54,0x17a);
    if (!bVar19 && cVar17 == cVar21) {
      ppppuVar10[-1] = pppuVar14;
      ppppuVar10[-2] = (undefined1 ***)ppppuVar10;
      iVar2 = database(uVar12,0);
      return -iVar2;
    }
LAB_0c21ce88:
    bVar19 = true;
    cVar17 = '\0';
    pppuVar14 = (undefined1 ***)0xc21ce95;
    uVar23 = FUN_0c124180(0x2cb3dd54,0x1bf);
    ppuVar3 = (undefined1 **)uVar23;
    ppppuVar11 = ppppuVar10;
    if (!bVar19 && cVar17 == cVar21) {
      ppppuVar10[-1] = pppuVar14;
      ppppuVar10[-2] = (undefined1 ***)ppppuVar10;
      iVar2 = FUN_0c12a288(ppuVar3,0,(int)((ulonglong)uVar23 >> 0x20));
      if (iVar2 != 0) {
        piVar4 = (int *)FUN_0c1245bc();
        return -*piVar4;
      }
      return 0;
    }
  }
  else {
    cVar21 = SCARRY4((int)auStack_40,4);
    ppuStack_34 = unaff_r4;
    ppuStack_30 = param_1;
    iStack_2c = unaff_r6;
    puStack_28 = auStack_20;
    uStack_24 = uVar12;
    iVar2 = FUN_0c129aac(auStack_3c);
    if (iVar2 == 0) {
      cVar21 = SCARRY4((int)auStack_40,4);
      cVar17 = (int)auStack_3c < 0;
      uVar18 = auStack_3c == (undefined1 *)0x0;
      unaff_r6 = FUN_0c129af4(auStack_3c,2);
      unaff_r4 = (undefined1 **)0x0;
      if (unaff_r6 == 0) {
        unaff_r4 = (undefined1 **)FUN_0c144db4(ppuVar3,auStack_3c);
        cVar21 = SCARRY4((int)auStack_40,4);
        cVar17 = (int)auStack_3c < 0;
        uVar18 = &stack0x00000000 == (undefined1 *)0x3c;
        iVar2 = FUN_0c129ad0();
        if (iVar2 == 0) {
          return -(int)unaff_r4;
        }
        goto LAB_0c21cd70;
      }
    }
    else {
      uVar18 = 1;
      cVar17 = '\0';
      FUN_0c124180(0x2cb3dd54,0x150);
LAB_0c21cd70:
      FUN_0c124180(0x2cb3dd54,0x158,unaff_r6);
    }
    uVar1 = CONCAT44(unaff_r6,ppuVar3);
    uVar12 = 0xc21cd89;
    FUN_0c124180(0x2cb3dd54,0x153,unaff_r4);
    param_1 = ppuVar3;
    if ((bool)uVar18 || cVar17 != cVar21) {
      bVar19 = true;
      cVar17 = '\0';
      uVar12 = 0xc21ce41;
      ppuVar13 = (undefined1 **)FUN_0c124180(0x2cb3dd54,0x19f);
      uStack_44 = uVar12;
      if (!bVar19 && cVar17 == cVar21) {
        cVar21 = SBORROW4((int)unaff_r4,0xb3);
        puStack_48 = auStack_40;
        iVar2 = FUN_0c129c88();
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_0c21ce50;
      }
      pppuVar14 = &ppuStack_50;
      ppuStack_50 = param_4;
      ppuStack_4c = unaff_r4;
      puStack_48 = auStack_40;
      do {
        iVar2 = callback(ppuVar13);
        cVar21 = SCARRY4(iVar2,1);
        param_4 = (undefined1 **)(iVar2 + 1);
        if (param_4 != (undefined1 **)0x0) goto LAB_0c21cf08;
        piVar4 = (int *)FUN_0c1245bc();
        param_4 = (undefined1 **)*piVar4;
        cVar21 = SBORROW4((int)param_4,4);
      } while (param_4 == (undefined1 **)0x4);
LAB_0c21cf0c:
      ppuVar15 = (undefined1 **)0x0;
      uVar18 = true;
      cVar17 = '\0';
      ppuVar16 = (undefined1 **)0xc21cf19;
      uVar24 = FUN_0c124180(0x2cb3dd54,0x290);
      param_1 = (undefined1 **)uVar24;
      if ((bool)uVar18 || cVar17 != cVar21) {
        while( true ) {
          uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
          ppuVar3 = (undefined1 **)uVar24;
          piVar4 = (int *)pppuVar14;
          if ((bool)uVar18 || cVar17 != cVar21) goto LAB_0c21d070;
          pppuVar14[-1] = ppuVar16;
          *(undefined8 *)(pppuVar14 + -3) = uVar23;
          pppuVar14[-4] = (undefined1 **)pppuVar14;
          *(undefined8 *)(pppuVar14 + -6) = uVar1;
          pppuVar14[-7] = ppuVar13;
          lVar25 = font_utils_json_get_font_family_config(0);
          puVar6 = (undefined4 *)0x3b9aca00;
          lVar25 = lVar25 + CONCAT44(param_4,ppuVar15);
          uVar23 = FUN_0c67e7f8((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),1000000000,0);
          puVar9 = (undefined1 *)uVar23;
          *(undefined8 *)(pppuVar14 + -0xc) = uVar23;
          pppuVar14[-10] = (undefined1 **)puVar6;
          iVar2 = FUN_0c1299e4(ppuVar3,uVar12,pppuVar14 + -0xc);
          if (iVar2 == 0) {
            return 0;
          }
          cVar21 = SBORROW4(iVar2,0x6e);
          if (iVar2 == 0x6e) {
            return -0x6e;
          }
          cVar20 = true;
          cVar17 = '\0';
          ppuVar13 = (undefined1 **)0xc21d025;
          FUN_0c124180(0x2cb3dd54,0x34a);
          uVar1 = CONCAT44(in_r12,uVar12);
          if ((bool)cVar20 || cVar17 != cVar21) break;
          param_4 = (undefined1 **)((int)puVar6 + -0x9a);
          pppuVar14[-0xd] = ppuVar13;
          pppuVar14[-0xe] = (undefined1 **)(pppuVar14 + -0xc);
          pppuVar14[-0xf] = ppuVar15;
          ppuVar13 = ppuVar15;
          piVar22 = (int *)(pppuVar14 + -0x14);
          uVar1 = uVar24;
          do {
            iVar2 = FUN_0c141fe0(1,piVar22);
            if (iVar2 == 0) goto code_r0x0c21d044;
            ppuVar16 = (undefined1 **)0xc21d06b;
            uVar24 = FUN_0c124180(0x2cb3dd84,0x21,0);
            cVar21 = SBORROW4((int)param_4,0x9a);
            param_4 = (undefined1 **)((int)param_4 + -0x9a);
            cVar17 = (int)param_4 < 0;
            uVar18 = param_4 == (undefined1 **)0x0;
            piVar4 = piVar22;
LAB_0c21d070:
            iVar2 = (int)((ulonglong)uVar24 >> 0x20);
            piVar22 = (int *)uVar24;
            if (!(bool)uVar18 && cVar17 == cVar21) {
              *(undefined1 ***)((int)piVar4 + -4) = ppuVar16;
              *(int *)((int)piVar4 + -8) = (int)uVar23;
              *(int **)((int)piVar4 + -0xc) = piVar4;
              *(undefined8 *)((int)piVar4 + -0x14) = uVar1;
              *(undefined1 ***)((int)piVar4 + -0x18) = ppuVar13;
              ppuVar3 = (undefined1 **)piVar22[1];
              if ((undefined1 **)*piVar22 == (undefined1 **)0x0) {
                ppuVar15 = (undefined1 **)piVar22[2];
                puVar9 = (undefined1 *)piVar22[3];
                if (ppuVar3 != (undefined1 **)0x0) goto LAB_0c21d110;
              }
              else {
                if (ppuVar3 != (undefined1 **)0x0) goto LAB_0c21d08c;
                ppuVar15 = (undefined1 **)piVar22[2];
                puVar9 = (undefined1 *)piVar22[3];
                ppuVar3 = (undefined1 **)*piVar22;
LAB_0c21d110:
                ppuVar3[2] = (undefined1 *)ppuVar15;
              }
              if (ppuVar15 == (undefined1 **)0x0) {
                *(undefined1 ***)(iVar2 + 0x264) = ppuVar3;
              }
              else {
                piVar4 = (int *)*ppuVar15;
                if (piVar22 == piVar4) {
                  *ppuVar15 = (undefined1 *)ppuVar3;
                }
                if (piVar22 != piVar4) {
                  ppuVar15[1] = (undefined1 *)ppuVar3;
                }
              }
              goto joined_r0x0c21d0f4;
            }
            if (piVar22 == (int *)0x0) {
              return 0;
            }
            bVar19 = true;
            cVar17 = '\0';
            uVar12 = 0xc21cf8d;
            FUN_0c124180(0x2cb3dd54,0x318);
            piVar22 = piVar4;
          } while (bVar19 || cVar17 != cVar21);
          cVar21 = SBORROW4((int)ppuVar13,0xb3);
          *(undefined4 *)((int)piVar4 + -4) = uVar12;
          piVar22 = (int *)((int)piVar4 + -8);
          *piVar22 = (int)piVar4;
          iVar2 = FUN_0c144fa0();
          if (iVar2 == 0) {
            return 0;
          }
          bVar19 = true;
          cVar17 = '\0';
          uVar12 = 0xc21cfa9;
          FUN_0c124180(0x2cb3dd54,0x31d);
          if (bVar19 || cVar17 != cVar21) {
code_r0x0c21d044:
            return *piVar22 * 1000000000 + piVar22[2];
          }
          cVar21 = SBORROW4((int)ppuVar13,0xb3);
          *(undefined4 *)((int)piVar4 + -0xc) = uVar12;
          pppuVar14 = (undefined1 ***)((int)piVar4 + -0x10);
          *pppuVar14 = (undefined1 **)piVar22;
          iVar2 = KZp();
          if (iVar2 == 0) {
            return 0;
          }
          ppuVar15 = (undefined1 **)0x0;
          uVar18 = 1;
          cVar17 = '\0';
          ppuVar16 = (undefined1 **)0xc21cfc5;
          uVar24 = FUN_0c124180(0x2cb3dd54,0x327);
        }
        goto LAB_0c21d0d4;
      }
      pppuVar14[-1] = ppuVar16;
      pppuVar14[-2] = (undefined1 **)pppuVar14;
      pppuVar14[-3] = ppuVar3;
      pppuVar14[-4] = ppuVar13;
      ppppuVar11 = (undefined1 ****)(pppuVar14 + -6);
    }
    else {
      cVar21 = SBORROW4((int)unaff_r4,0xb3);
      puStack_48 = auStack_40;
      uStack_44 = uVar12;
      iVar2 = FUN_0c144de4();
      if (iVar2 == 0) {
        return 0;
      }
      bVar19 = true;
      cVar17 = '\0';
      ppuVar13 = (undefined1 **)0xc21cda5;
      FUN_0c124180(0x2cb3dd54,0x160);
      if (bVar19 || cVar17 != cVar21) {
LAB_0c21ce50:
        pppuVar14 = (undefined1 ***)&puStack_48;
        bVar19 = true;
        cVar17 = '\0';
        ppuVar15 = (undefined1 **)0xc21ce5d;
        iVar2 = FUN_0c124180(0x2cb3dd54,0x1a5);
        ppuVar13 = unaff_r4;
        if (bVar19 || cVar17 != cVar21) {
LAB_0c21cf08:
          if (iVar2 == 0) {
            return 0;
          }
          goto LAB_0c21cf0c;
        }
        cVar21 = SBORROW4((int)unaff_r4,0xb3);
        ppuStack_50 = &puStack_48;
        ppuStack_4c = ppuVar15;
        iVar2 = FUN_0c129bc8();
        if (iVar2 == 0) {
          return 0;
        }
      }
      else {
        cVar21 = SBORROW4((int)unaff_r4,0xb3);
        ppuStack_50 = &puStack_48;
        ppuStack_4c = ppuVar13;
        iVar2 = FUN_0c129b1c();
        if (iVar2 == 0) {
          return 0;
        }
        bVar19 = true;
        cVar17 = '\0';
        uVar12 = 0xc21cdc1;
        FUN_0c124180(0x2cb3dd54,0x166);
        if (!bVar19 && cVar17 == cVar21) {
          cVar21 = SBORROW4((int)unaff_r4,0xb3);
          ppppuVar10 = &pppuStack_58;
          pppuStack_58 = &ppuStack_50;
          uStack_54 = uVar12;
          iVar2 = FUN_0c144f08();
          if (iVar2 == 0) {
            return 0;
          }
          goto LAB_0c21cdd0;
        }
      }
      ppppuVar11 = (undefined1 ****)&ppuStack_50;
      bVar19 = true;
      cVar17 = '\0';
      uVar12 = 0xc21ce79;
      FUN_0c124180(0x2cb3dd54,0x1b9);
      if (!bVar19 && cVar17 == cVar21) {
        cVar21 = SBORROW4((int)unaff_r4,0xb3);
        ppppuVar10 = &pppuStack_58;
        pppuStack_58 = (undefined1 ***)ppppuVar11;
        uStack_54 = uVar12;
        iVar2 = FUN_0c129b28();
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_0c21ce88;
      }
    }
    iVar2 = FUN_0c12990c(ppppuVar11);
    if (iVar2 != 0) {
      return -iVar2;
    }
    ppuVar3 = (undefined1 **)FUN_0c129944(ppppuVar11,1);
    unaff_r4 = ppuVar3;
  }
  if ((ppuVar3 == (undefined1 **)0x0) &&
     (unaff_r4 = (undefined1 **)FUN_0c129968(param_1,ppppuVar11), unaff_r4 == (undefined1 **)0x0)) {
    unaff_r4 = (undefined1 **)FUN_0c129930(ppppuVar11);
    if (unaff_r4 == (undefined1 **)0x0) {
      return 0;
    }
    FUN_0c129998(param_1);
  }
  FUN_0c129930(ppppuVar11);
  return -(int)unaff_r4;
LAB_0c21d08c:
  do {
    ppuVar13 = ppuVar3;
    ppuVar3 = (undefined1 **)*ppuVar13;
  } while ((undefined1 **)*ppuVar13 != (undefined1 **)0x0);
  ppuVar3 = (undefined1 **)ppuVar13[1];
  ppuVar15 = (undefined1 **)ppuVar13[2];
  puVar9 = ppuVar13[3];
  if (ppuVar3 != (undefined1 **)0x0) {
    ppuVar3[2] = (undefined1 *)ppuVar15;
  }
  if (ppuVar15 == (undefined1 **)0x0) {
    *(undefined1 ***)(iVar2 + 0x264) = ppuVar3;
  }
  else {
    ppuVar16 = (undefined1 **)*ppuVar15;
    if (ppuVar13 == ppuVar16) {
      *ppuVar15 = (undefined1 *)ppuVar3;
    }
    if (ppuVar13 != ppuVar16) {
      ppuVar15[1] = (undefined1 *)ppuVar3;
    }
  }
  if (piVar22 == (int *)ppuVar13[2]) {
    ppuVar15 = ppuVar13;
  }
  puVar5 = (undefined1 *)piVar22[1];
  puVar7 = (undefined1 *)piVar22[2];
  puVar8 = (undefined1 *)piVar22[3];
  *ppuVar13 = (undefined1 *)*piVar22;
  ppuVar13[1] = puVar5;
  ppuVar13[2] = puVar7;
  ppuVar13[3] = puVar8;
  puVar6 = (undefined4 *)piVar22[2];
  if (puVar6 == (undefined4 *)0x0) {
    *(undefined1 ***)(iVar2 + 0x264) = ppuVar13;
    goto LAB_0c21d0d8;
  }
  cVar20 = piVar22 == (int *)*puVar6;
  uVar1 = uVar24;
  if ((bool)cVar20) {
    *puVar6 = ppuVar13;
  }
LAB_0c21d0d4:
  uVar24 = uVar1;
  if (cVar20 == '\0') {
    puVar6[1] = ppuVar13;
  }
LAB_0c21d0d8:
  *(undefined1 ***)(*(int *)uVar24 + 8) = ppuVar13;
  iVar2 = ((int *)uVar24)[1];
  ppuVar16 = ppuVar15;
  if (iVar2 != 0) {
    *(undefined1 ***)(iVar2 + 8) = ppuVar13;
  }
  for (; ppuVar16 != (undefined1 **)0x0; ppuVar16 = (undefined1 **)ppuVar16[2]) {
  }
joined_r0x0c21d0f4:
  iVar2 = (int)((ulonglong)uVar24 >> 0x20);
  if (puVar9 == (undefined1 *)0x0) {
    ppuVar13 = ppuVar15;
    if (ppuVar3 != (undefined1 **)0x0) goto LAB_0c21d15e;
    do {
      ppuVar15 = *(undefined1 ***)(iVar2 + 0x264);
      if (ppuVar15 == ppuVar3) {
joined_r0x0c21d1c2:
        if (ppuVar15 != (undefined1 **)0x0) {
          ppuVar15[3] = (undefined1 *)0x0;
        }
        goto LAB_0c21d0f6;
      }
      ppuVar15 = (undefined1 **)*ppuVar13;
      if (ppuVar15 == ppuVar3) {
        ppuVar15 = (undefined1 **)ppuVar13[1];
        if (ppuVar15[3] == (undefined1 *)0x1) {
          ppuVar15[3] = (undefined1 *)0x0;
          piVar4 = (int *)ppuVar13[1];
          ppuVar13[3] = (undefined1 *)0x1;
          puVar9 = (undefined1 *)*piVar4;
          ppuVar13[1] = puVar9;
          if (puVar9 != (undefined1 *)0x0) {
            *(undefined1 ***)(puVar9 + 8) = ppuVar13;
          }
          puVar6 = (undefined4 *)ppuVar13[2];
          piVar4[2] = (int)puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x264) = piVar4;
          }
          else {
            ppuVar3 = (undefined1 **)*puVar6;
            if (ppuVar3 == ppuVar13) {
              *puVar6 = piVar4;
            }
            if (ppuVar3 != ppuVar13) {
              puVar6[1] = piVar4;
            }
          }
          *piVar4 = (int)ppuVar13;
          ppuVar15 = (undefined1 **)ppuVar13[1];
          ppuVar13[2] = (undefined1 *)piVar4;
        }
        puVar9 = *ppuVar15;
        if ((puVar9 == (undefined1 *)0x0) || (*(int *)(puVar9 + 0xc) == 0)) {
          if ((ppuVar15[1] == (undefined1 *)0x0) || (*(int *)(ppuVar15[1] + 0xc) == 0))
          goto LAB_0c21d154;
        }
        else if ((ppuVar15[1] == (undefined1 *)0x0) || (*(int *)(ppuVar15[1] + 0xc) == 0)) {
          *(undefined4 *)(puVar9 + 0xc) = 0;
          puVar5 = *ppuVar15;
          ppuVar15[3] = (undefined1 *)0x1;
          puVar9 = *(undefined1 **)(puVar5 + 4);
          *ppuVar15 = puVar9;
          if (puVar9 != (undefined1 *)0x0) {
            *(undefined1 ***)(puVar9 + 8) = ppuVar15;
          }
          piVar4 = (int *)ppuVar15[2];
          *(int **)(puVar5 + 8) = piVar4;
          if (piVar4 == (int *)0x0) {
            *(undefined1 **)(iVar2 + 0x264) = puVar5;
          }
          else {
            ppuVar3 = (undefined1 **)*piVar4;
            if (ppuVar15 == ppuVar3) {
              *piVar4 = (int)puVar5;
            }
            if (ppuVar15 != ppuVar3) {
              piVar4[1] = (int)puVar5;
            }
          }
          *(undefined1 ***)(puVar5 + 4) = ppuVar15;
          ppuVar15[2] = puVar5;
          ppuVar15 = (undefined1 **)ppuVar13[1];
        }
        ppuVar15[3] = ppuVar13[3];
        ppuVar13[3] = (undefined1 *)0x0;
        if (ppuVar15[1] != (undefined1 *)0x0) {
          *(undefined4 *)(ppuVar15[1] + 0xc) = 0;
        }
        piVar4 = (int *)ppuVar13[1];
        puVar9 = (undefined1 *)*piVar4;
        ppuVar13[1] = puVar9;
        if (puVar9 != (undefined1 *)0x0) {
          *(undefined1 ***)(puVar9 + 8) = ppuVar13;
        }
        puVar6 = (undefined4 *)ppuVar13[2];
        piVar4[2] = (int)puVar6;
        if (puVar6 == (undefined4 *)0x0) {
          *(int **)(iVar2 + 0x264) = piVar4;
        }
        else {
          ppuVar3 = (undefined1 **)*puVar6;
          if (ppuVar3 == ppuVar13) {
            *puVar6 = piVar4;
          }
          if (ppuVar3 != ppuVar13) {
            puVar6[1] = piVar4;
          }
        }
        *piVar4 = (int)ppuVar13;
        ppuVar13[2] = (undefined1 *)piVar4;
        ppuVar15 = *(undefined1 ***)(iVar2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (ppuVar15[3] == (undefined1 *)0x1) {
        ppuVar15[3] = (undefined1 *)0x0;
        puVar9 = *ppuVar13;
        ppuVar13[3] = (undefined1 *)0x1;
        puVar5 = *(undefined1 **)(puVar9 + 4);
        *ppuVar13 = puVar5;
        if (puVar5 != (undefined1 *)0x0) {
          *(undefined1 ***)(puVar5 + 8) = ppuVar13;
        }
        piVar4 = (int *)ppuVar13[2];
        *(int **)(puVar9 + 8) = piVar4;
        if (piVar4 == (int *)0x0) {
          *(undefined1 **)(iVar2 + 0x264) = puVar9;
        }
        else {
          ppuVar3 = (undefined1 **)*piVar4;
          if (ppuVar3 == ppuVar13) {
            *piVar4 = (int)puVar9;
          }
          if (ppuVar3 != ppuVar13) {
            piVar4[1] = (int)puVar9;
          }
        }
        *(undefined1 ***)(puVar9 + 4) = ppuVar13;
        ppuVar15 = (undefined1 **)*ppuVar13;
        ppuVar13[2] = puVar9;
      }
      puVar9 = *ppuVar15;
      if ((puVar9 != (undefined1 *)0x0) && (*(int *)(puVar9 + 0xc) != 0)) {
LAB_0c21d274:
        ppuVar15[3] = ppuVar13[3];
        ppuVar13[3] = (undefined1 *)0x0;
        if (*ppuVar15 != (undefined1 *)0x0) {
          *(undefined4 *)(*ppuVar15 + 0xc) = 0;
        }
        puVar5 = *ppuVar13;
        puVar9 = *(undefined1 **)(puVar5 + 4);
        *ppuVar13 = puVar9;
        if (puVar9 != (undefined1 *)0x0) {
          *(undefined1 ***)(puVar9 + 8) = ppuVar13;
        }
        piVar4 = (int *)ppuVar13[2];
        *(int **)(puVar5 + 8) = piVar4;
        if (piVar4 == (int *)0x0) {
          *(undefined1 **)(iVar2 + 0x264) = puVar5;
        }
        else {
          ppuVar3 = (undefined1 **)*piVar4;
          if (ppuVar13 == ppuVar3) {
            *piVar4 = (int)puVar5;
          }
          if (ppuVar13 != ppuVar3) {
            piVar4[1] = (int)puVar5;
          }
        }
        *(undefined1 ***)(puVar5 + 4) = ppuVar13;
        ppuVar13[2] = puVar5;
        ppuVar15 = *(undefined1 ***)(iVar2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      puVar5 = ppuVar15[1];
      if ((puVar5 != (undefined1 *)0x0) && (*(int *)(puVar5 + 0xc) != 0)) {
        if ((puVar9 == (undefined1 *)0x0) || (*(int *)(puVar9 + 0xc) == 0)) {
          *(undefined4 *)(puVar5 + 0xc) = 0;
          ppuVar15[3] = (undefined1 *)0x1;
          piVar4 = (int *)ppuVar15[1];
          puVar9 = (undefined1 *)*piVar4;
          ppuVar15[1] = puVar9;
          if (puVar9 != (undefined1 *)0x0) {
            *(undefined1 ***)(puVar9 + 8) = ppuVar15;
          }
          puVar6 = (undefined4 *)ppuVar15[2];
          piVar4[2] = (int)puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x264) = piVar4;
          }
          else {
            ppuVar3 = (undefined1 **)*puVar6;
            if (ppuVar15 == ppuVar3) {
              *puVar6 = piVar4;
            }
            if (ppuVar15 != ppuVar3) {
              puVar6[1] = piVar4;
            }
          }
          *piVar4 = (int)ppuVar15;
          ppuVar15[2] = (undefined1 *)piVar4;
          ppuVar15 = (undefined1 **)*ppuVar13;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      ppuVar15[3] = (undefined1 *)0x1;
      ppuVar15 = (undefined1 **)ppuVar13[2];
      ppuVar3 = ppuVar13;
LAB_0c21d15e:
      ppuVar13 = ppuVar15;
    } while (ppuVar3[3] == (undefined1 *)0x0);
    ppuVar3[3] = (undefined1 *)0x0;
  }
LAB_0c21d0f6:
  FUN_0c21eaec(*(undefined4 *)(iVar2 + 0x268),*(undefined4 *)((int)uVar24 + 0x20));
  iVar2 = cardBag((int)uVar24);
  return iVar2;
}


