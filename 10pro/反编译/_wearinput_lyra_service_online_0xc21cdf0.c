// _wearinput_lyra_service_online @ 0xc21cdf0  (thumb)

/* WARNING: Instruction at (ram,0x0c21d054) overlaps instruction at (ram,0x0c21d052)
    */
/* WARNING: Type propagation algorithm not settling */

undefined1 **** _wearinput_lyra_service_online(void)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 ****ppppuVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 ****ppppuVar6;
  undefined1 ***pppuVar7;
  undefined1 ***pppuVar8;
  undefined1 **ppuVar9;
  undefined1 ***pppuVar10;
  undefined1 ****in_r3;
  undefined1 ***pppuVar11;
  undefined1 ****unaff_r4;
  undefined1 ****unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined1 ***pppuVar12;
  undefined4 unaff_r9;
  undefined4 in_r12;
  undefined1 *****pppppuVar13;
  undefined1 ******ppppppuVar14;
  undefined4 uVar15;
  undefined1 ****ppppuVar16;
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
  undefined1 *****pppppuStack_30;
  undefined4 uStack_2c;
  undefined1 ****ppppuStack_28;
  undefined1 ***pppuStack_20;
  undefined4 uStack_1c;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  uVar23 = CONCAT44(unaff_r9,unaff_r8);
  iVar2 = FNh();
  if (iVar2 == 0) {
    return (undefined1 ****)0x0;
  }
  bVar20 = true;
  cVar18 = '\0';
  uVar15 = 0xc21ce09;
  FUN_0c124180(0x2cb3dd54,0x185);
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar15;
  if (bVar20 || cVar18 != in_OV) {
    pppuVar12 = (undefined1 ***)&puStack_10;
    iVar2 = Bd_BB();
    if (iVar2 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar20 = true;
    cVar18 = '\0';
    uVar15 = 0xc21cecd;
    FUN_0c124180(0x2cb3dd54,0x27e);
    if (bVar20 || cVar18 != in_OV) {
      pppuVar8 = (undefined1 ***)FUN_0c129998();
      goto LAB_0c21cf7c;
    }
    cVar18 = SBORROW4((int)unaff_r4,0xb3);
FUN_0c21ced0:
    ppuStack_18 = &puStack_10;
    pppuVar12 = &ppuStack_18;
    uStack_14 = uVar15;
    iVar2 = evt_sendconfirm();
    if (iVar2 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar20 = true;
    cVar19 = '\0';
    uVar15 = 0xc21cee9;
    ppppuVar3 = (undefined1 ****)FUN_0c124180(0x2cb3dd54,0x284);
    ppppuVar6 = unaff_r4;
    if (bVar20 || cVar19 != cVar18) goto LAB_0c21cf94;
cHdI:
    pppuStack_20 = &ppuStack_18;
    pppppuVar13 = &ppppuStack_28;
    ppppuStack_28 = in_r3;
    uStack_1c = uVar15;
    do {
      iVar2 = callback(ppppuVar3);
      in_OV = SCARRY4(iVar2,1);
      in_r3 = (undefined1 ****)(iVar2 + 1);
      if (in_r3 != (undefined1 ****)0x0) goto LAB_0c21cf08;
      puVar5 = (undefined4 *)FUN_0c1245bc();
      in_r3 = (undefined1 ****)*puVar5;
      in_OV = SBORROW4((int)in_r3,4);
      ppppuVar6 = ppppuVar3;
    } while (in_r3 == (undefined1 ****)0x4);
LAB_0c21cf0c:
    unaff_r4 = (undefined1 ****)0x0;
    uVar21 = true;
    cVar18 = '\0';
    ppppuVar16 = (undefined1 ****)0xc21cf19;
    uVar24 = FUN_0c124180(0x2cb3dd54,0x290);
    ppppuVar3 = (undefined1 ****)uVar24;
    if ((bool)uVar21 || cVar18 != in_OV) {
      while( true ) {
        uVar15 = (undefined4)((ulonglong)uVar24 >> 0x20);
        ppppuVar3 = (undefined1 ****)uVar24;
        pppuVar12 = (undefined1 ***)pppppuVar13;
        if ((bool)uVar21 || cVar18 != in_OV) goto LAB_0c21d070;
        ((undefined1 ***)pppppuVar13)[-1] = (undefined1 **)ppppuVar16;
        *(undefined8 *)((undefined1 ***)pppppuVar13 + -3) = uVar23;
        ((undefined1 ***)pppppuVar13)[-4] = (undefined1 **)pppppuVar13;
        *(undefined8 *)((undefined1 ***)pppppuVar13 + -6) = uVar1;
        ((undefined1 ***)pppppuVar13)[-7] = (undefined1 **)ppppuVar6;
        lVar25 = font_utils_json_get_font_family_config(0);
        ppuVar9 = (undefined1 **)0x3b9aca00;
        lVar25 = lVar25 + CONCAT44(in_r3,unaff_r4);
        uVar23 = FUN_0c67e7f8((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),1000000000,0);
        pppuVar12 = (undefined1 ***)uVar23;
        *(undefined8 *)((undefined1 ***)pppppuVar13 + -0xc) = uVar23;
        ((undefined1 ***)pppppuVar13)[-10] = ppuVar9;
        ppppuVar6 = (undefined1 ****)
                    FUN_0c1299e4(ppppuVar3,uVar15,(undefined1 ***)pppppuVar13 + -0xc);
        if (ppppuVar6 == (undefined1 ****)0x0) {
          return (undefined1 ****)0x0;
        }
        cVar18 = SBORROW4((int)ppppuVar6,0x6e);
        if (ppppuVar6 == (undefined1 ****)0x6e) {
          return (undefined1 ****)0xffffff92;
        }
        cVar22 = true;
        cVar19 = '\0';
        ppppuVar6 = (undefined1 ****)0xc21d025;
        FUN_0c124180(0x2cb3dd54,0x34a);
        uVar1 = CONCAT44(in_r12,uVar15);
        if ((bool)cVar22 || cVar19 != cVar18) break;
        in_r3 = (undefined1 ****)((int)ppuVar9 + -0x9a);
        ((undefined1 ***)pppppuVar13)[-0xd] = (undefined1 **)ppppuVar6;
        ((undefined1 ***)pppppuVar13)[-0xe] = (undefined1 **)((undefined1 ***)pppppuVar13 + -0xc);
        ((undefined1 ***)pppppuVar13)[-0xf] = (undefined1 **)unaff_r4;
        pppuVar12 = (undefined1 ***)pppppuVar13 + -0x14;
        uVar1 = uVar24;
        do {
          iVar2 = FUN_0c141fe0(1,pppuVar12);
          if (iVar2 == 0) goto code_r0x0c21d044;
          ppppuVar16 = (undefined1 ****)0xc21d06b;
          uVar24 = FUN_0c124180(0x2cb3dd84,0x21,0);
          in_OV = SBORROW4((int)in_r3,0x9a);
          in_r3 = (undefined1 ****)((int)in_r3 + -0x9a);
          cVar18 = (int)in_r3 < 0;
          uVar21 = in_r3 == (undefined1 ****)0x0;
          ppppuVar6 = unaff_r4;
LAB_0c21d070:
          iVar2 = (int)((ulonglong)uVar24 >> 0x20);
          pppuVar8 = (undefined1 ***)uVar24;
          unaff_r4 = ppppuVar6;
          if (!(bool)uVar21 && cVar18 == in_OV) {
            *(undefined1 *****)((int)pppuVar12 + -4) = ppppuVar16;
            *(int *)((int)pppuVar12 + -8) = (int)uVar23;
            *(undefined1 ****)((int)pppuVar12 + -0xc) = pppuVar12;
            *(undefined8 *)((int)pppuVar12 + -0x14) = uVar1;
            *(undefined1 *****)((int)pppuVar12 + -0x18) = ppppuVar6;
            ppppuVar3 = (undefined1 ****)pppuVar8[1];
            if ((undefined1 ****)*pppuVar8 == (undefined1 ****)0x0) {
              unaff_r4 = (undefined1 ****)pppuVar8[2];
              pppuVar12 = (undefined1 ***)pppuVar8[3];
              if (ppppuVar3 != (undefined1 ****)0x0) goto LAB_0c21d110;
            }
            else {
              if (ppppuVar3 != (undefined1 ****)0x0) goto LAB_0c21d08c;
              unaff_r4 = (undefined1 ****)pppuVar8[2];
              pppuVar12 = (undefined1 ***)pppuVar8[3];
              ppppuVar3 = (undefined1 ****)*pppuVar8;
LAB_0c21d110:
              ppppuVar3[2] = (undefined1 ***)unaff_r4;
            }
            if (unaff_r4 == (undefined1 ****)0x0) {
              *(undefined1 *****)(iVar2 + 0x264) = ppppuVar3;
            }
            else {
              pppuVar7 = *unaff_r4;
              if (pppuVar8 == pppuVar7) {
                *unaff_r4 = (undefined1 ***)ppppuVar3;
              }
              if (pppuVar8 != pppuVar7) {
                unaff_r4[1] = (undefined1 ***)ppppuVar3;
              }
            }
            goto joined_r0x0c21d0f4;
          }
LAB_0c21cf7c:
          if (pppuVar8 == (undefined1 ***)0x0) {
            return (undefined1 ****)0x0;
          }
          bVar20 = true;
          cVar18 = '\0';
          puVar17 = (undefined1 *)0xc21cf8d;
          FUN_0c124180(0x2cb3dd54,0x318);
        } while (bVar20 || cVar18 != in_OV);
        cVar18 = SBORROW4((int)unaff_r4,0xb3);
        ((undefined1 **)pppuVar12)[-1] = puVar17;
        ((undefined1 **)pppuVar12)[-2] = (undefined1 *)pppuVar12;
        ppppuVar6 = unaff_r4;
        pppuVar12 = (undefined1 ***)((undefined1 **)pppuVar12 + -2);
LAB_0c21cf94:
        iVar2 = FUN_0c144fa0();
        if (iVar2 == 0) {
          return (undefined1 ****)0x0;
        }
        bVar20 = true;
        cVar19 = '\0';
        ppuVar9 = (undefined1 **)0xc21cfa9;
        FUN_0c124180(0x2cb3dd54,0x31d);
        if (bVar20 || cVar19 != cVar18) {
code_r0x0c21d044:
          return (undefined1 ****)((int)*pppuVar12 * 1000000000 + ((int *)pppuVar12)[2]);
        }
        in_OV = SBORROW4((int)ppppuVar6,0xb3);
        pppuVar12[-1] = ppuVar9;
        pppppuVar13 = (undefined1 *****)(pppuVar12 + -2);
        *pppppuVar13 = (undefined1 ****)pppuVar12;
        iVar2 = KZp();
        if (iVar2 == 0) {
          return (undefined1 ****)0x0;
        }
        unaff_r4 = (undefined1 ****)0x0;
        uVar21 = 1;
        cVar18 = '\0';
        ppppuVar16 = (undefined1 ****)0xc21cfc5;
        uVar24 = FUN_0c124180(0x2cb3dd54,0x327);
      }
      goto LAB_0c21d0d4;
    }
    pppppuVar13[-1] = ppppuVar16;
    pppppuVar13[-2] = (undefined1 ****)pppppuVar13;
    pppppuVar13[-3] = unaff_r5;
    pppppuVar13[-4] = ppppuVar6;
    ppppppuVar14 = (undefined1 ******)(pppppuVar13 + -6);
  }
  else {
    cVar18 = SBORROW4((int)unaff_r4,0xb3);
    iVar2 = FUN_0c129c1c();
    if (iVar2 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar20 = true;
    cVar19 = '\0';
    uVar15 = 0xc21ce25;
    FUN_0c124180(0x2cb3dd54,0x18b);
    if (bVar20 || cVar19 != cVar18) goto FUN_0c21ced0;
    cVar18 = SBORROW4((int)unaff_r4,0xb3);
    ppuStack_18 = &puStack_10;
    uStack_14 = uVar15;
    iVar2 = FUN_0c129bc8();
    if (iVar2 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar20 = true;
    cVar19 = '\0';
    uVar15 = 0xc21ce41;
    ppppuVar3 = (undefined1 ****)FUN_0c124180(0x2cb3dd54,0x19f);
    if (bVar20 || cVar19 != cVar18) goto cHdI;
    in_OV = SBORROW4((int)unaff_r4,0xb3);
    pppppuVar13 = (undefined1 *****)&pppuStack_20;
    pppuStack_20 = &ppuStack_18;
    uStack_1c = uVar15;
    iVar2 = FUN_0c129c88();
    if (iVar2 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar20 = true;
    cVar18 = '\0';
    iVar2 = FUN_0c124180(0x2cb3dd54,0x1a5);
    ppppuVar3 = unaff_r4;
    if (bVar20 || cVar18 != in_OV) {
LAB_0c21cf08:
      ppppuVar6 = ppppuVar3;
      if (iVar2 == 0) {
        return (undefined1 ****)0x0;
      }
      goto LAB_0c21cf0c;
    }
    cVar18 = SBORROW4((int)unaff_r4,0xb3);
    ppppuStack_28 = (undefined1 ****)pppppuVar13;
    iVar2 = FUN_0c129bc8();
    if (iVar2 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar20 = true;
    cVar19 = '\0';
    uVar15 = 0xc21ce79;
    FUN_0c124180(0x2cb3dd54,0x1b9);
    ppppuVar3 = unaff_r5;
    ppppppuVar14 = (undefined1 ******)&ppppuStack_28;
    if (!bVar20 && cVar19 == cVar18) {
      cVar18 = SBORROW4((int)unaff_r4,0xb3);
      ppppppuVar14 = &pppppuStack_30;
      pppppuStack_30 = &ppppuStack_28;
      uStack_2c = uVar15;
      iVar2 = FUN_0c129b28();
      if (iVar2 == 0) {
        return (undefined1 ****)0x0;
      }
      bVar20 = true;
      cVar19 = '\0';
      uVar23 = FUN_0c124180(0x2cb3dd54,0x1bf);
      ppppuVar6 = (undefined1 ****)uVar23;
      if (!bVar20 && cVar19 == cVar18) {
        iVar2 = FUN_0c12a288(ppppuVar6,0,(int)((ulonglong)uVar23 >> 0x20));
        if (iVar2 != 0) {
          piVar4 = (int *)FUN_0c1245bc();
          return (undefined1 ****)-*piVar4;
        }
        return (undefined1 ****)0x0;
      }
      goto LAB_0c21cf40;
    }
  }
  iVar2 = FUN_0c12990c(ppppppuVar14);
  if (iVar2 != 0) {
    return (undefined1 ****)-iVar2;
  }
  ppppuVar6 = (undefined1 ****)FUN_0c129944(ppppppuVar14,1);
  unaff_r4 = ppppuVar6;
LAB_0c21cf40:
  if ((ppppuVar6 == (undefined1 ****)0x0) &&
     (unaff_r4 = (undefined1 ****)FUN_0c129968(ppppuVar3,ppppppuVar14),
     unaff_r4 == (undefined1 ****)0x0)) {
    unaff_r4 = (undefined1 ****)FUN_0c129930(ppppppuVar14);
    if (unaff_r4 == (undefined1 ****)0x0) {
      return (undefined1 ****)0x0;
    }
    FUN_0c129998(ppppuVar3);
  }
  FUN_0c129930(ppppppuVar14);
  return (undefined1 ****)-(int)unaff_r4;
LAB_0c21d08c:
  do {
    ppppuVar6 = ppppuVar3;
    ppppuVar3 = (undefined1 ****)*ppppuVar6;
  } while ((undefined1 ****)*ppppuVar6 != (undefined1 ****)0x0);
  ppppuVar3 = (undefined1 ****)ppppuVar6[1];
  unaff_r4 = (undefined1 ****)ppppuVar6[2];
  pppuVar12 = ppppuVar6[3];
  if (ppppuVar3 != (undefined1 ****)0x0) {
    ppppuVar3[2] = (undefined1 ***)unaff_r4;
  }
  if (unaff_r4 == (undefined1 ****)0x0) {
    *(undefined1 *****)(iVar2 + 0x264) = ppppuVar3;
  }
  else {
    ppppuVar16 = (undefined1 ****)*unaff_r4;
    if (ppppuVar6 == ppppuVar16) {
      *unaff_r4 = (undefined1 ***)ppppuVar3;
    }
    if (ppppuVar6 != ppppuVar16) {
      unaff_r4[1] = (undefined1 ***)ppppuVar3;
    }
  }
  if (pppuVar8 == ppppuVar6[2]) {
    unaff_r4 = ppppuVar6;
  }
  pppuVar7 = (undefined1 ***)pppuVar8[1];
  pppuVar10 = (undefined1 ***)pppuVar8[2];
  pppuVar11 = (undefined1 ***)pppuVar8[3];
  *ppppuVar6 = (undefined1 ***)*pppuVar8;
  ppppuVar6[1] = pppuVar7;
  ppppuVar6[2] = pppuVar10;
  ppppuVar6[3] = pppuVar11;
  ppuVar9 = pppuVar8[2];
  if (ppuVar9 == (undefined1 **)0x0) {
    *(undefined1 *****)(iVar2 + 0x264) = ppppuVar6;
    goto LAB_0c21d0d8;
  }
  cVar22 = pppuVar8 == (undefined1 ***)*ppuVar9;
  uVar1 = uVar24;
  if ((bool)cVar22) {
    *ppuVar9 = (undefined1 *)ppppuVar6;
  }
LAB_0c21d0d4:
  uVar24 = uVar1;
  if (cVar22 == '\0') {
    ppuVar9[1] = (undefined1 *)ppppuVar6;
  }
LAB_0c21d0d8:
  *(undefined1 *****)(*(int *)uVar24 + 8) = ppppuVar6;
  iVar2 = ((int *)uVar24)[1];
  ppppuVar16 = unaff_r4;
  if (iVar2 != 0) {
    *(undefined1 *****)(iVar2 + 8) = ppppuVar6;
  }
  for (; ppppuVar16 != (undefined1 ****)0x0; ppppuVar16 = (undefined1 ****)ppppuVar16[2]) {
  }
joined_r0x0c21d0f4:
  iVar2 = (int)((ulonglong)uVar24 >> 0x20);
  if (pppuVar12 == (undefined1 ***)0x0) {
    ppppuVar6 = unaff_r4;
    if (ppppuVar3 != (undefined1 ****)0x0) goto LAB_0c21d15e;
    do {
      ppppuVar16 = *(undefined1 *****)(iVar2 + 0x264);
      if (ppppuVar16 == ppppuVar3) {
joined_r0x0c21d1c2:
        if (ppppuVar16 != (undefined1 ****)0x0) {
          ppppuVar16[3] = (undefined1 ***)0x0;
        }
        goto LAB_0c21d0f6;
      }
      ppppuVar16 = (undefined1 ****)*ppppuVar6;
      if (ppppuVar16 == ppppuVar3) {
        ppppuVar16 = (undefined1 ****)ppppuVar6[1];
        if (ppppuVar16[3] == (undefined1 ***)0x1) {
          ppppuVar16[3] = (undefined1 ***)0x0;
          pppuVar12 = ppppuVar6[1];
          ppppuVar6[3] = (undefined1 ***)0x1;
          pppuVar8 = (undefined1 ***)*pppuVar12;
          ppppuVar6[1] = pppuVar8;
          if (pppuVar8 != (undefined1 ***)0x0) {
            pppuVar8[2] = (undefined1 **)ppppuVar6;
          }
          pppuVar8 = ppppuVar6[2];
          pppuVar12[2] = (undefined1 **)pppuVar8;
          if (pppuVar8 == (undefined1 ***)0x0) {
            *(undefined1 ****)(iVar2 + 0x264) = pppuVar12;
          }
          else {
            ppppuVar3 = (undefined1 ****)*pppuVar8;
            if (ppppuVar3 == ppppuVar6) {
              *pppuVar8 = (undefined1 **)pppuVar12;
            }
            if (ppppuVar3 != ppppuVar6) {
              pppuVar8[1] = (undefined1 **)pppuVar12;
            }
          }
          *pppuVar12 = (undefined1 **)ppppuVar6;
          ppppuVar16 = (undefined1 ****)ppppuVar6[1];
          ppppuVar6[2] = pppuVar12;
        }
        pppuVar12 = *ppppuVar16;
        if ((pppuVar12 == (undefined1 ***)0x0) || (pppuVar12[3] == (undefined1 **)0x0)) {
          if ((ppppuVar16[1] == (undefined1 ***)0x0) || (ppppuVar16[1][3] == (undefined1 **)0x0))
          goto LAB_0c21d154;
        }
        else if ((ppppuVar16[1] == (undefined1 ***)0x0) || (ppppuVar16[1][3] == (undefined1 **)0x0))
        {
          pppuVar12[3] = (undefined1 **)0x0;
          pppuVar8 = *ppppuVar16;
          ppppuVar16[3] = (undefined1 ***)0x1;
          pppuVar12 = (undefined1 ***)pppuVar8[1];
          *ppppuVar16 = pppuVar12;
          if (pppuVar12 != (undefined1 ***)0x0) {
            pppuVar12[2] = (undefined1 **)ppppuVar16;
          }
          pppuVar12 = ppppuVar16[2];
          pppuVar8[2] = (undefined1 **)pppuVar12;
          if (pppuVar12 == (undefined1 ***)0x0) {
            *(undefined1 ****)(iVar2 + 0x264) = pppuVar8;
          }
          else {
            ppppuVar3 = (undefined1 ****)*pppuVar12;
            if (ppppuVar16 == ppppuVar3) {
              *pppuVar12 = (undefined1 **)pppuVar8;
            }
            if (ppppuVar16 != ppppuVar3) {
              pppuVar12[1] = (undefined1 **)pppuVar8;
            }
          }
          pppuVar8[1] = (undefined1 **)ppppuVar16;
          ppppuVar16[2] = pppuVar8;
          ppppuVar16 = (undefined1 ****)ppppuVar6[1];
        }
        ppppuVar16[3] = ppppuVar6[3];
        ppppuVar6[3] = (undefined1 ***)0x0;
        if (ppppuVar16[1] != (undefined1 ***)0x0) {
          ppppuVar16[1][3] = (undefined1 **)0x0;
        }
        pppuVar8 = ppppuVar6[1];
        pppuVar12 = (undefined1 ***)*pppuVar8;
        ppppuVar6[1] = pppuVar12;
        if (pppuVar12 != (undefined1 ***)0x0) {
          pppuVar12[2] = (undefined1 **)ppppuVar6;
        }
        pppuVar12 = ppppuVar6[2];
        pppuVar8[2] = (undefined1 **)pppuVar12;
        if (pppuVar12 == (undefined1 ***)0x0) {
          *(undefined1 ****)(iVar2 + 0x264) = pppuVar8;
        }
        else {
          ppppuVar3 = (undefined1 ****)*pppuVar12;
          if (ppppuVar3 == ppppuVar6) {
            *pppuVar12 = (undefined1 **)pppuVar8;
          }
          if (ppppuVar3 != ppppuVar6) {
            pppuVar12[1] = (undefined1 **)pppuVar8;
          }
        }
        *pppuVar8 = (undefined1 **)ppppuVar6;
        ppppuVar6[2] = pppuVar8;
        ppppuVar16 = *(undefined1 *****)(iVar2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (ppppuVar16[3] == (undefined1 ***)0x1) {
        ppppuVar16[3] = (undefined1 ***)0x0;
        pppuVar12 = *ppppuVar6;
        ppppuVar6[3] = (undefined1 ***)0x1;
        pppuVar8 = (undefined1 ***)pppuVar12[1];
        *ppppuVar6 = pppuVar8;
        if (pppuVar8 != (undefined1 ***)0x0) {
          pppuVar8[2] = (undefined1 **)ppppuVar6;
        }
        pppuVar8 = ppppuVar6[2];
        pppuVar12[2] = (undefined1 **)pppuVar8;
        if (pppuVar8 == (undefined1 ***)0x0) {
          *(undefined1 ****)(iVar2 + 0x264) = pppuVar12;
        }
        else {
          ppppuVar3 = (undefined1 ****)*pppuVar8;
          if (ppppuVar3 == ppppuVar6) {
            *pppuVar8 = (undefined1 **)pppuVar12;
          }
          if (ppppuVar3 != ppppuVar6) {
            pppuVar8[1] = (undefined1 **)pppuVar12;
          }
        }
        pppuVar12[1] = (undefined1 **)ppppuVar6;
        ppppuVar16 = (undefined1 ****)*ppppuVar6;
        ppppuVar6[2] = pppuVar12;
      }
      pppuVar12 = *ppppuVar16;
      if ((pppuVar12 != (undefined1 ***)0x0) && (pppuVar12[3] != (undefined1 **)0x0)) {
LAB_0c21d274:
        ppppuVar16[3] = ppppuVar6[3];
        ppppuVar6[3] = (undefined1 ***)0x0;
        if (*ppppuVar16 != (undefined1 ***)0x0) {
          (*ppppuVar16)[3] = (undefined1 **)0x0;
        }
        pppuVar8 = *ppppuVar6;
        pppuVar12 = (undefined1 ***)pppuVar8[1];
        *ppppuVar6 = pppuVar12;
        if (pppuVar12 != (undefined1 ***)0x0) {
          pppuVar12[2] = (undefined1 **)ppppuVar6;
        }
        pppuVar12 = ppppuVar6[2];
        pppuVar8[2] = (undefined1 **)pppuVar12;
        if (pppuVar12 == (undefined1 ***)0x0) {
          *(undefined1 ****)(iVar2 + 0x264) = pppuVar8;
        }
        else {
          ppppuVar3 = (undefined1 ****)*pppuVar12;
          if (ppppuVar6 == ppppuVar3) {
            *pppuVar12 = (undefined1 **)pppuVar8;
          }
          if (ppppuVar6 != ppppuVar3) {
            pppuVar12[1] = (undefined1 **)pppuVar8;
          }
        }
        pppuVar8[1] = (undefined1 **)ppppuVar6;
        ppppuVar6[2] = pppuVar8;
        ppppuVar16 = *(undefined1 *****)(iVar2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      pppuVar8 = ppppuVar16[1];
      if ((pppuVar8 != (undefined1 ***)0x0) && (pppuVar8[3] != (undefined1 **)0x0)) {
        if ((pppuVar12 == (undefined1 ***)0x0) || (pppuVar12[3] == (undefined1 **)0x0)) {
          pppuVar8[3] = (undefined1 **)0x0;
          ppppuVar16[3] = (undefined1 ***)0x1;
          pppuVar8 = ppppuVar16[1];
          pppuVar12 = (undefined1 ***)*pppuVar8;
          ppppuVar16[1] = pppuVar12;
          if (pppuVar12 != (undefined1 ***)0x0) {
            pppuVar12[2] = (undefined1 **)ppppuVar16;
          }
          pppuVar12 = ppppuVar16[2];
          pppuVar8[2] = (undefined1 **)pppuVar12;
          if (pppuVar12 == (undefined1 ***)0x0) {
            *(undefined1 ****)(iVar2 + 0x264) = pppuVar8;
          }
          else {
            ppppuVar3 = (undefined1 ****)*pppuVar12;
            if (ppppuVar16 == ppppuVar3) {
              *pppuVar12 = (undefined1 **)pppuVar8;
            }
            if (ppppuVar16 != ppppuVar3) {
              pppuVar12[1] = (undefined1 **)pppuVar8;
            }
          }
          *pppuVar8 = (undefined1 **)ppppuVar16;
          ppppuVar16[2] = pppuVar8;
          ppppuVar16 = (undefined1 ****)*ppppuVar6;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      ppppuVar16[3] = (undefined1 ***)0x1;
      unaff_r4 = (undefined1 ****)ppppuVar6[2];
      ppppuVar3 = ppppuVar6;
LAB_0c21d15e:
      ppppuVar6 = unaff_r4;
    } while (ppppuVar3[3] == (undefined1 ***)0x0);
    ppppuVar3[3] = (undefined1 ***)0x0;
  }
LAB_0c21d0f6:
  FUN_0c21eaec(*(undefined4 *)(iVar2 + 0x268),*(undefined4 *)((int)uVar24 + 0x20));
  ppppuVar6 = (undefined1 ****)cardBag((int)uVar24);
  return ppppuVar6;
}


