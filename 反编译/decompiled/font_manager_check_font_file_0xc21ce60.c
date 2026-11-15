/* font_manager_check_font_file @ 0xc21ce60 */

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

int font_manager_check_font_file(void)

{
  int iVar1;
  undefined1 ***pppuVar2;
  int *piVar3;
  undefined1 ***pppuVar4;
  int iVar5;
  int iVar6;
  undefined1 ***in_r3;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined1 ***unaff_r4;
  int *piVar11;
  undefined1 ***unaff_r5;
  int *piVar12;
  undefined4 unaff_r6;
  undefined1 ***unaff_r8;
  int iVar13;
  undefined1 *unaff_r9;
  undefined1 *****pppppuVar14;
  undefined1 ****ppppuVar15;
  undefined1 **ppuVar16;
  undefined4 uVar17;
  undefined1 ***pppuVar18;
  undefined1 *puVar19;
  char cVar20;
  char cVar21;
  char in_OV;
  bool bVar22;
  undefined1 uVar23;
  undefined1 **ppuVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 ****ppppuStack_28;
  undefined4 uStack_24;
  undefined1 ***pppuStack_20;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar25 = CONCAT44(unaff_r6,unaff_r5);
  iVar1 = func_0x0c129c70();
  if (iVar1 == 0) {
    return 0;
  }
  bVar22 = true;
  cVar20 = '\0';
  uVar17 = 0xc21ce79;
  func_0x0c1241d4(uRam0c21ce78,0x18b);
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar17;
  if (bVar22 || cVar20 != in_OV) {
    ppuVar24 = &puStack_10;
    iVar1 = func_0x0c12a440();
    if (iVar1 == 0) {
      return 0;
    }
    bVar22 = true;
    cVar20 = '\0';
    uVar17 = 0xc21cf3d;
    pppuVar2 = (undefined1 ***)func_0x0c1241d4(uRam0c21cf3c,0x284);
    if (bVar22 || cVar20 != in_OV) goto code_r0x0c21cfe8;
code_r0x0c21cf40:
    ppuStack_18 = &puStack_10;
    ppppuVar15 = &pppuStack_20;
    pppuStack_20 = in_r3;
    uStack_14 = uVar17;
    do {
      iVar1 = func_0x0c12a3ac(pppuVar2);
      cVar20 = SCARRY4(iVar1,1);
      in_r3 = (undefined1 ***)(iVar1 + 1);
      if (in_r3 != (undefined1 ***)0x0) goto code_r0x0c21cf5c;
      puVar9 = (undefined4 *)func_0x0c124610();
      in_r3 = (undefined1 ***)*puVar9;
      cVar20 = SBORROW4((int)in_r3,4);
      unaff_r4 = pppuVar2;
    } while (in_r3 == (undefined1 ***)0x4);
code_r0x0c21cf60:
    pppuVar4 = (undefined1 ***)0x0;
    uVar23 = true;
    cVar21 = '\0';
    pppuVar18 = (undefined1 ***)0xc21cf6d;
    uVar26 = func_0x0c1241d4(uRam0c21cf6c,0x290);
    pppuVar2 = (undefined1 ***)uVar26;
    if ((bool)uVar23 || cVar21 != cVar20) {
      do {
        ppuVar16 = (undefined1 **)ppppuVar15;
        if ((bool)uVar23 || cVar21 != cVar20) goto code_r0x0c21d0c4;
        ((undefined1 **)ppppuVar15)[-1] = (undefined1 *)pppuVar18;
        ((undefined1 **)ppppuVar15)[-2] = unaff_r9;
        ((undefined1 **)ppppuVar15)[-3] = (undefined1 *)unaff_r8;
        ((undefined1 **)ppppuVar15)[-4] = (undefined1 *)ppppuVar15;
        *(undefined8 *)((undefined1 **)ppppuVar15 + -6) = uVar25;
        ((undefined1 **)ppppuVar15)[-7] = (undefined1 *)unaff_r4;
        ((undefined1 **)ppppuVar15)[-0xd] = (undefined1 *)0xc21d033;
        ((undefined1 **)ppppuVar15)[-0xe] = (undefined1 *)((undefined1 **)ppppuVar15 + -0xc);
        ((undefined1 **)ppppuVar15)[-0xf] = (undefined1 *)pppuVar4;
        unaff_r8 = in_r3;
        ppuVar24 = (undefined1 **)ppppuVar15 + -0x14;
        uVar25 = uVar26;
        do {
          iVar1 = func_0x0c142034(1,ppuVar24);
          if (iVar1 == 0) goto code_r0x0c21d098;
          pppuVar18 = (undefined1 ***)0xc21d0bf;
          uVar26 = func_0x0c1241d4(uRam0c21d0c4,0x21,0);
          cVar20 = SBORROW4((int)in_r3,0x9a);
          in_r3 = (undefined1 ***)((int)in_r3 + -0x9a);
          cVar21 = (int)in_r3 < 0;
          uVar23 = in_r3 == (undefined1 ***)0x0;
          unaff_r4 = pppuVar4;
          ppuVar16 = ppuVar24;
code_r0x0c21d0c4:
          pppuVar4 = unaff_r4;
          iVar1 = (int)((ulonglong)uVar26 >> 0x20);
          piVar3 = (int *)uVar26;
          if (!(bool)uVar23 && cVar21 == cVar20) {
            *(undefined1 ****)((int)ppuVar16 + -4) = pppuVar18;
            *(undefined1 ****)((int)ppuVar16 + -8) = unaff_r8;
            *(undefined1 ***)((int)ppuVar16 + -0xc) = ppuVar16;
            *(undefined8 *)((int)ppuVar16 + -0x14) = uVar25;
            *(undefined1 ****)((int)ppuVar16 + -0x18) = pppuVar4;
            piVar12 = (int *)piVar3[1];
            if ((int *)*piVar3 == (int *)0x0) {
              piVar11 = (int *)piVar3[2];
              iVar13 = piVar3[3];
              if (piVar12 != (int *)0x0) goto code_r0x0c21d164;
            }
            else {
              if (piVar12 != (int *)0x0) goto code_r0x0c21d0e0;
              piVar11 = (int *)piVar3[2];
              iVar13 = piVar3[3];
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
          if (piVar3 == (int *)0x0) {
            return 0;
          }
          bVar22 = true;
          cVar21 = '\0';
          uVar17 = 0xc21cfe1;
          func_0x0c1241d4(uRam0c21cfe0,0x318);
          ppuVar24 = ppuVar16;
        } while (bVar22 || cVar21 != cVar20);
        in_OV = SBORROW4((int)pppuVar4,0xb3);
        *(undefined4 *)((int)ppuVar16 + -4) = uVar17;
        ppuVar24 = (undefined1 **)((int)ppuVar16 + -8);
        *ppuVar24 = (undefined1 *)ppuVar16;
        unaff_r4 = pppuVar4;
code_r0x0c21cfe8:
        iVar1 = func_0x0c144ff4();
        if (iVar1 == 0) {
          return 0;
        }
        bVar22 = true;
        cVar20 = '\0';
        puVar19 = (undefined1 *)0xc21cffd;
        func_0x0c1241d4(uRam0c21cffc,0x31d);
        if (bVar22 || cVar20 != in_OV) {
code_r0x0c21d098:
          return (int)*ppuVar24 * iRam0c21d0c0 + ((int *)ppuVar24)[2];
        }
        cVar20 = SBORROW4((int)unaff_r4,0xb3);
        ppuVar24[-1] = puVar19;
        ppppuVar15 = (undefined1 ****)(ppuVar24 + -2);
        *ppppuVar15 = (undefined1 ***)ppuVar24;
        iVar1 = func_0x0c144f94();
        if (iVar1 == 0) {
          return 0;
        }
        pppuVar4 = (undefined1 ***)0x0;
        uVar23 = 1;
        cVar21 = '\0';
        pppuVar18 = (undefined1 ***)0xc21d019;
        uVar26 = func_0x0c1241d4(uRam0c21d018,0x327);
      } while( true );
    }
    ppppuVar15[-1] = pppuVar18;
    ppppuVar15[-2] = (undefined1 ***)ppppuVar15;
    ppppuVar15[-3] = unaff_r5;
    ppppuVar15[-4] = unaff_r4;
    pppppuVar14 = (undefined1 *****)(ppppuVar15 + -6);
  }
  else {
    cVar20 = SBORROW4((int)unaff_r4,0xb3);
    iVar1 = func_0x0c129c1c();
    if (iVar1 == 0) {
      return 0;
    }
    bVar22 = true;
    cVar21 = '\0';
    uVar17 = 0xc21ce95;
    pppuVar2 = (undefined1 ***)func_0x0c1241d4(uRam0c21ce94,0x19f);
    if (bVar22 || cVar21 != cVar20) goto code_r0x0c21cf40;
    cVar20 = SBORROW4((int)unaff_r4,0xb3);
    ppppuVar15 = (undefined1 ****)&ppuStack_18;
    ppuStack_18 = &puStack_10;
    uStack_14 = uVar17;
    iVar1 = func_0x0c129cdc();
    if (iVar1 == 0) {
      return 0;
    }
    bVar22 = true;
    cVar21 = '\0';
    iVar1 = func_0x0c1241d4(uRam0c21ceb0,0x1a5);
    pppuVar2 = unaff_r4;
    if (bVar22 || cVar21 != cVar20) {
code_r0x0c21cf5c:
      unaff_r4 = pppuVar2;
      if (iVar1 == 0) {
        return 0;
      }
      goto code_r0x0c21cf60;
    }
    cVar20 = SBORROW4((int)unaff_r4,0xb3);
    pppuStack_20 = (undefined1 ***)ppppuVar15;
    iVar1 = func_0x0c129c1c();
    if (iVar1 == 0) {
      return 0;
    }
    bVar22 = true;
    cVar21 = '\0';
    uVar17 = 0xc21cecd;
    func_0x0c1241d4(uRam0c21cecc,0x1b9);
    pppuVar2 = unaff_r5;
    pppppuVar14 = (undefined1 *****)&pppuStack_20;
    if (!bVar22 && cVar21 == cVar20) {
      cVar20 = SBORROW4((int)unaff_r4,0xb3);
      pppppuVar14 = &ppppuStack_28;
      ppppuStack_28 = &pppuStack_20;
      uStack_24 = uVar17;
      iVar1 = func_0x0c129b7c();
      if (iVar1 == 0) {
        return 0;
      }
      bVar22 = true;
      cVar21 = '\0';
      uVar25 = func_0x0c1241d4(uRam0c21cee8,0x1bf);
      pppuVar4 = (undefined1 ***)uVar25;
      if (!bVar22 && cVar21 == cVar20) {
        iVar1 = func_0x0c12a2dc(pppuVar4,0,(int)((ulonglong)uVar25 >> 0x20));
        if (iVar1 != 0) {
          piVar3 = (int *)func_0x0c124610();
          return -*piVar3;
        }
        return 0;
      }
      goto code_r0x0c21cf94;
    }
  }
  iVar1 = func_0x0c129960(pppppuVar14);
  if (iVar1 != 0) {
    return -iVar1;
  }
  pppuVar4 = (undefined1 ***)func_0x0c129998(pppppuVar14,1);
  unaff_r4 = pppuVar4;
code_r0x0c21cf94:
  if ((pppuVar4 == (undefined1 ***)0x0) &&
     (unaff_r4 = (undefined1 ***)func_0x0c1299bc(pppuVar2,pppppuVar14),
     unaff_r4 == (undefined1 ***)0x0)) {
    unaff_r4 = (undefined1 ***)func_0x0c129984(pppppuVar14);
    if (unaff_r4 == (undefined1 ***)0x0) {
      return 0;
    }
    func_0x0c1299ec(pppuVar2);
  }
  func_0x0c129984(pppppuVar14);
  return -(int)unaff_r4;
code_r0x0c21d0e0:
  do {
    piVar10 = piVar12;
    piVar12 = (int *)*piVar10;
  } while ((int *)*piVar10 != (int *)0x0);
  piVar12 = (int *)piVar10[1];
  piVar11 = (int *)piVar10[2];
  iVar13 = piVar10[3];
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
  if (iVar13 == 0) {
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
          iVar13 = *piVar12;
          piVar10[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar10;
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
        iVar13 = *piVar11;
        if ((iVar13 == 0) || (*(int *)(iVar13 + 0xc) == 0)) {
          if ((piVar11[1] == 0) || (*(int *)(piVar11[1] + 0xc) == 0)) goto code_r0x0c21d1a8;
        }
        else if ((piVar11[1] == 0) || (*(int *)(piVar11[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar13 + 0xc) = 0;
          iVar5 = *piVar11;
          piVar11[3] = 1;
          iVar13 = *(int *)(iVar5 + 4);
          *piVar11 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar11;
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
        iVar13 = *piVar12;
        piVar10[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar10;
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
        iVar13 = *piVar10;
        piVar10[3] = 1;
        iVar5 = *(int *)(iVar13 + 4);
        *piVar10 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar10;
        }
        piVar12 = (int *)piVar10[2];
        *(int **)(iVar13 + 8) = piVar12;
        if (piVar12 == (int *)0x0) {
          *(int *)(iVar1 + 0x264) = iVar13;
        }
        else {
          piVar11 = (int *)*piVar12;
          if (piVar11 == piVar10) {
            *piVar12 = iVar13;
          }
          if (piVar11 != piVar10) {
            piVar12[1] = iVar13;
          }
        }
        *(int **)(iVar13 + 4) = piVar10;
        piVar11 = (int *)*piVar10;
        piVar10[2] = iVar13;
      }
      iVar13 = *piVar11;
      if ((iVar13 != 0) && (*(int *)(iVar13 + 0xc) != 0)) {
code_r0x0c21d2c8:
        piVar11[3] = piVar10[3];
        piVar10[3] = 0;
        if (*piVar11 != 0) {
          *(undefined4 *)(*piVar11 + 0xc) = 0;
        }
        iVar5 = *piVar10;
        iVar13 = *(int *)(iVar5 + 4);
        *piVar10 = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar10;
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
        if ((iVar13 == 0) || (*(int *)(iVar13 + 0xc) == 0)) {
          *(undefined4 *)(iVar5 + 0xc) = 0;
          piVar11[3] = 1;
          piVar12 = (int *)piVar11[1];
          iVar13 = *piVar12;
          piVar11[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar11;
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
  iVar1 = func_0x0c21e150(piVar3);
  return iVar1;
}

