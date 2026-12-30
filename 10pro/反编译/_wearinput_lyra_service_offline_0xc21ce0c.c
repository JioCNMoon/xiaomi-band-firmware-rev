// _wearinput_lyra_service_offline @ 0xc21ce0c  (thumb)

/* WARNING: Instruction at (ram,0x0c21d054) overlaps instruction at (ram,0x0c21d052)
    */
/* WARNING: Type propagation algorithm not settling */

int _wearinput_lyra_service_offline(void)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 ***pppuVar3;
  int *piVar4;
  undefined1 **ppuVar5;
  undefined1 **ppuVar6;
  undefined4 *puVar7;
  undefined1 **ppuVar8;
  undefined1 ***in_r3;
  undefined1 ***pppuVar9;
  undefined1 **ppuVar10;
  undefined1 ***unaff_r4;
  undefined1 ***unaff_r5;
  undefined1 ***pppuVar11;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined1 **ppuVar12;
  undefined4 unaff_r9;
  undefined4 in_r12;
  undefined1 *****pppppuVar13;
  undefined1 ****ppppuVar14;
  undefined4 uVar15;
  undefined1 ***pppuVar16;
  undefined1 *puVar17;
  char cVar18;
  char cVar19;
  char in_OV;
  bool bVar20;
  undefined1 uVar21;
  char cVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  longlong lVar25;
  undefined1 ****ppppuStack_28;
  undefined4 uStack_24;
  undefined1 ***pppuStack_20;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  uVar23 = CONCAT44(unaff_r9,unaff_r8);
  iVar2 = FUN_0c129c1c();
  if (iVar2 == 0) {
    return 0;
  }
  bVar20 = true;
  cVar18 = '\0';
  uVar15 = 0xc21ce25;
  FUN_0c124180(0x2cb3dd54,0x18b);
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar15;
  if (bVar20 || cVar18 != in_OV) {
    ppuVar12 = &puStack_10;
    iVar2 = evt_sendconfirm();
    if (iVar2 == 0) {
      return 0;
    }
    bVar20 = true;
    cVar18 = '\0';
    uVar15 = 0xc21cee9;
    pppuVar3 = (undefined1 ***)FUN_0c124180(0x2cb3dd54,0x284);
    if (bVar20 || cVar18 != in_OV) goto LAB_0c21cf94;
cHdI:
    ppuStack_18 = &puStack_10;
    ppppuVar14 = &pppuStack_20;
    pppuStack_20 = in_r3;
    uStack_14 = uVar15;
    do {
      iVar2 = callback(pppuVar3);
      cVar18 = SCARRY4(iVar2,1);
      in_r3 = (undefined1 ***)(iVar2 + 1);
      if (in_r3 != (undefined1 ***)0x0) goto LAB_0c21cf08;
      puVar7 = (undefined4 *)FUN_0c1245bc();
      in_r3 = (undefined1 ***)*puVar7;
      cVar18 = SBORROW4((int)in_r3,4);
      unaff_r4 = pppuVar3;
    } while (in_r3 == (undefined1 ***)0x4);
LAB_0c21cf0c:
    pppuVar3 = (undefined1 ***)0x0;
    uVar21 = true;
    cVar19 = '\0';
    pppuVar16 = (undefined1 ***)0xc21cf19;
    uVar24 = FUN_0c124180(0x2cb3dd54,0x290);
    pppuVar11 = (undefined1 ***)uVar24;
    if ((bool)uVar21 || cVar19 != cVar18) {
      while( true ) {
        uVar15 = (undefined4)((ulonglong)uVar24 >> 0x20);
        pppuVar11 = (undefined1 ***)uVar24;
        ppuVar12 = (undefined1 **)ppppuVar14;
        if ((bool)uVar21 || cVar19 != cVar18) goto LAB_0c21d070;
        ((undefined1 **)ppppuVar14)[-1] = (undefined1 *)pppuVar16;
        *(undefined8 *)((undefined1 **)ppppuVar14 + -3) = uVar23;
        ((undefined1 **)ppppuVar14)[-4] = (undefined1 *)ppppuVar14;
        *(undefined8 *)((undefined1 **)ppppuVar14 + -6) = uVar1;
        ((undefined1 **)ppppuVar14)[-7] = (undefined1 *)unaff_r4;
        lVar25 = font_utils_json_get_font_family_config(0);
        puVar7 = (undefined4 *)0x3b9aca00;
        lVar25 = lVar25 + CONCAT44(in_r3,pppuVar3);
        uVar23 = FUN_0c67e7f8((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),1000000000,0);
        ppuVar12 = (undefined1 **)uVar23;
        *(undefined8 *)((undefined1 **)ppppuVar14 + -0xc) = uVar23;
        ((undefined1 **)ppppuVar14)[-10] = (undefined1 *)puVar7;
        iVar2 = FUN_0c1299e4(pppuVar11,uVar15,(undefined1 **)ppppuVar14 + -0xc);
        if (iVar2 == 0) {
          return 0;
        }
        cVar18 = SBORROW4(iVar2,0x6e);
        if (iVar2 == 0x6e) {
          return -0x6e;
        }
        cVar22 = true;
        cVar19 = '\0';
        pppuVar16 = (undefined1 ***)0xc21d025;
        FUN_0c124180(0x2cb3dd54,0x34a);
        uVar1 = CONCAT44(in_r12,uVar15);
        if ((bool)cVar22 || cVar19 != cVar18) break;
        in_r3 = (undefined1 ***)((int)puVar7 + -0x9a);
        ((undefined1 **)ppppuVar14)[-0xd] = (undefined1 *)pppuVar16;
        ((undefined1 **)ppppuVar14)[-0xe] = (undefined1 *)((undefined1 **)ppppuVar14 + -0xc);
        ((undefined1 **)ppppuVar14)[-0xf] = (undefined1 *)pppuVar3;
        ppuVar12 = (undefined1 **)ppppuVar14 + -0x14;
        uVar1 = uVar24;
        do {
          iVar2 = FUN_0c141fe0(1,ppuVar12);
          if (iVar2 == 0) goto code_r0x0c21d044;
          pppuVar16 = (undefined1 ***)0xc21d06b;
          uVar24 = FUN_0c124180(0x2cb3dd84,0x21,0);
          cVar18 = SBORROW4((int)in_r3,0x9a);
          in_r3 = (undefined1 ***)((int)in_r3 + -0x9a);
          cVar19 = (int)in_r3 < 0;
          uVar21 = in_r3 == (undefined1 ***)0x0;
          unaff_r4 = pppuVar3;
LAB_0c21d070:
          pppuVar3 = unaff_r4;
          iVar2 = (int)((ulonglong)uVar24 >> 0x20);
          ppuVar6 = (undefined1 **)uVar24;
          if (!(bool)uVar21 && cVar19 == cVar18) {
            *(undefined1 ****)((int)ppuVar12 + -4) = pppuVar16;
            *(int *)((int)ppuVar12 + -8) = (int)uVar23;
            *(undefined1 ***)((int)ppuVar12 + -0xc) = ppuVar12;
            *(undefined8 *)((int)ppuVar12 + -0x14) = uVar1;
            *(undefined1 ****)((int)ppuVar12 + -0x18) = pppuVar3;
            pppuVar11 = (undefined1 ***)ppuVar6[1];
            if ((undefined1 ***)*ppuVar6 == (undefined1 ***)0x0) {
              pppuVar3 = (undefined1 ***)ppuVar6[2];
              ppuVar12 = (undefined1 **)ppuVar6[3];
              if (pppuVar11 != (undefined1 ***)0x0) goto LAB_0c21d110;
            }
            else {
              if (pppuVar11 != (undefined1 ***)0x0) goto LAB_0c21d08c;
              pppuVar3 = (undefined1 ***)ppuVar6[2];
              ppuVar12 = (undefined1 **)ppuVar6[3];
              pppuVar11 = (undefined1 ***)*ppuVar6;
LAB_0c21d110:
              pppuVar11[2] = (undefined1 **)pppuVar3;
            }
            if (pppuVar3 == (undefined1 ***)0x0) {
              *(undefined1 ****)(iVar2 + 0x264) = pppuVar11;
            }
            else {
              ppuVar5 = *pppuVar3;
              if (ppuVar6 == ppuVar5) {
                *pppuVar3 = (undefined1 **)pppuVar11;
              }
              if (ppuVar6 != ppuVar5) {
                pppuVar3[1] = (undefined1 **)pppuVar11;
              }
            }
            goto joined_r0x0c21d0f4;
          }
          if (ppuVar6 == (undefined1 **)0x0) {
            return 0;
          }
          bVar20 = true;
          cVar19 = '\0';
          uVar15 = 0xc21cf8d;
          FUN_0c124180(0x2cb3dd54,0x318);
        } while (bVar20 || cVar19 != cVar18);
        in_OV = SBORROW4((int)pppuVar3,0xb3);
        *(undefined4 *)((int)ppuVar12 + -4) = uVar15;
        *(undefined1 ***)((int)ppuVar12 + -8) = ppuVar12;
        unaff_r4 = pppuVar3;
        ppuVar12 = (undefined1 **)((int)ppuVar12 + -8);
LAB_0c21cf94:
        iVar2 = FUN_0c144fa0();
        if (iVar2 == 0) {
          return 0;
        }
        bVar20 = true;
        cVar18 = '\0';
        puVar17 = (undefined1 *)0xc21cfa9;
        FUN_0c124180(0x2cb3dd54,0x31d);
        if (bVar20 || cVar18 != in_OV) {
code_r0x0c21d044:
          return (int)*ppuVar12 * 1000000000 + ((int *)ppuVar12)[2];
        }
        cVar18 = SBORROW4((int)unaff_r4,0xb3);
        ppuVar12[-1] = puVar17;
        ppppuVar14 = (undefined1 ****)(ppuVar12 + -2);
        *ppppuVar14 = (undefined1 ***)ppuVar12;
        iVar2 = KZp();
        if (iVar2 == 0) {
          return 0;
        }
        pppuVar3 = (undefined1 ***)0x0;
        uVar21 = 1;
        cVar19 = '\0';
        pppuVar16 = (undefined1 ***)0xc21cfc5;
        uVar24 = FUN_0c124180(0x2cb3dd54,0x327);
      }
      goto LAB_0c21d0d4;
    }
    ppppuVar14[-1] = pppuVar16;
    ppppuVar14[-2] = (undefined1 ***)ppppuVar14;
    ppppuVar14[-3] = unaff_r5;
    ppppuVar14[-4] = unaff_r4;
    pppppuVar13 = (undefined1 *****)(ppppuVar14 + -6);
  }
  else {
    cVar18 = SBORROW4((int)unaff_r4,0xb3);
    iVar2 = FUN_0c129bc8();
    if (iVar2 == 0) {
      return 0;
    }
    bVar20 = true;
    cVar19 = '\0';
    uVar15 = 0xc21ce41;
    pppuVar3 = (undefined1 ***)FUN_0c124180(0x2cb3dd54,0x19f);
    if (bVar20 || cVar19 != cVar18) goto cHdI;
    cVar18 = SBORROW4((int)unaff_r4,0xb3);
    ppppuVar14 = (undefined1 ****)&ppuStack_18;
    ppuStack_18 = &puStack_10;
    uStack_14 = uVar15;
    iVar2 = FUN_0c129c88();
    if (iVar2 == 0) {
      return 0;
    }
    bVar20 = true;
    cVar19 = '\0';
    iVar2 = FUN_0c124180(0x2cb3dd54,0x1a5);
    pppuVar3 = unaff_r4;
    if (bVar20 || cVar19 != cVar18) {
LAB_0c21cf08:
      unaff_r4 = pppuVar3;
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_0c21cf0c;
    }
    cVar18 = SBORROW4((int)unaff_r4,0xb3);
    pppuStack_20 = (undefined1 ***)ppppuVar14;
    iVar2 = FUN_0c129bc8();
    if (iVar2 == 0) {
      return 0;
    }
    bVar20 = true;
    cVar19 = '\0';
    uVar15 = 0xc21ce79;
    FUN_0c124180(0x2cb3dd54,0x1b9);
    pppuVar11 = unaff_r5;
    pppppuVar13 = (undefined1 *****)&pppuStack_20;
    if (!bVar20 && cVar19 == cVar18) {
      cVar18 = SBORROW4((int)unaff_r4,0xb3);
      pppppuVar13 = &ppppuStack_28;
      ppppuStack_28 = &pppuStack_20;
      uStack_24 = uVar15;
      iVar2 = FUN_0c129b28();
      if (iVar2 == 0) {
        return 0;
      }
      bVar20 = true;
      cVar19 = '\0';
      uVar23 = FUN_0c124180(0x2cb3dd54,0x1bf);
      pppuVar3 = (undefined1 ***)uVar23;
      if (!bVar20 && cVar19 == cVar18) {
        iVar2 = FUN_0c12a288(pppuVar3,0,(int)((ulonglong)uVar23 >> 0x20));
        if (iVar2 != 0) {
          piVar4 = (int *)FUN_0c1245bc();
          return -*piVar4;
        }
        return 0;
      }
      goto LAB_0c21cf40;
    }
  }
  iVar2 = FUN_0c12990c(pppppuVar13);
  if (iVar2 != 0) {
    return -iVar2;
  }
  pppuVar3 = (undefined1 ***)FUN_0c129944(pppppuVar13,1);
  unaff_r4 = pppuVar3;
