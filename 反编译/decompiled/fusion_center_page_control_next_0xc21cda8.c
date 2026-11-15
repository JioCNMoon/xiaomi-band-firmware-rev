/* fusion_center_page_control_next @ 0xc21cda8 */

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

int fusion_center_page_control_next(void)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *in_r3;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined1 *unaff_r4;
  int *piVar11;
  undefined1 *unaff_r5;
  undefined1 *puVar12;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  int iVar13;
  undefined4 unaff_r9;
  undefined1 ***pppuVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  char cVar17;
  undefined1 uVar18;
  bool bVar19;
  char cVar20;
  int *piVar21;
  undefined1 **ppuVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  
  uVar23 = CONCAT44(unaff_r6,unaff_r5);
  cVar20 = SCARRY4(unaff_r7,4);
  cVar17 = unaff_r7 + 4 < 0;
  uVar18 = unaff_r7 == -4;
  iVar1 = func_0x0c129b24();
  if (iVar1 == 0) {
    return -(int)unaff_r4;
  }
  func_0x0c1241d4(uRam0c21cddc,0x158);
  func_0x0c1241d4(uRam0c21cddc,0x153);
  puVar12 = unaff_r5;
  if ((bool)uVar18 || cVar17 != cVar20) {
    bVar19 = true;
    cVar17 = '\0';
    puVar3 = (undefined1 *)func_0x0c1241d4(uRam0c21ce94,0x19f);
    if (!bVar19 && cVar17 == cVar20) {
      cVar17 = SBORROW4((int)unaff_r4,0xb3);
      iVar1 = func_0x0c129cdc();
      if (iVar1 == 0) {
        return 0;
      }
      goto code_r0x0c21cea4;
    }
    ppuVar22 = &puStack_10;
    puStack_10 = in_r3;
    do {
      iVar1 = func_0x0c12a3ac(puVar3);
      cVar17 = SCARRY4(iVar1,1);
      in_r3 = (undefined1 *)(iVar1 + 1);
      if (in_r3 != (undefined1 *)0x0) goto code_r0x0c21cf5c;
      puVar9 = (undefined4 *)func_0x0c124610();
      in_r3 = (undefined1 *)*puVar9;
      cVar17 = SBORROW4((int)in_r3,4);
    } while (in_r3 == (undefined1 *)0x4);
code_r0x0c21cf60:
    puVar5 = (undefined1 *)0x0;
    uVar18 = true;
    cVar20 = '\0';
    puVar16 = (undefined1 *)0xc21cf6d;
    uVar24 = func_0x0c1241d4(uRam0c21cf6c,0x290);
    puVar12 = (undefined1 *)uVar24;
    if ((bool)uVar18 || cVar20 != cVar17) {
      do {
        piVar2 = (int *)ppuVar22;
        if ((bool)uVar18 || cVar20 != cVar17) goto code_r0x0c21d0c4;
        ppuVar22[-1] = puVar16;
        ppuVar22[-2] = (undefined1 *)unaff_r9;
        ppuVar22[-3] = unaff_r8;
        ppuVar22[-4] = (undefined1 *)ppuVar22;
        *(undefined8 *)(ppuVar22 + -6) = uVar23;
        ppuVar22[-7] = puVar3;
        ppuVar22[-0xd] = (undefined1 *)0xc21d033;
        ppuVar22[-0xe] = (undefined1 *)(ppuVar22 + -0xc);
        ppuVar22[-0xf] = puVar5;
        puVar3 = puVar5;
        unaff_r8 = in_r3;
        piVar21 = (int *)(ppuVar22 + -0x14);
        uVar23 = uVar24;
        do {
          iVar1 = func_0x0c142034(1,piVar21);
          if (iVar1 == 0) goto code_r0x0c21d098;
          puVar16 = (undefined1 *)0xc21d0bf;
          uVar24 = func_0x0c1241d4(uRam0c21d0c4,0x21,0);
          cVar17 = SBORROW4((int)in_r3,0x9a);
          in_r3 = in_r3 + -0x9a;
          cVar20 = (int)in_r3 < 0;
          uVar18 = in_r3 == (undefined1 *)0x0;
          piVar2 = piVar21;
code_r0x0c21d0c4:
          iVar1 = (int)((ulonglong)uVar24 >> 0x20);
          piVar21 = (int *)uVar24;
          if (!(bool)uVar18 && cVar20 == cVar17) {
            *(undefined1 **)((int)piVar2 + -4) = puVar16;
            *(undefined1 **)((int)piVar2 + -8) = unaff_r8;
            *(int **)((int)piVar2 + -0xc) = piVar2;
            *(undefined8 *)((int)piVar2 + -0x14) = uVar23;
            *(undefined1 **)((int)piVar2 + -0x18) = puVar3;
            piVar2 = (int *)piVar21[1];
            if ((int *)*piVar21 == (int *)0x0) {
              piVar11 = (int *)piVar21[2];
              iVar13 = piVar21[3];
              if (piVar2 != (int *)0x0) goto code_r0x0c21d164;
            }
            else {
              if (piVar2 != (int *)0x0) goto code_r0x0c21d0e0;
              piVar11 = (int *)piVar21[2];
              iVar13 = piVar21[3];
              piVar2 = (int *)*piVar21;
code_r0x0c21d164:
              piVar2[2] = (int)piVar11;
            }
            if (piVar11 == (int *)0x0) {
              *(int **)(iVar1 + 0x264) = piVar2;
            }
            else {
              piVar10 = (int *)*piVar11;
              if (piVar21 == piVar10) {
                *piVar11 = (int)piVar2;
              }
              if (piVar21 != piVar10) {
                piVar11[1] = (int)piVar2;
              }
            }
            goto joined_r0x0c21d148;
          }
          if (piVar21 == (int *)0x0) {
            return 0;
          }
          bVar19 = true;
          cVar20 = '\0';
          uVar15 = 0xc21cfe1;
          func_0x0c1241d4(uRam0c21cfe0,0x318);
          piVar21 = piVar2;
        } while (bVar19 || cVar20 != cVar17);
        cVar17 = SBORROW4((int)puVar3,0xb3);
        *(undefined4 *)((int)piVar2 + -4) = uVar15;
        piVar21 = (int *)((int)piVar2 + -8);
        *piVar21 = (int)piVar2;
        iVar1 = func_0x0c144ff4();
        if (iVar1 == 0) {
          return 0;
        }
        bVar19 = true;
        cVar20 = '\0';
        uVar15 = 0xc21cffd;
        func_0x0c1241d4(uRam0c21cffc,0x31d);
        if (bVar19 || cVar20 != cVar17) {
code_r0x0c21d098:
          return *piVar21 * iRam0c21d0c0 + piVar21[2];
        }
        cVar17 = SBORROW4((int)puVar3,0xb3);
        *(undefined4 *)((int)piVar2 + -0xc) = uVar15;
        ppuVar22 = (undefined1 **)((int)piVar2 + -0x10);
        *ppuVar22 = (undefined1 *)piVar21;
        iVar1 = func_0x0c144f94();
        if (iVar1 == 0) {
          return 0;
        }
        puVar5 = (undefined1 *)0x0;
        uVar18 = 1;
        cVar20 = '\0';
        puVar16 = (undefined1 *)0xc21d019;
        uVar24 = func_0x0c1241d4(uRam0c21d018,0x327);
      } while( true );
    }
    ppuVar22[-1] = puVar16;
    ppuVar22[-2] = (undefined1 *)ppuVar22;
    ppuVar22[-3] = unaff_r5;
    ppuVar22[-4] = puVar3;
    pppuVar14 = (undefined1 ***)(ppuVar22 + -6);
code_r0x0c21cf78:
    iVar1 = func_0x0c129960(pppuVar14);
    if (iVar1 != 0) {
      return -iVar1;
    }
    puVar3 = (undefined1 *)func_0x0c129998(pppuVar14,1);
    unaff_r4 = puVar3;
  }
  else {
    cVar17 = SBORROW4((int)unaff_r4,0xb3);
    iVar1 = func_0x0c144e38();
    if (iVar1 == 0) {
      return 0;
    }
    bVar19 = true;
    cVar20 = '\0';
    func_0x0c1241d4(uRam0c21cdf8,0x160);
    if (bVar19 || cVar20 != cVar17) {
code_r0x0c21cea4:
      ppuVar22 = (undefined1 **)&stack0xfffffff8;
      bVar19 = true;
      cVar20 = '\0';
      iVar1 = func_0x0c1241d4(uRam0c21ceb0,0x1a5);
      puVar3 = unaff_r4;
      if (bVar19 || cVar20 != cVar17) {
code_r0x0c21cf5c:
        if (iVar1 == 0) {
          return 0;
        }
        goto code_r0x0c21cf60;
      }
      cVar17 = SBORROW4((int)unaff_r4,0xb3);
      puStack_10 = (undefined1 *)ppuVar22;
      iVar1 = func_0x0c129c1c();
      if (iVar1 == 0) {
        return 0;
      }
code_r0x0c21cec0:
      pppuVar14 = (undefined1 ***)&puStack_10;
      bVar19 = true;
      cVar20 = '\0';
      uVar15 = 0xc21cecd;
      func_0x0c1241d4(uRam0c21cecc,0x1b9);
      if (bVar19 || cVar20 != cVar17) goto code_r0x0c21cf78;
      cVar17 = SBORROW4((int)unaff_r4,0xb3);
      ppuStack_18 = (undefined1 **)pppuVar14;
      uStack_14 = uVar15;
      iVar1 = func_0x0c129b7c();
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      cVar17 = SBORROW4((int)unaff_r4,0xb3);
      puStack_10 = &stack0xfffffff8;
      iVar1 = func_0x0c129b70();
      if (iVar1 == 0) {
        return 0;
      }
      bVar19 = true;
      cVar20 = '\0';
      uVar15 = 0xc21ce15;
      func_0x0c1241d4(uRam0c21ce14,0x166);
      if (bVar19 || cVar20 != cVar17) goto code_r0x0c21cec0;
      cVar17 = SBORROW4((int)unaff_r4,0xb3);
      ppuStack_18 = &puStack_10;
      uStack_14 = uVar15;
      iVar1 = func_0x0c144f5c();
      if (iVar1 == 0) {
        return 0;
      }
      bVar19 = true;
      cVar20 = '\0';
      uVar15 = func_0x0c1241d4(uRam0c21ce30,0x17a);
      if (!bVar19 && cVar20 == cVar17) {
        iVar1 = func_0x0c129bc4(uVar15,0);
        return -iVar1;
      }
    }
    pppuVar14 = &ppuStack_18;
    bVar19 = true;
    cVar20 = '\0';
    uVar23 = func_0x0c1241d4(uRam0c21cee8,0x1bf);
    puVar3 = (undefined1 *)uVar23;
    if (!bVar19 && cVar20 == cVar17) {
      iVar1 = func_0x0c12a2dc(puVar3,0,(int)((ulonglong)uVar23 >> 0x20));
      if (iVar1 != 0) {
        piVar2 = (int *)func_0x0c124610();
        return -*piVar2;
      }
      return 0;
    }
  }
  if ((puVar3 == (undefined1 *)0x0) &&
     (unaff_r4 = (undefined1 *)func_0x0c1299bc(puVar12,pppuVar14), unaff_r4 == (undefined1 *)0x0)) {
    unaff_r4 = (undefined1 *)func_0x0c129984(pppuVar14);
    if (unaff_r4 == (undefined1 *)0x0) {
      return 0;
    }
    func_0x0c1299ec(puVar12);
  }
  func_0x0c129984(pppuVar14);
  return -(int)unaff_r4;
