/* addEventListener @ 0xc21ce7c */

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

int addEventListener(void)

{
  int iVar1;
  undefined1 **ppuVar2;
  int *piVar3;
  int iVar4;
  undefined1 **ppuVar5;
  int iVar6;
  undefined1 **in_r3;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined1 **unaff_r4;
  int *piVar11;
  undefined1 **unaff_r5;
  undefined1 **ppuVar12;
  undefined4 unaff_r6;
  undefined1 **unaff_r8;
  int iVar13;
  undefined4 unaff_r9;
  undefined1 ****ppppuVar14;
  undefined4 uVar15;
  undefined1 **ppuVar16;
  char cVar17;
  char cVar18;
  char in_OV;
  bool bVar19;
  undefined1 uVar20;
  int *piVar21;
  undefined1 ***pppuVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 ***pppuStack_20;
  undefined4 uStack_1c;
  undefined1 **ppuStack_18;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar23 = CONCAT44(unaff_r6,unaff_r5);
  iVar1 = func_0x0c129c1c();
  if (iVar1 == 0) {
    return 0;
  }
  bVar19 = true;
  cVar17 = '\0';
  uVar15 = 0xc21ce95;
  ppuVar2 = (undefined1 **)func_0x0c1241d4(uRam0c21ce94,0x19f);
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar15;
  if (bVar19 || cVar17 != in_OV) {
    pppuVar22 = &ppuStack_18;
    ppuStack_18 = in_r3;
    do {
      iVar1 = func_0x0c12a3ac(ppuVar2);
      cVar17 = SCARRY4(iVar1,1);
      in_r3 = (undefined1 **)(iVar1 + 1);
      if (in_r3 != (undefined1 **)0x0) goto code_r0x0c21cf5c;
      puVar9 = (undefined4 *)func_0x0c124610();
      in_r3 = (undefined1 **)*puVar9;
      cVar17 = SBORROW4((int)in_r3,4);
    } while (in_r3 == (undefined1 **)0x4);
code_r0x0c21cf60:
    ppuVar5 = (undefined1 **)0x0;
    uVar20 = true;
    cVar18 = '\0';
    ppuVar16 = (undefined1 **)0xc21cf6d;
    uVar24 = func_0x0c1241d4(uRam0c21cf6c,0x290);
    ppuVar12 = (undefined1 **)uVar24;
    if ((bool)uVar20 || cVar18 != cVar17) {
      do {
        piVar3 = (int *)pppuVar22;
        if ((bool)uVar20 || cVar18 != cVar17) goto code_r0x0c21d0c4;
        pppuVar22[-1] = ppuVar16;
        pppuVar22[-2] = (undefined1 **)unaff_r9;
        pppuVar22[-3] = unaff_r8;
        pppuVar22[-4] = (undefined1 **)pppuVar22;
        *(undefined8 *)(pppuVar22 + -6) = uVar23;
        pppuVar22[-7] = ppuVar2;
        pppuVar22[-0xd] = (undefined1 **)0xc21d033;
        pppuVar22[-0xe] = (undefined1 **)(pppuVar22 + -0xc);
        pppuVar22[-0xf] = ppuVar5;
        ppuVar2 = ppuVar5;
        unaff_r8 = in_r3;
        piVar21 = (int *)(pppuVar22 + -0x14);
        uVar23 = uVar24;
        do {
          iVar1 = func_0x0c142034(1,piVar21);
          if (iVar1 == 0) goto code_r0x0c21d098;
          ppuVar16 = (undefined1 **)0xc21d0bf;
          uVar24 = func_0x0c1241d4(uRam0c21d0c4,0x21,0);
          cVar17 = SBORROW4((int)in_r3,0x9a);
          in_r3 = (undefined1 **)((int)in_r3 + -0x9a);
          cVar18 = (int)in_r3 < 0;
          uVar20 = in_r3 == (undefined1 **)0x0;
          piVar3 = piVar21;
code_r0x0c21d0c4:
          iVar1 = (int)((ulonglong)uVar24 >> 0x20);
          piVar21 = (int *)uVar24;
          if (!(bool)uVar20 && cVar18 == cVar17) {
            *(undefined1 ***)((int)piVar3 + -4) = ppuVar16;
            *(undefined1 ***)((int)piVar3 + -8) = unaff_r8;
            *(int **)((int)piVar3 + -0xc) = piVar3;
            *(undefined8 *)((int)piVar3 + -0x14) = uVar23;
            *(undefined1 ***)((int)piVar3 + -0x18) = ppuVar2;
            piVar3 = (int *)piVar21[1];
            if ((int *)*piVar21 == (int *)0x0) {
              piVar11 = (int *)piVar21[2];
              iVar13 = piVar21[3];
              if (piVar3 != (int *)0x0) goto code_r0x0c21d164;
            }
            else {
              if (piVar3 != (int *)0x0) goto code_r0x0c21d0e0;
              piVar11 = (int *)piVar21[2];
              iVar13 = piVar21[3];
              piVar3 = (int *)*piVar21;
code_r0x0c21d164:
              piVar3[2] = (int)piVar11;
            }
            if (piVar11 == (int *)0x0) {
              *(int **)(iVar1 + 0x264) = piVar3;
            }
            else {
              piVar10 = (int *)*piVar11;
              if (piVar21 == piVar10) {
                *piVar11 = (int)piVar3;
              }
              if (piVar21 != piVar10) {
                piVar11[1] = (int)piVar3;
              }
            }
            goto joined_r0x0c21d148;
          }
          if (piVar21 == (int *)0x0) {
            return 0;
          }
          bVar19 = true;
          cVar18 = '\0';
          uVar15 = 0xc21cfe1;
          func_0x0c1241d4(uRam0c21cfe0,0x318);
          piVar21 = piVar3;
        } while (bVar19 || cVar18 != cVar17);
        cVar17 = SBORROW4((int)ppuVar2,0xb3);
        *(undefined4 *)((int)piVar3 + -4) = uVar15;
        piVar21 = (int *)((int)piVar3 + -8);
        *piVar21 = (int)piVar3;
        iVar1 = func_0x0c144ff4();
        if (iVar1 == 0) {
          return 0;
        }
        bVar19 = true;
        cVar18 = '\0';
        uVar15 = 0xc21cffd;
        func_0x0c1241d4(uRam0c21cffc,0x31d);
        if (bVar19 || cVar18 != cVar17) {
code_r0x0c21d098:
          return *piVar21 * iRam0c21d0c0 + piVar21[2];
        }
        cVar17 = SBORROW4((int)ppuVar2,0xb3);
        *(undefined4 *)((int)piVar3 + -0xc) = uVar15;
        pppuVar22 = (undefined1 ***)((int)piVar3 + -0x10);
        *pppuVar22 = (undefined1 **)piVar21;
        iVar1 = func_0x0c144f94();
        if (iVar1 == 0) {
          return 0;
        }
        ppuVar5 = (undefined1 **)0x0;
        uVar20 = 1;
        cVar18 = '\0';
        ppuVar16 = (undefined1 **)0xc21d019;
        uVar24 = func_0x0c1241d4(uRam0c21d018,0x327);
      } while( true );
    }
    pppuVar22[-1] = ppuVar16;
    pppuVar22[-2] = (undefined1 **)pppuVar22;
    pppuVar22[-3] = unaff_r5;
    pppuVar22[-4] = ppuVar2;
    ppppuVar14 = (undefined1 ****)(pppuVar22 + -6);
  }
  else {
    cVar17 = SBORROW4((int)unaff_r4,0xb3);
    pppuVar22 = (undefined1 ***)&puStack_10;
    iVar1 = func_0x0c129cdc();
    if (iVar1 == 0) {
      return 0;
    }
    bVar19 = true;
    cVar18 = '\0';
    iVar1 = func_0x0c1241d4(uRam0c21ceb0,0x1a5);
    ppuVar2 = unaff_r4;
    if (bVar19 || cVar18 != cVar17) {
code_r0x0c21cf5c:
      if (iVar1 == 0) {
        return 0;
      }
      goto code_r0x0c21cf60;
    }
    cVar17 = SBORROW4((int)unaff_r4,0xb3);
    ppuStack_18 = (undefined1 **)pppuVar22;
    iVar1 = func_0x0c129c1c();
    if (iVar1 == 0) {
      return 0;
    }
    bVar19 = true;
    cVar18 = '\0';
    uVar15 = 0xc21cecd;
    func_0x0c1241d4(uRam0c21cecc,0x1b9);
    ppuVar12 = unaff_r5;
    ppppuVar14 = (undefined1 ****)&ppuStack_18;
    if (!bVar19 && cVar18 == cVar17) {
      cVar17 = SBORROW4((int)unaff_r4,0xb3);
      ppppuVar14 = &pppuStack_20;
      pppuStack_20 = &ppuStack_18;
      uStack_1c = uVar15;
      iVar1 = func_0x0c129b7c();
      if (iVar1 == 0) {
        return 0;
      }
      bVar19 = true;
      cVar18 = '\0';
      uVar23 = func_0x0c1241d4(uRam0c21cee8,0x1bf);
      ppuVar2 = (undefined1 **)uVar23;
      if (!bVar19 && cVar18 == cVar17) {
        iVar1 = func_0x0c12a2dc(ppuVar2,0,(int)((ulonglong)uVar23 >> 0x20));
        if (iVar1 != 0) {
          piVar3 = (int *)func_0x0c124610();
          return -*piVar3;
        }
        return 0;
      }
      goto code_r0x0c21cf94;
    }
  }
  iVar1 = func_0x0c129960(ppppuVar14);
  if (iVar1 != 0) {
    return -iVar1;
  }
  ppuVar2 = (undefined1 **)func_0x0c129998(ppppuVar14,1);
  unaff_r4 = ppuVar2;
code_r0x0c21cf94:
  if ((ppuVar2 == (undefined1 **)0x0) &&
     (unaff_r4 = (undefined1 **)func_0x0c1299bc(ppuVar12,ppppuVar14), unaff_r4 == (undefined1 **)0x0
     )) {
    unaff_r4 = (undefined1 **)func_0x0c129984(ppppuVar14);
    if (unaff_r4 == (undefined1 **)0x0) {
      return 0;
    }
    func_0x0c1299ec(ppuVar12);
  }
  func_0x0c129984(ppppuVar14);
  return -(int)unaff_r4;
code_r0x0c21d0e0:
  do {
    piVar10 = piVar3;
    piVar3 = (int *)*piVar10;
  } while ((int *)*piVar10 != (int *)0x0);
  piVar3 = (int *)piVar10[1];
  piVar11 = (int *)piVar10[2];
  iVar13 = piVar10[3];
  if (piVar3 != (int *)0x0) {
    piVar3[2] = (int)piVar11;
  }
  if (piVar11 == (int *)0x0) {
    *(int **)(iVar1 + 0x264) = piVar3;
  }
  else {
    piVar7 = (int *)*piVar11;
    if (piVar10 == piVar7) {
      *piVar11 = (int)piVar3;
    }
    if (piVar10 != piVar7) {
      piVar11[1] = (int)piVar3;
    }
  }
  if (piVar21 == (int *)piVar10[2]) {
    piVar11 = piVar10;
  }
  iVar4 = piVar21[1];
  iVar6 = piVar21[2];
  iVar8 = piVar21[3];
  *piVar10 = *piVar21;
  piVar10[1] = iVar4;
  piVar10[2] = iVar6;
  piVar10[3] = iVar8;
  puVar9 = (undefined4 *)piVar21[2];
  if (puVar9 == (undefined4 *)0x0) {
    *(int **)(iVar1 + 0x264) = piVar10;
  }
  else {
    piVar7 = (int *)*puVar9;
    if (piVar21 == piVar7) {
      *puVar9 = piVar10;
    }
    if (piVar21 != piVar7) {
      puVar9[1] = piVar10;
    }
  }
  *(int **)(*piVar21 + 8) = piVar10;
  piVar7 = piVar11;
  if (piVar21[1] != 0) {
    *(int **)(piVar21[1] + 8) = piVar10;
  }
  for (; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[2]) {
  }
joined_r0x0c21d148:
  if (iVar13 == 0) {
    piVar10 = piVar11;
    if (piVar3 != (int *)0x0) goto code_r0x0c21d1b2;
    do {
      piVar11 = *(int **)(iVar1 + 0x264);
      if (piVar11 == piVar3) {
joined_r0x0c21d216:
        if (piVar11 != (int *)0x0) {
          piVar11[3] = 0;
        }
        goto code_r0x0c21d14a;
      }
      piVar11 = (int *)*piVar10;
      if (piVar11 == piVar3) {
        piVar11 = (int *)piVar10[1];
        if (piVar11[3] == 1) {
          piVar11[3] = 0;
          piVar3 = (int *)piVar10[1];
          piVar10[3] = 1;
          iVar13 = *piVar3;
          piVar10[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar10;
          }
          puVar9 = (undefined4 *)piVar10[2];
          piVar3[2] = (int)puVar9;
          if (puVar9 == (undefined4 *)0x0) {
            *(int **)(iVar1 + 0x264) = piVar3;
          }
          else {
            piVar11 = (int *)*puVar9;
            if (piVar11 == piVar10) {
              *puVar9 = piVar3;
            }
            if (piVar11 != piVar10) {
              puVar9[1] = piVar3;
            }
          }
          *piVar3 = (int)piVar10;
          piVar11 = (int *)piVar10[1];
          piVar10[2] = (int)piVar3;
        }
        iVar13 = *piVar11;
        if ((iVar13 == 0) || (*(int *)(iVar13 + 0xc) == 0)) {
          if ((piVar11[1] == 0) || (*(int *)(piVar11[1] + 0xc) == 0)) goto code_r0x0c21d1a8;
        }
        else if ((piVar11[1] == 0) || (*(int *)(piVar11[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar13 + 0xc) = 0;
          iVar4 = *piVar11;
          piVar11[3] = 1;
          iVar13 = *(int *)(iVar4 + 4);
          *piVar11 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar11;
          }
          piVar3 = (int *)piVar11[2];
          *(int **)(iVar4 + 8) = piVar3;
          if (piVar3 == (int *)0x0) {
            *(int *)(iVar1 + 0x264) = iVar4;
          }
          else {
            piVar7 = (int *)*piVar3;
            if (piVar11 == piVar7) {
              *piVar3 = iVar4;
            }
            if (piVar11 != piVar7) {
              piVar3[1] = iVar4;
            }
          }
          *(int **)(iVar4 + 4) = piVar11;
          piVar11[2] = iVar4;
          piVar11 = (int *)piVar10[1];
        }
        piVar11[3] = piVar10[3];
        piVar10[3] = 0;
        if (piVar11[1] != 0) {
          *(undefined4 *)(piVar11[1] + 0xc) = 0;
        }
        piVar3 = (int *)piVar10[1];
        iVar13 = *piVar3;
        piVar10[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar10;
        }
        puVar9 = (undefined4 *)piVar10[2];
        piVar3[2] = (int)puVar9;
        if (puVar9 == (undefined4 *)0x0) {
          *(int **)(iVar1 + 0x264) = piVar3;
        }
        else {
          piVar11 = (int *)*puVar9;
          if (piVar11 == piVar10) {
            *puVar9 = piVar3;
          }
          if (piVar11 != piVar10) {
            puVar9[1] = piVar3;
          }
        }
        *piVar3 = (int)piVar10;
        piVar10[2] = (int)piVar3;
        piVar11 = *(int **)(iVar1 + 0x264);
        goto joined_r0x0c21d216;
      }
      if (piVar11[3] == 1) {
        piVar11[3] = 0;
        iVar13 = *piVar10;
        piVar10[3] = 1;
        iVar4 = *(int *)(iVar13 + 4);
        *piVar10 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar10;
        }
        piVar3 = (int *)piVar10[2];
        *(int **)(iVar13 + 8) = piVar3;
        if (piVar3 == (int *)0x0) {
          *(int *)(iVar1 + 0x264) = iVar13;
        }
        else {
          piVar11 = (int *)*piVar3;
          if (piVar11 == piVar10) {
            *piVar3 = iVar13;
          }
          if (piVar11 != piVar10) {
            piVar3[1] = iVar13;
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
        iVar4 = *piVar10;
        iVar13 = *(int *)(iVar4 + 4);
        *piVar10 = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar10;
        }
        piVar3 = (int *)piVar10[2];
        *(int **)(iVar4 + 8) = piVar3;
        if (piVar3 == (int *)0x0) {
          *(int *)(iVar1 + 0x264) = iVar4;
        }
        else {
          piVar11 = (int *)*piVar3;
          if (piVar10 == piVar11) {
            *piVar3 = iVar4;
          }
          if (piVar10 != piVar11) {
            piVar3[1] = iVar4;
          }
        }
        *(int **)(iVar4 + 4) = piVar10;
        piVar10[2] = iVar4;
        piVar11 = *(int **)(iVar1 + 0x264);
        goto joined_r0x0c21d216;
      }
      iVar4 = piVar11[1];
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) != 0)) {
        if ((iVar13 == 0) || (*(int *)(iVar13 + 0xc) == 0)) {
          *(undefined4 *)(iVar4 + 0xc) = 0;
          piVar11[3] = 1;
          piVar3 = (int *)piVar11[1];
          iVar13 = *piVar3;
          piVar11[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar11;
          }
          puVar9 = (undefined4 *)piVar11[2];
          piVar3[2] = (int)puVar9;
          if (puVar9 == (undefined4 *)0x0) {
            *(int **)(iVar1 + 0x264) = piVar3;
          }
          else {
            piVar7 = (int *)*puVar9;
            if (piVar11 == piVar7) {
              *puVar9 = piVar3;
            }
            if (piVar11 != piVar7) {
              puVar9[1] = piVar3;
            }
          }
          *piVar3 = (int)piVar11;
          piVar11[2] = (int)piVar3;
          piVar11 = (int *)*piVar10;
        }
        goto code_r0x0c21d2c8;
      }
code_r0x0c21d1a8:
      piVar11[3] = 1;
      piVar11 = (int *)piVar10[2];
      piVar3 = piVar10;
code_r0x0c21d1b2:
      piVar10 = piVar11;
    } while (piVar3[3] == 0);
    piVar3[3] = 0;
  }
code_r0x0c21d14a:
  func_0x0c21eb40(*(undefined4 *)(iVar1 + 0x268),piVar21[8]);
  iVar1 = func_0x0c21e150(piVar21);
  return iVar1;
}