LAB_0c21cf40:
  if ((pppuVar3 == (undefined1 ***)0x0) &&
     (unaff_r4 = (undefined1 ***)FUN_0c129968(pppuVar11,pppppuVar13),
     unaff_r4 == (undefined1 ***)0x0)) {
    unaff_r4 = (undefined1 ***)FUN_0c129930(pppppuVar13);
    if (unaff_r4 == (undefined1 ***)0x0) {
      return 0;
    }
    FUN_0c129998(pppuVar11);
  }
  FUN_0c129930(pppppuVar13);
  return -(int)unaff_r4;
LAB_0c21d08c:
  do {
    pppuVar16 = pppuVar11;
    pppuVar11 = (undefined1 ***)*pppuVar16;
  } while ((undefined1 ***)*pppuVar16 != (undefined1 ***)0x0);
  pppuVar11 = (undefined1 ***)pppuVar16[1];
  pppuVar3 = (undefined1 ***)pppuVar16[2];
  ppuVar12 = pppuVar16[3];
  if (pppuVar11 != (undefined1 ***)0x0) {
    pppuVar11[2] = (undefined1 **)pppuVar3;
  }
  if (pppuVar3 == (undefined1 ***)0x0) {
    *(undefined1 ****)(iVar2 + 0x264) = pppuVar11;
  }
  else {
    pppuVar9 = (undefined1 ***)*pppuVar3;
    if (pppuVar16 == pppuVar9) {
      *pppuVar3 = (undefined1 **)pppuVar11;
    }
    if (pppuVar16 != pppuVar9) {
      pppuVar3[1] = (undefined1 **)pppuVar11;
    }
  }
  if (ppuVar6 == pppuVar16[2]) {
    pppuVar3 = pppuVar16;
  }
  ppuVar5 = (undefined1 **)ppuVar6[1];
  ppuVar8 = (undefined1 **)ppuVar6[2];
  ppuVar10 = (undefined1 **)ppuVar6[3];
  *pppuVar16 = (undefined1 **)*ppuVar6;
  pppuVar16[1] = ppuVar5;
  pppuVar16[2] = ppuVar8;
  pppuVar16[3] = ppuVar10;
  puVar7 = (undefined4 *)ppuVar6[2];
  if (puVar7 == (undefined4 *)0x0) {
    *(undefined1 ****)(iVar2 + 0x264) = pppuVar16;
    goto LAB_0c21d0d8;
  }
  cVar22 = ppuVar6 == (undefined1 **)*puVar7;
  uVar1 = uVar24;
  if ((bool)cVar22) {
    *puVar7 = pppuVar16;
  }