code_r0x0c21d0e0:
  do {
    piVar10 = piVar2;
    piVar2 = (int *)*piVar10;
  } while ((int *)*piVar10 != (int *)0x0);
  piVar2 = (int *)piVar10[1];
  piVar11 = (int *)piVar10[2];
  iVar13 = piVar10[3];
  if (piVar2 != (int *)0x0) {
    piVar2[2] = (int)piVar11;
  }
  if (piVar11 == (int *)0x0) {
    *(int **)(iVar1 + 0x264) = piVar2;
  }
  else {
    piVar7 = (int *)*piVar11;
    if (piVar10 == piVar7) {
      *piVar11 = (int)piVar2;
    }
    if (piVar10 != piVar7) {
      piVar11[1] = (int)piVar2;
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
    if (piVar2 != (int *)0x0) goto code_r0x0c21d1b2;
    do {
      piVar11 = *(int **)(iVar1 + 0x264);
      if (piVar11 == piVar2) {
joined_r0x0c21d216:
        if (piVar11 != (int *)0x0) {
          piVar11[3] = 0;
        }
        goto code_r0x0c21d14a;
      }
      piVar11 = (int *)*piVar10;
      if (piVar11 == piVar2) {
        piVar11 = (int *)piVar10[1];
        if (piVar11[3] == 1) {
          piVar11[3] = 0;
          piVar2 = (int *)piVar10[1];
          piVar10[3] = 1;
          iVar13 = *piVar2;
          piVar10[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar10;
          }
          puVar9 = (undefined4 *)piVar10[2];
          piVar2[2] = (int)puVar9;
          if (puVar9 == (undefined4 *)0x0) {
            *(int **)(iVar1 + 0x264) = piVar2;
          }
          else {
            piVar11 = (int *)*puVar9;
            if (piVar11 == piVar10) {
              *puVar9 = piVar2;
            }
            if (piVar11 != piVar10) {
              puVar9[1] = piVar2;
            }
          }
          *piVar2 = (int)piVar10;
          piVar11 = (int *)piVar10[1];
          piVar10[2] = (int)piVar2;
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
          piVar2 = (int *)piVar11[2];
          *(int **)(iVar4 + 8) = piVar2;
          if (piVar2 == (int *)0x0) {
            *(int *)(iVar1 + 0x264) = iVar4;
          }
          else {
            piVar7 = (int *)*piVar2;
            if (piVar11 == piVar7) {
              *piVar2 = iVar4;
            }
            if (piVar11 != piVar7) {
              piVar2[1] = iVar4;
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
        piVar2 = (int *)piVar10[1];
        iVar13 = *piVar2;
        piVar10[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar10;
        }
        puVar9 = (undefined4 *)piVar10[2];
        piVar2[2] = (int)puVar9;
        if (puVar9 == (undefined4 *)0x0) {
          *(int **)(iVar1 + 0x264) = piVar2;
        }
        else {
          piVar11 = (int *)*puVar9;
          if (piVar11 == piVar10) {
            *puVar9 = piVar2;
          }
          if (piVar11 != piVar10) {
            puVar9[1] = piVar2;
          }
        }
        *piVar2 = (int)piVar10;
        piVar10[2] = (int)piVar2;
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
        piVar2 = (int *)piVar10[2];
        *(int **)(iVar13 + 8) = piVar2;
        if (piVar2 == (int *)0x0) {
          *(int *)(iVar1 + 0x264) = iVar13;
        }
        else {
          piVar11 = (int *)*piVar2;
          if (piVar11 == piVar10) {
            *piVar2 = iVar13;
          }
          if (piVar11 != piVar10) {
            piVar2[1] = iVar13;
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
        piVar2 = (int *)piVar10[2];
        *(int **)(iVar4 + 8) = piVar2;
        if (piVar2 == (int *)0x0) {
          *(int *)(iVar1 + 0x264) = iVar4;
        }
        else {
          piVar11 = (int *)*piVar2;
          if (piVar10 == piVar11) {
            *piVar2 = iVar4;
          }
          if (piVar10 != piVar11) {
            piVar2[1] = iVar4;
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
          piVar2 = (int *)piVar11[1];
          iVar13 = *piVar2;
          piVar11[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar11;
          }
          puVar9 = (undefined4 *)piVar11[2];
          piVar2[2] = (int)puVar9;
          if (puVar9 == (undefined4 *)0x0) {
            *(int **)(iVar1 + 0x264) = piVar2;
          }
          else {
            piVar7 = (int *)*puVar9;
            if (piVar11 == piVar7) {
              *puVar9 = piVar2;
            }
            if (piVar11 != piVar7) {
              puVar9[1] = piVar2;
            }
          }
          *piVar2 = (int)piVar11;
          piVar11[2] = (int)piVar2;
          piVar11 = (int *)*piVar10;
        }
        goto code_r0x0c21d2c8;
      }
code_r0x0c21d1a8:
      piVar11[3] = 1;
      piVar11 = (int *)piVar10[2];
      piVar2 = piVar10;
code_r0x0c21d1b2:
      piVar10 = piVar11;
    } while (piVar2[3] == 0);
    piVar2[3] = 0;
  }
code_r0x0c21d14a:
  func_0x0c21eb40(*(undefined4 *)(iVar1 + 0x268),piVar21[8]);
  iVar1 = func_0x0c21e150(piVar21);
  return iVar1;
}

