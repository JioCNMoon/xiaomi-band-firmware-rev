// appendChildren @ 0xc21cdf0  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c21d054) overlaps instruction at (ram,0x0c21d052)
    */
/* WARNING: Possible PIC construction at 0x0c21cfda: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c21cfde) */
/* WARNING: Removing unreachable block (ram,0x0c21d006) */
/* WARNING: Removing unreachable block (ram,0x0c21d00a) */
/* WARNING: Removing unreachable block (ram,0x0c21d00e) */
/* WARNING: Removing unreachable block (ram,0x0c21d018) */
/* WARNING: Removing unreachable block (ram,0x0c21d02a) */
/* WARNING: Removing unreachable block (ram,0x0c21d010) */
/* WARNING: Type propagation algorithm not settling */

undefined1 **** appendChildren(void)

{
  int iVar1;
  undefined1 ****ppppuVar2;
  int *piVar3;
  undefined1 ****ppppuVar4;
  int iVar5;
  int iVar6;
  undefined1 ****in_r3;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined1 ****unaff_r4;
  int *piVar11;
  undefined1 ****unaff_r5;
  int *piVar12;
  undefined4 unaff_r6;
  undefined1 ***pppuVar13;
  undefined1 ****unaff_r8;
  int iVar14;
  undefined1 **unaff_r9;
  undefined1 *****pppppuVar15;
  undefined1 ******ppppppuVar16;
  undefined4 uVar17;
  undefined1 ****ppppuVar18;
  undefined1 *puVar19;
  undefined1 **ppuVar20;
  char cVar21;
  char cVar22;
  char in_OV;
  bool bVar23;
  undefined1 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 *****pppppuStack_30;
  undefined4 uStack_2c;
  undefined1 ****ppppuStack_28;
  undefined1 ***pppuStack_20;
  undefined4 uStack_1c;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar25 = CONCAT44(unaff_r6,unaff_r5);
  iVar1 = func_0x0c129ba8();
  if (iVar1 == 0) {
    return (undefined1 ****)0x0;
  }
  bVar23 = true;
  cVar21 = '\0';
  uVar17 = 0xc21ce09;
  func_0x0c124180(0x2cb3dd54,0x185);
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar17;
  if (bVar23 || cVar21 != in_OV) {
    pppuVar13 = (undefined1 ***)&puStack_10;
    iVar1 = func_0x0c12a32c();
    if (iVar1 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar23 = true;
    cVar21 = '\0';
    uVar17 = 0xc21cecd;
    func_0x0c124180(0x2cb3dd54,0x27e);
    if (bVar23 || cVar21 != in_OV) {
      piVar3 = (int *)func_0x0c129998();
      goto LAB_0c21cf7c;
    }
    cVar21 = SBORROW4((int)unaff_r4,0xb3);
LAB_0c21ced0:
    ppuStack_18 = &puStack_10;
    pppuVar13 = &ppuStack_18;
    uStack_14 = uVar17;
    iVar1 = func_0x0c12a3ec();
    if (iVar1 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar23 = true;
    cVar22 = '\0';
    uVar17 = 0xc21cee9;
    ppppuVar2 = (undefined1 ****)func_0x0c124180(0x2cb3dd54,0x284);
    ppppuVar4 = unaff_r4;
    if (bVar23 || cVar22 != cVar21) goto LAB_0c21cf94;
LAB_0c21ceec:
    pppuStack_20 = &ppuStack_18;
    pppppuVar15 = &ppppuStack_28;
    ppppuStack_28 = in_r3;
    uStack_1c = uVar17;
    do {
      iVar1 = func_0x0c12a358(ppppuVar2);
      in_OV = SCARRY4(iVar1,1);
      in_r3 = (undefined1 ****)(iVar1 + 1);
      if (in_r3 != (undefined1 ****)0x0) goto LAB_0c21cf08;
      puVar9 = (undefined4 *)func_0x0c1245bc();
      in_r3 = (undefined1 ****)*puVar9;
      in_OV = SBORROW4((int)in_r3,4);
      ppppuVar4 = ppppuVar2;
    } while (in_r3 == (undefined1 ****)0x4);
LAB_0c21cf0c:
    unaff_r4 = (undefined1 ****)0x0;
    uVar24 = true;
    cVar21 = '\0';
    ppppuVar18 = (undefined1 ****)0xc21cf19;
    uVar26 = func_0x0c124180(0x2cb3dd54,0x290);
    ppppuVar2 = (undefined1 ****)uVar26;
    if ((bool)uVar24 || cVar21 != in_OV) {
      do {
        pppuVar13 = (undefined1 ***)pppppuVar15;
        if ((bool)uVar24 || cVar21 != in_OV) goto LAB_0c21d070;
        ((undefined1 ***)pppppuVar15)[-1] = (undefined1 **)ppppuVar18;
        ((undefined1 ***)pppppuVar15)[-2] = unaff_r9;
        ((undefined1 ***)pppppuVar15)[-3] = (undefined1 **)unaff_r8;
        ((undefined1 ***)pppppuVar15)[-4] = (undefined1 **)pppppuVar15;
        *(undefined8 *)((undefined1 ***)pppppuVar15 + -6) = uVar25;
        ((undefined1 ***)pppppuVar15)[-7] = (undefined1 **)ppppuVar4;
        ((undefined1 ***)pppppuVar15)[-0xd] = (undefined1 **)0xc21cfdf;
        ((undefined1 ***)pppppuVar15)[-0xe] = (undefined1 **)((undefined1 ***)pppppuVar15 + -0xc);
        ((undefined1 ***)pppppuVar15)[-0xf] = (undefined1 **)unaff_r4;
        pppuVar13 = (undefined1 ***)pppppuVar15 + -0x14;
        unaff_r8 = in_r3;
        uVar25 = uVar26;
        do {
          iVar1 = _z(1,pppuVar13);
          if (iVar1 == 0) goto code_r0x0c21d044;
          ppppuVar18 = (undefined1 ****)0xc21d06b;
          uVar26 = func_0x0c124180(0x2cb3dd84,0x21,0);
          in_OV = SBORROW4((int)in_r3,0x9a);
          in_r3 = (undefined1 ****)((int)in_r3 + -0x9a);
          cVar21 = (int)in_r3 < 0;
          uVar24 = in_r3 == (undefined1 ****)0x0;
          ppppuVar4 = unaff_r4;
LAB_0c21d070:
          iVar1 = (int)((ulonglong)uVar26 >> 0x20);
          piVar3 = (int *)uVar26;
          unaff_r4 = ppppuVar4;
          if (!(bool)uVar24 && cVar21 == in_OV) {
            *(undefined1 *****)((int)pppuVar13 + -4) = ppppuVar18;
            *(undefined1 *****)((int)pppuVar13 + -8) = unaff_r8;
            *(undefined1 ****)((int)pppuVar13 + -0xc) = pppuVar13;
            *(undefined8 *)((int)pppuVar13 + -0x14) = uVar25;
            *(undefined1 *****)((int)pppuVar13 + -0x18) = ppppuVar4;
            piVar12 = (int *)piVar3[1];
            if ((int *)*piVar3 == (int *)0x0) {
              piVar11 = (int *)piVar3[2];
              iVar14 = piVar3[3];
              if (piVar12 != (int *)0x0) goto LAB_0c21d110;
            }
            else {
              if (piVar12 != (int *)0x0) goto LAB_0c21d08c;
              piVar11 = (int *)piVar3[2];
              iVar14 = piVar3[3];
              piVar12 = (int *)*piVar3;
LAB_0c21d110:
              piVar12[2] = (int)piVar11;
            }
            if (piVar11 == (int *)0x0) {
              *(int **)(iVar1 + 0x264) = piVar12;
            }
            else {
              piVar10 = (int *)*piVar11;
              if (piVar3 == piVar10) {
                *piVar11 = (int)piVar12;
              }
              if (piVar3 != piVar10) {
                piVar11[1] = (int)piVar12;
              }
            }
            goto joined_r0x0c21d0f4;
          }
LAB_0c21cf7c:
          if (piVar3 == (int *)0x0) {
            return (undefined1 ****)0x0;
          }
          bVar23 = true;
          cVar21 = '\0';
          puVar19 = (undefined1 *)0xc21cf8d;
          func_0x0c124180(0x2cb3dd54,0x318);
        } while (bVar23 || cVar21 != in_OV);
        cVar21 = SBORROW4((int)unaff_r4,0xb3);
        ((undefined1 **)pppuVar13)[-1] = puVar19;
        ((undefined1 **)pppuVar13)[-2] = (undefined1 *)pppuVar13;
        ppppuVar4 = unaff_r4;
        pppuVar13 = (undefined1 ***)((undefined1 **)pppuVar13 + -2);
LAB_0c21cf94:
        iVar1 = func_0x0c144fa0();
        if (iVar1 == 0) {
          return (undefined1 ****)0x0;
        }
        bVar23 = true;
        cVar22 = '\0';
        ppuVar20 = (undefined1 **)0xc21cfa9;
        func_0x0c124180(0x2cb3dd54,0x31d);
        if (bVar23 || cVar22 != cVar21) {
code_r0x0c21d044:
          return (undefined1 ****)((int)*pppuVar13 * 1000000000 + ((int *)pppuVar13)[2]);
        }
        in_OV = SBORROW4((int)ppppuVar4,0xb3);
        pppuVar13[-1] = ppuVar20;
        pppppuVar15 = (undefined1 *****)(pppuVar13 + -2);
        *pppppuVar15 = (undefined1 ****)pppuVar13;
        iVar1 = KZp();
        if (iVar1 == 0) {
          return (undefined1 ****)0x0;
        }
        unaff_r4 = (undefined1 ****)0x0;
        uVar24 = 1;
        cVar21 = '\0';
        ppppuVar18 = (undefined1 ****)0xc21cfc5;
        uVar26 = func_0x0c124180(0x2cb3dd54,0x327);
      } while( true );
    }
    pppppuVar15[-1] = ppppuVar18;
    pppppuVar15[-2] = (undefined1 ****)pppppuVar15;
    pppppuVar15[-3] = unaff_r5;
    pppppuVar15[-4] = ppppuVar4;
    ppppppuVar16 = (undefined1 ******)(pppppuVar15 + -6);
  }
  else {
    cVar21 = SBORROW4((int)unaff_r4,0xb3);
    iVar1 = func_0x0c129c1c();
    if (iVar1 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar23 = true;
    cVar22 = '\0';
    uVar17 = 0xc21ce25;
    func_0x0c124180(0x2cb3dd54,0x18b);
    if (bVar23 || cVar22 != cVar21) goto LAB_0c21ced0;
    cVar21 = SBORROW4((int)unaff_r4,0xb3);
    ppuStack_18 = &puStack_10;
    uStack_14 = uVar17;
    iVar1 = func_0x0c129bc8();
    if (iVar1 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar23 = true;
    cVar22 = '\0';
    uVar17 = 0xc21ce41;
    ppppuVar2 = (undefined1 ****)func_0x0c124180(0x2cb3dd54,0x19f);
    if (bVar23 || cVar22 != cVar21) goto LAB_0c21ceec;
    in_OV = SBORROW4((int)unaff_r4,0xb3);
    pppppuVar15 = (undefined1 *****)&pppuStack_20;
    pppuStack_20 = &ppuStack_18;
    uStack_1c = uVar17;
    iVar1 = func_0x0c129c88();
    if (iVar1 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar23 = true;
    cVar21 = '\0';
    iVar1 = func_0x0c124180(0x2cb3dd54,0x1a5);
    ppppuVar2 = unaff_r4;
    if (bVar23 || cVar21 != in_OV) {
LAB_0c21cf08:
      ppppuVar4 = ppppuVar2;
      if (iVar1 == 0) {
        return (undefined1 ****)0x0;
      }
      goto LAB_0c21cf0c;
    }
    cVar21 = SBORROW4((int)unaff_r4,0xb3);
    ppppuStack_28 = (undefined1 ****)pppppuVar15;
    iVar1 = func_0x0c129bc8();
    if (iVar1 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar23 = true;
    cVar22 = '\0';
    uVar17 = 0xc21ce79;
    func_0x0c124180(0x2cb3dd54,0x1b9);
    ppppuVar2 = unaff_r5;
    ppppppuVar16 = (undefined1 ******)&ppppuStack_28;
    if (!bVar23 && cVar22 == cVar21) {
      cVar21 = SBORROW4((int)unaff_r4,0xb3);
      ppppppuVar16 = &pppppuStack_30;
      pppppuStack_30 = &ppppuStack_28;
      uStack_2c = uVar17;
      iVar1 = func_0x0c129b28();
      if (iVar1 == 0) {
        return (undefined1 ****)0x0;
      }
      bVar23 = true;
      cVar22 = '\0';
      uVar25 = func_0x0c124180(0x2cb3dd54,0x1bf);
      ppppuVar4 = (undefined1 ****)uVar25;
      if (!bVar23 && cVar22 == cVar21) {
        iVar1 = func_0x0c12a288(ppppuVar4,0,(int)((ulonglong)uVar25 >> 0x20));
        if (iVar1 != 0) {
          piVar3 = (int *)func_0x0c1245bc();
          return (undefined1 ****)-*piVar3;
        }
        return (undefined1 ****)0x0;
      }
      goto LAB_0c21cf40;
    }
  }
  iVar1 = func_0x0c12990c(ppppppuVar16);
  if (iVar1 != 0) {
    return (undefined1 ****)-iVar1;
  }
  ppppuVar4 = (undefined1 ****)func_0x0c129944(ppppppuVar16,1);
  unaff_r4 = ppppuVar4;
LAB_0c21cf40:
  if ((ppppuVar4 == (undefined1 ****)0x0) &&
     (unaff_r4 = (undefined1 ****)func_0x0c129968(ppppuVar2,ppppppuVar16),
     unaff_r4 == (undefined1 ****)0x0)) {
    unaff_r4 = (undefined1 ****)func_0x0c129930(ppppppuVar16);
    if (unaff_r4 == (undefined1 ****)0x0) {
      return (undefined1 ****)0x0;
    }
    func_0x0c129998(ppppuVar2);
  }
  func_0x0c129930(ppppppuVar16);
  return (undefined1 ****)-(int)unaff_r4;
LAB_0c21d08c:
  do {
    piVar10 = piVar12;
    piVar12 = (int *)*piVar10;
  } while ((int *)*piVar10 != (int *)0x0);
  piVar12 = (int *)piVar10[1];
  piVar11 = (int *)piVar10[2];
  iVar14 = piVar10[3];
  if (piVar12 != (int *)0x0) {
    piVar12[2] = (int)piVar11;
  }
  if (piVar11 == (int *)0x0) {
    *(int **)(iVar1 + 0x264) = piVar12;
  }
  else {
    piVar7 = (int *)*piVar11;
    if (piVar10 == piVar7) {
      *piVar11 = (int)piVar12;
    }
    if (piVar10 != piVar7) {
      piVar11[1] = (int)piVar12;
    }
  }
  if (piVar3 == (int *)piVar10[2]) {
    piVar11 = piVar10;
  }
  iVar5 = piVar3[1];
  iVar6 = piVar3[2];
  iVar8 = piVar3[3];
  *piVar10 = *piVar3;
  piVar10[1] = iVar5;
  piVar10[2] = iVar6;
  piVar10[3] = iVar8;
  puVar9 = (undefined4 *)piVar3[2];
  if (puVar9 == (undefined4 *)0x0) {
    *(int **)(iVar1 + 0x264) = piVar10;
  }
  else {
    piVar7 = (int *)*puVar9;
    if (piVar3 == piVar7) {
      *puVar9 = piVar10;
    }
    if (piVar3 != piVar7) {
      puVar9[1] = piVar10;
    }
  }
  *(int **)(*piVar3 + 8) = piVar10;
  piVar7 = piVar11;
  if (piVar3[1] != 0) {
    *(int **)(piVar3[1] + 8) = piVar10;
  }
  for (; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[2]) {
  }
joined_r0x0c21d0f4:
  if (iVar14 == 0) {
    piVar10 = piVar11;
    if (piVar12 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar11 = *(int **)(iVar1 + 0x264);
      if (piVar11 == piVar12) {
joined_r0x0c21d1c2:
        if (piVar11 != (int *)0x0) {
          piVar11[3] = 0;
        }
        goto LAB_0c21d0f6;
      }
      piVar11 = (int *)*piVar10;
      if (piVar11 == piVar12) {
        piVar11 = (int *)piVar10[1];
        if (piVar11[3] == 1) {
          piVar11[3] = 0;
          piVar12 = (int *)piVar10[1];
          piVar10[3] = 1;
          iVar14 = *piVar12;
          piVar10[1] = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar10;
          }
          puVar9 = (undefined4 *)piVar10[2];
          piVar12[2] = (int)puVar9;
          if (puVar9 == (undefined4 *)0x0) {
            *(int **)(iVar1 + 0x264) = piVar12;
          }
          else {
            piVar11 = (int *)*puVar9;
            if (piVar11 == piVar10) {
              *puVar9 = piVar12;
            }
            if (piVar11 != piVar10) {
              puVar9[1] = piVar12;
            }
          }
          *piVar12 = (int)piVar10;
          piVar11 = (int *)piVar10[1];
          piVar10[2] = (int)piVar12;
        }
        iVar14 = *piVar11;
        if ((iVar14 == 0) || (*(int *)(iVar14 + 0xc) == 0)) {
          if ((piVar11[1] == 0) || (*(int *)(piVar11[1] + 0xc) == 0)) goto LAB_0c21d154;
        }
        else if ((piVar11[1] == 0) || (*(int *)(piVar11[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar14 + 0xc) = 0;
          iVar5 = *piVar11;
          piVar11[3] = 1;
          iVar14 = *(int *)(iVar5 + 4);
          *piVar11 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar11;
          }
          piVar12 = (int *)piVar11[2];
          *(int **)(iVar5 + 8) = piVar12;
          if (piVar12 == (int *)0x0) {
            *(int *)(iVar1 + 0x264) = iVar5;
          }
          else {
            piVar7 = (int *)*piVar12;
            if (piVar11 == piVar7) {
              *piVar12 = iVar5;
            }
            if (piVar11 != piVar7) {
              piVar12[1] = iVar5;
            }
          }
          *(int **)(iVar5 + 4) = piVar11;
          piVar11[2] = iVar5;
          piVar11 = (int *)piVar10[1];
        }
        piVar11[3] = piVar10[3];
        piVar10[3] = 0;
        if (piVar11[1] != 0) {
          *(undefined4 *)(piVar11[1] + 0xc) = 0;
        }
        piVar12 = (int *)piVar10[1];
        iVar14 = *piVar12;
        piVar10[1] = iVar14;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 8) = piVar10;
        }
        puVar9 = (undefined4 *)piVar10[2];
        piVar12[2] = (int)puVar9;
        if (puVar9 == (undefined4 *)0x0) {
          *(int **)(iVar1 + 0x264) = piVar12;
        }
        else {
          piVar11 = (int *)*puVar9;
          if (piVar11 == piVar10) {
            *puVar9 = piVar12;
          }
          if (piVar11 != piVar10) {
            puVar9[1] = piVar12;
          }
        }
        *piVar12 = (int)piVar10;
        piVar10[2] = (int)piVar12;
        piVar11 = *(int **)(iVar1 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (piVar11[3] == 1) {
        piVar11[3] = 0;
        iVar14 = *piVar10;
        piVar10[3] = 1;
        iVar5 = *(int *)(iVar14 + 4);
        *piVar10 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar10;
        }
        piVar12 = (int *)piVar10[2];
        *(int **)(iVar14 + 8) = piVar12;
        if (piVar12 == (int *)0x0) {
          *(int *)(iVar1 + 0x264) = iVar14;
        }
        else {
          piVar11 = (int *)*piVar12;
          if (piVar11 == piVar10) {
            *piVar12 = iVar14;
          }
          if (piVar11 != piVar10) {
            piVar12[1] = iVar14;
          }
        }
        *(int **)(iVar14 + 4) = piVar10;
        piVar11 = (int *)*piVar10;
        piVar10[2] = iVar14;
      }
      iVar14 = *piVar11;
      if ((iVar14 != 0) && (*(int *)(iVar14 + 0xc) != 0)) {
LAB_0c21d274:
        piVar11[3] = piVar10[3];
        piVar10[3] = 0;
        if (*piVar11 != 0) {
          *(undefined4 *)(*piVar11 + 0xc) = 0;
        }
        iVar5 = *piVar10;
        iVar14 = *(int *)(iVar5 + 4);
        *piVar10 = iVar14;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 8) = piVar10;
        }
        piVar12 = (int *)piVar10[2];
        *(int **)(iVar5 + 8) = piVar12;
        if (piVar12 == (int *)0x0) {
          *(int *)(iVar1 + 0x264) = iVar5;
        }
        else {
          piVar11 = (int *)*piVar12;
          if (piVar10 == piVar11) {
            *piVar12 = iVar5;
          }
          if (piVar10 != piVar11) {
            piVar12[1] = iVar5;
          }
        }
        *(int **)(iVar5 + 4) = piVar10;
        piVar10[2] = iVar5;
        piVar11 = *(int **)(iVar1 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      iVar5 = piVar11[1];
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
        if ((iVar14 == 0) || (*(int *)(iVar14 + 0xc) == 0)) {
          *(undefined4 *)(iVar5 + 0xc) = 0;
          piVar11[3] = 1;
          piVar12 = (int *)piVar11[1];
          iVar14 = *piVar12;
          piVar11[1] = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar11;
          }
          puVar9 = (undefined4 *)piVar11[2];
          piVar12[2] = (int)puVar9;
          if (puVar9 == (undefined4 *)0x0) {
            *(int **)(iVar1 + 0x264) = piVar12;
          }
          else {
            piVar7 = (int *)*puVar9;
            if (piVar11 == piVar7) {
              *puVar9 = piVar12;
            }
            if (piVar11 != piVar7) {
              puVar9[1] = piVar12;
            }
          }
          *piVar12 = (int)piVar11;
          piVar11[2] = (int)piVar12;
          piVar11 = (int *)*piVar10;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      piVar11[3] = 1;
      piVar11 = (int *)piVar10[2];
      piVar12 = piVar10;
LAB_0c21d15e:
      piVar10 = piVar11;
    } while (piVar12[3] == 0);
    piVar12[3] = 0;
  }
LAB_0c21d0f6:
  func_0x0c21eaec(*(undefined4 *)(iVar1 + 0x268),piVar3[8]);
  ppppuVar4 = (undefined1 ****)func_0x0c21e0fc(piVar3);
  return ppppuVar4;
}