LAB_0c21d0d4:
  uVar24 = uVar1;
  if (cVar22 == '\0') {
    puVar7[1] = pppuVar16;
  }
LAB_0c21d0d8:
  *(undefined1 ****)(*(int *)uVar24 + 8) = pppuVar16;
  iVar2 = ((int *)uVar24)[1];
  pppuVar9 = pppuVar3;
  if (iVar2 != 0) {
    *(undefined1 ****)(iVar2 + 8) = pppuVar16;
  }
  for (; pppuVar9 != (undefined1 ***)0x0; pppuVar9 = (undefined1 ***)pppuVar9[2]) {
  }
joined_r0x0c21d0f4:
  iVar2 = (int)((ulonglong)uVar24 >> 0x20);
  if (ppuVar12 == (undefined1 **)0x0) {
    pppuVar16 = pppuVar3;
    if (pppuVar11 != (undefined1 ***)0x0) goto LAB_0c21d15e;
    do {
      pppuVar3 = *(undefined1 ****)(iVar2 + 0x264);
      if (pppuVar3 == pppuVar11) {
joined_r0x0c21d1c2:
        if (pppuVar3 != (undefined1 ***)0x0) {
          pppuVar3[3] = (undefined1 **)0x0;
        }
        goto LAB_0c21d0f6;
      }
      pppuVar3 = (undefined1 ***)*pppuVar16;
      if (pppuVar3 == pppuVar11) {
        pppuVar3 = (undefined1 ***)pppuVar16[1];
        if (pppuVar3[3] == (undefined1 **)0x1) {
          pppuVar3[3] = (undefined1 **)0x0;
          ppuVar12 = pppuVar16[1];
          pppuVar16[3] = (undefined1 **)0x1;
          ppuVar6 = (undefined1 **)*ppuVar12;
          pppuVar16[1] = ppuVar6;
          if (ppuVar6 != (undefined1 **)0x0) {
            ppuVar6[2] = (undefined1 *)pppuVar16;
          }
          ppuVar6 = pppuVar16[2];
          ppuVar12[2] = (undefined1 *)ppuVar6;
          if (ppuVar6 == (undefined1 **)0x0) {
            *(undefined1 ***)(iVar2 + 0x264) = ppuVar12;
          }
          else {
            pppuVar3 = (undefined1 ***)*ppuVar6;
            if (pppuVar3 == pppuVar16) {
              *ppuVar6 = (undefined1 *)ppuVar12;
            }
            if (pppuVar3 != pppuVar16) {
              ppuVar6[1] = (undefined1 *)ppuVar12;
            }
          }
          *ppuVar12 = (undefined1 *)pppuVar16;
          pppuVar3 = (undefined1 ***)pppuVar16[1];
          pppuVar16[2] = ppuVar12;
        }
        ppuVar12 = *pppuVar3;
        if ((ppuVar12 == (undefined1 **)0x0) || (ppuVar12[3] == (undefined1 *)0x0)) {
          if ((pppuVar3[1] == (undefined1 **)0x0) || (pppuVar3[1][3] == (undefined1 *)0x0))
          goto LAB_0c21d154;
        }
        else if ((pppuVar3[1] == (undefined1 **)0x0) || (pppuVar3[1][3] == (undefined1 *)0x0)) {
          ppuVar12[3] = (undefined1 *)0x0;
          ppuVar6 = *pppuVar3;
          pppuVar3[3] = (undefined1 **)0x1;
          ppuVar12 = (undefined1 **)ppuVar6[1];
          *pppuVar3 = ppuVar12;
          if (ppuVar12 != (undefined1 **)0x0) {
            ppuVar12[2] = (undefined1 *)pppuVar3;
          }
          ppuVar12 = pppuVar3[2];
          ppuVar6[2] = (undefined1 *)ppuVar12;
          if (ppuVar12 == (undefined1 **)0x0) {
            *(undefined1 ***)(iVar2 + 0x264) = ppuVar6;
          }
          else {
            pppuVar11 = (undefined1 ***)*ppuVar12;
            if (pppuVar3 == pppuVar11) {
              *ppuVar12 = (undefined1 *)ppuVar6;
            }
            if (pppuVar3 != pppuVar11) {
              ppuVar12[1] = (undefined1 *)ppuVar6;
            }
          }
          ppuVar6[1] = (undefined1 *)pppuVar3;
          pppuVar3[2] = ppuVar6;
          pppuVar3 = (undefined1 ***)pppuVar16[1];
        }
        pppuVar3[3] = pppuVar16[3];
        pppuVar16[3] = (undefined1 **)0x0;
        if (pppuVar3[1] != (undefined1 **)0x0) {
          pppuVar3[1][3] = (undefined1 *)0x0;
        }
        ppuVar6 = pppuVar16[1];
        ppuVar12 = (undefined1 **)*ppuVar6;
        pppuVar16[1] = ppuVar12;
        if (ppuVar12 != (undefined1 **)0x0) {
          ppuVar12[2] = (undefined1 *)pppuVar16;
        }
        ppuVar12 = pppuVar16[2];
        ppuVar6[2] = (undefined1 *)ppuVar12;
        if (ppuVar12 == (undefined1 **)0x0) {
          *(undefined1 ***)(iVar2 + 0x264) = ppuVar6;
        }
        else {
          pppuVar3 = (undefined1 ***)*ppuVar12;
          if (pppuVar3 == pppuVar16) {
            *ppuVar12 = (undefined1 *)ppuVar6;
          }
          if (pppuVar3 != pppuVar16) {
            ppuVar12[1] = (undefined1 *)ppuVar6;
          }
        }
        *ppuVar6 = (undefined1 *)pppuVar16;
        pppuVar16[2] = ppuVar6;
        pppuVar3 = *(undefined1 ****)(iVar2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (pppuVar3[3] == (undefined1 **)0x1) {
        pppuVar3[3] = (undefined1 **)0x0;
        ppuVar12 = *pppuVar16;
        pppuVar16[3] = (undefined1 **)0x1;
        ppuVar6 = (undefined1 **)ppuVar12[1];
        *pppuVar16 = ppuVar6;
        if (ppuVar6 != (undefined1 **)0x0) {
          ppuVar6[2] = (undefined1 *)pppuVar16;
        }
        ppuVar6 = pppuVar16[2];
        ppuVar12[2] = (undefined1 *)ppuVar6;
        if (ppuVar6 == (undefined1 **)0x0) {
          *(undefined1 ***)(iVar2 + 0x264) = ppuVar12;
        }
        else {
          pppuVar3 = (undefined1 ***)*ppuVar6;
          if (pppuVar3 == pppuVar16) {
            *ppuVar6 = (undefined1 *)ppuVar12;
          }
          if (pppuVar3 != pppuVar16) {
            ppuVar6[1] = (undefined1 *)ppuVar12;
          }
        }
        ppuVar12[1] = (undefined1 *)pppuVar16;
        pppuVar3 = (undefined1 ***)*pppuVar16;
        pppuVar16[2] = ppuVar12;
      }
      ppuVar12 = *pppuVar3;
      if ((ppuVar12 != (undefined1 **)0x0) && (ppuVar12[3] != (undefined1 *)0x0)) {
LAB_0c21d274:
        pppuVar3[3] = pppuVar16[3];
        pppuVar16[3] = (undefined1 **)0x0;
        if (*pppuVar3 != (undefined1 **)0x0) {
          (*pppuVar3)[3] = (undefined1 *)0x0;
        }
        ppuVar6 = *pppuVar16;
        ppuVar12 = (undefined1 **)ppuVar6[1];
        *pppuVar16 = ppuVar12;
        if (ppuVar12 != (undefined1 **)0x0) {
          ppuVar12[2] = (undefined1 *)pppuVar16;
        }
        ppuVar12 = pppuVar16[2];
        ppuVar6[2] = (undefined1 *)ppuVar12;
        if (ppuVar12 == (undefined1 **)0x0) {
          *(undefined1 ***)(iVar2 + 0x264) = ppuVar6;
        }
        else {
          pppuVar3 = (undefined1 ***)*ppuVar12;
          if (pppuVar16 == pppuVar3) {
            *ppuVar12 = (undefined1 *)ppuVar6;
          }
          if (pppuVar16 != pppuVar3) {
            ppuVar12[1] = (undefined1 *)ppuVar6;
          }
        }
        ppuVar6[1] = (undefined1 *)pppuVar16;
        pppuVar16[2] = ppuVar6;
        pppuVar3 = *(undefined1 ****)(iVar2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      ppuVar6 = pppuVar3[1];
      if ((ppuVar6 != (undefined1 **)0x0) && (ppuVar6[3] != (undefined1 *)0x0)) {
        if ((ppuVar12 == (undefined1 **)0x0) || (ppuVar12[3] == (undefined1 *)0x0)) {
          ppuVar6[3] = (undefined1 *)0x0;
          pppuVar3[3] = (undefined1 **)0x1;
          ppuVar6 = pppuVar3[1];
          ppuVar12 = (undefined1 **)*ppuVar6;
          pppuVar3[1] = ppuVar12;
          if (ppuVar12 != (undefined1 **)0x0) {
            ppuVar12[2] = (undefined1 *)pppuVar3;
          }
          ppuVar12 = pppuVar3[2];
          ppuVar6[2] = (undefined1 *)ppuVar12;
          if (ppuVar12 == (undefined1 **)0x0) {
            *(undefined1 ***)(iVar2 + 0x264) = ppuVar6;
          }
          else {
            pppuVar11 = (undefined1 ***)*ppuVar12;
            if (pppuVar3 == pppuVar11) {
              *ppuVar12 = (undefined1 *)ppuVar6;
            }
            if (pppuVar3 != pppuVar11) {
              ppuVar12[1] = (undefined1 *)ppuVar6;
            }
          }
          *ppuVar6 = (undefined1 *)pppuVar3;
          pppuVar3[2] = ppuVar6;
          pppuVar3 = (undefined1 ***)*pppuVar16;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      pppuVar3[3] = (undefined1 **)0x1;
      pppuVar3 = (undefined1 ***)pppuVar16[2];
      pppuVar11 = pppuVar16;
LAB_0c21d15e:
      pppuVar16 = pppuVar3;
    } while (pppuVar11[3] == (undefined1 **)0x0);
    pppuVar11[3] = (undefined1 **)0x0;
  }
LAB_0c21d0f6:
  FUN_0c21eaec(*(undefined4 *)(iVar2 + 0x268),*(undefined4 *)((int)uVar24 + 0x20));
  iVar2 = cardBag((int)uVar24);
  return iVar2;
}


