/* NIPH @ 0xc21ce44 */

/* WARNING: Instruction at (ram,0x0c21d0a8) overlaps instruction at (ram,0x0c21d0a6)
    */
/* WARNING: Possible PIC construction at 0x0c21d02e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c21d032) */
/* WARNING: Removing unreachable block (ram,0x0c21d05a) */
/* WARNING: Removing unreachable block (ram,0x0c21d05e) */
/* WARNING: Removing unreachable block (ram,0x0c21d062) */
/* WARNING: Removing unreachable block (ram,0x0c21d06c) */
/* WARNING: Removing unreachable block (ram,0x0c21d07e) */
/* WARNING: Removing unreachable block (ram,0x0c21d064) */
/* WARNING: Type propagation algorithm not settling */

undefined1 **** NIPH(void)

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
  iVar1 = func_0x0c129bfc();
  if (iVar1 == 0) {
    return (undefined1 ****)0x0;
  }
  bVar23 = true;
  cVar21 = '\0';
  uVar17 = 0xc21ce5d;
  func_0x0c1241d4(uRam0c21ce5c,0x185);
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar17;
  if (bVar23 || cVar21 != in_OV) {
    pppuVar13 = (undefined1 ***)&puStack_10;
    iVar1 = func_0x0c12a380();
    if (iVar1 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar23 = true;
    cVar21 = '\0';
    uVar17 = 0xc21cf21;
    func_0x0c1241d4(uRam0c21cf20,0x27e);
    if (bVar23 || cVar21 != in_OV) {
      piVar3 = (int *)func_0x0c1299ec();
      goto code_r0x0c21cfd0;
    }
    cVar21 = SBORROW4((int)unaff_r4,0xb3);
code_r0x0c21cf24:
    ppuStack_18 = &puStack_10;
    pppuVar13 = &ppuStack_18;
    uStack_14 = uVar17;
    iVar1 = func_0x0c12a440();
    if (iVar1 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar23 = true;
    cVar22 = '\0';
    uVar17 = 0xc21cf3d;
    ppppuVar2 = (undefined1 ****)func_0x0c1241d4(uRam0c21cf3c,0x284);
    ppppuVar4 = unaff_r4;
    if (bVar23 || cVar22 != cVar21) goto code_r0x0c21cfe8;
code_r0x0c21cf40:
    pppuStack_20 = &ppuStack_18;
    pppppuVar15 = &ppppuStack_28;
    ppppuStack_28 = in_r3;
    uStack_1c = uVar17;
    do {
      iVar1 = func_0x0c12a3ac(ppppuVar2);
      in_OV = SCARRY4(iVar1,1);
      in_r3 = (undefined1 ****)(iVar1 + 1);
      if (in_r3 != (undefined1 ****)0x0) goto code_r0x0c21cf5c;
      puVar9 = (undefined4 *)func_0x0c124610();
      in_r3 = (undefined1 ****)*puVar9;
      in_OV = SBORROW4((int)in_r3,4);
      ppppuVar4 = ppppuVar2;
    } while (in_r3 == (undefined1 ****)0x4);
code_r0x0c21cf60:
    unaff_r4 = (undefined1 ****)0x0;
    uVar24 = true;
    cVar21 = '\0';
    ppppuVar18 = (undefined1 ****)0xc21cf6d;
    uVar26 = func_0x0c1241d4(uRam0c21cf6c,0x290);
    ppppuVar2 = (undefined1 ****)uVar26;
    if ((bool)uVar24 || cVar21 != in_OV) {
      do {
        pppuVar13 = (undefined1 ***)pppppuVar15;
        if ((bool)uVar24 || cVar21 != in_OV) goto code_r0x0c21d0c4;
        ((undefined1 ***)pppppuVar15)[-1] = (undefined1 **)ppppuVar18;
        ((undefined1 ***)pppppuVar15)[-2] = unaff_r9;
        ((undefined1 ***)pppppuVar15)[-3] = (undefined1 **)unaff_r8;
        ((undefined1 ***)pppppuVar15)[-4] = (undefined1 **)pppppuVar15;
        *(undefined8 *)((undefined1 ***)pppppuVar15 + -6) = uVar25;
        ((undefined1 ***)pppppuVar15)[-7] = (undefined1 **)ppppuVar4;
        ((undefined1 ***)pppppuVar15)[-0xd] = (undefined1 **)0xc21d033;
        ((undefined1 ***)pppppuVar15)[-0xe] = (undefined1 **)((undefined1 ***)pppppuVar15 + -0xc);
        ((undefined1 ***)pppppuVar15)[-0xf] = (undefined1 **)unaff_r4;
        pppuVar13 = (undefined1 ***)pppppuVar15 + -0x14;
        unaff_r8 = in_r3;
        uVar25 = uVar26;
        do {
          iVar1 = func_0x0c142034(1,pppuVar13);
          if (iVar1 == 0) goto code_r0x0c21d098;
          ppppuVar18 = (undefined1 ****)0xc21d0bf;
          uVar26 = func_0x0c1241d4(uRam0c21d0c4,0x21,0);
          in_OV = SBORROW4((int)in_r3,0x9a);
          in_r3 = (undefined1 ****)((int)in_r3 + -0x9a);
          cVar21 = (int)in_r3 < 0;
          uVar24 = in_r3 == (undefined1 ****)0x0;
          ppppuVar4 = unaff_r4;
code_r0x0c21d0c4:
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
              if (piVar12 != (int *)0x0) goto code_r0x0c21d164;
            }
            else {
              if (piVar12 != (int *)0x0) goto code_r0x0c21d0e0;
              piVar11 = (int *)piVar3[2];
              iVar14 = piVar3[3];
              piVar12 = (int *)*piVar3;
code_r0x0c21d164:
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
            goto joined_r0x0c21d148;
          }
code_r0x0c21cfd0:
          if (piVar3 == (int *)0x0) {
            return (undefined1 ****)0x0;
          }
          bVar23 = true;
          cVar21 = '\0';
          puVar19 = (undefined1 *)0xc21cfe1;
          func_0x0c1241d4(uRam0c21cfe0,0x318);
        } while (bVar23 || cVar21 != in_OV);
        cVar21 = SBORROW4((int)unaff_r4,0xb3);
        ((undefined1 **)pppuVar13)[-1] = puVar19;
        ((undefined1 **)pppuVar13)[-2] = (undefined1 *)pppuVar13;
        ppppuVar4 = unaff_r4;
        pppuVar13 = (undefined1 ***)((undefined1 **)pppuVar13 + -2);
code_r0x0c21cfe8:
        iVar1 = func_0x0c144ff4();
        if (iVar1 == 0) {
          return (undefined1 ****)0x0;
        }
        bVar23 = true;
        cVar22 = '\0';
        ppuVar20 = (undefined1 **)0xc21cffd;
        func_0x0c1241d4(uRam0c21cffc,0x31d);
        if (bVar23 || cVar22 != cVar21) {
code_r0x0c21d098:
          return (undefined1 ****)((int)*pppuVar13 * iRam0c21d0c0 + ((int *)pppuVar13)[2]);
        }
        in_OV = SBORROW4((int)ppppuVar4,0xb3);
        pppuVar13[-1] = ppuVar20;
        pppppuVar15 = (undefined1 *****)(pppuVar13 + -2);
        *pppppuVar15 = (undefined1 ****)pppuVar13;
        iVar1 = func_0x0c144f94();
        if (iVar1 == 0) {
          return (undefined1 ****)0x0;
        }
        unaff_r4 = (undefined1 ****)0x0;
        uVar24 = 1;
        cVar21 = '\0';
        ppppuVar18 = (undefined1 ****)0xc21d019;
        uVar26 = func_0x0c1241d4(uRam0c21d018,0x327);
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
    iVar1 = func_0x0c129c70();
    if (iVar1 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar23 = true;
    cVar22 = '\0';
    uVar17 = 0xc21ce79;
    func_0x0c1241d4(uRam0c21ce78,0x18b);
    if (bVar23 || cVar22 != cVar21) goto code_r0x0c21cf24;
    cVar21 = SBORROW4((int)unaff_r4,0xb3);
    ppuStack_18 = &puStack_10;
    uStack_14 = uVar17;
    iVar1 = func_0x0c129c1c();
    if (iVar1 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar23 = true;
    cVar22 = '\0';
    uVar17 = 0xc21ce95;
    ppppuVar2 = (undefined1 ****)func_0x0c1241d4(uRam0c21ce94,0x19f);
    if (bVar23 || cVar22 != cVar21) goto code_r0x0c21cf40;
    in_OV = SBORROW4((int)unaff_r4,0xb3);
    pppppuVar15 = (undefined1 *****)&pppuStack_20;
    pppuStack_20 = &ppuStack_18;
    uStack_1c = uVar17;
    iVar1 = func_0x0c129cdc();
    if (iVar1 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar23 = true;
    cVar21 = '\0';
    iVar1 = func_0x0c1241d4(uRam0c21ceb0,0x1a5);
    ppppuVar2 = unaff_r4;
    if (bVar23 || cVar21 != in_OV) {
code_r0x0c21cf5c:
      ppppuVar4 = ppppuVar2;
      if (iVar1 == 0) {
        return (undefined1 ****)0x0;
      }
      goto code_r0x0c21cf60;
    }
    cVar21 = SBORROW4((int)unaff_r4,0xb3);
    ppppuStack_28 = (undefined1 ****)pppppuVar15;
    iVar1 = func_0x0c129c1c();
    if (iVar1 == 0) {
      return (undefined1 ****)0x0;
    }
    bVar23 = true;
    cVar22 = '\0';
    uVar17 = 0xc21cecd;
    func_0x0c1241d4(uRam0c21cecc,0x1b9);
    ppppuVar2 = unaff_r5;
    ppppppuVar16 = (undefined1 ******)&ppppuStack_28;
    if (!bVar23 && cVar22 == cVar21) {
      cVar21 = SBORROW4((int)unaff_r4,0xb3);
      ppppppuVar16 = &pppppuStack_30;
      pppppuStack_30 = &ppppuStack_28;
      uStack_2c = uVar17;
      iVar1 = func_0x0c129b7c();
      if (iVar1 == 0) {
        return (undefined1 ****)0x0;
      }
      bVar23 = true;
      cVar22 = '\0';
      uVar25 = func_0x0c1241d4(uRam0c21cee8,0x1bf);
      ppppuVar4 = (undefined1 ****)uVar25;
      if (!bVar23 && cVar22 == cVar21) {
        iVar1 = func_0x0c12a2dc(ppppuVar4,0,(int)((ulonglong)uVar25 >> 0x20));
        if (iVar1 != 0) {
          piVar3 = (int *)func_0x0c124610();
          return (undefined1 ****)-*piVar3;
        }
        return (undefined1 ****)0x0;
      }
      goto code_r0x0c21cf94;
    }
  }
  iVar1 = func_0x0c129960(ppppppuVar16);
  if (iVar1 != 0) {
    return (undefined1 ****)-iVar1;
  }
  ppppuVar4 = (undefined1 ****)func_0x0c129998(ppppppuVar16,1);
  unaff_r4 = ppppuVar4;
code_r0x0c21cf94:
  if ((ppppuVar4 == (undefined1 ****)0x0) &&
     (unaff_r4 = (undefined1 ****)func_0x0c1299bc(ppppuVar2,ppppppuVar16),
     unaff_r4 == (undefined1 ****)0x0)) {
    unaff_r4 = (undefined1 ****)func_0x0c129984(ppppppuVar16);
    if (unaff_r4 == (undefined1 ****)0x0) {
      return (undefined1 ****)0x0;
    }
    func_0x0c1299ec(ppppuVar2);
  }
  func_0x0c129984(ppppppuVar16);
  return (undefined1 ****)-(int)unaff_r4;
code_r0x0c21d0e0:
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
joined_r0x0c21d148:
  if (iVar14 == 0) {
    piVar10 = piVar11;
    if (piVar12 != (int *)0x0) goto code_r0x0c21d1b2;
    do {
      piVar11 = *(int **)(iVar1 + 0x264);
      if (piVar11 == piVar12) {
joined_r0x0c21d216:
        if (piVar11 != (int *)0x0) {
          piVar11[3] = 0;
        }
        goto code_r0x0c21d14a;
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
          if ((piVar11[1] == 0) || (*(int *)(piVar11[1] + 0xc) == 0)) goto code_r0x0c21d1a8;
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
        goto joined_r0x0c21d216;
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
code_r0x0c21d2c8:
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
        goto joined_r0x0c21d216;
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
        goto code_r0x0c21d2c8;
      }
code_r0x0c21d1a8:
      piVar11[3] = 1;
      piVar11 = (int *)piVar10[2];
      piVar12 = piVar10;
code_r0x0c21d1b2:
      piVar10 = piVar11;
    } while (piVar12[3] == 0);
    piVar12[3] = 0;
  }
code_r0x0c21d14a:
  func_0x0c21eb40(*(undefined4 *)(iVar1 + 0x268),piVar3[8]);
  ppppuVar4 = (undefined1 ****)func_0x0c21e150(piVar3);
  return ppppuVar4;
}

