/* FMH @ 0xc21ce98 */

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

int FMH(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_r3;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int unaff_r4;
  int *piVar9;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  int iVar10;
  undefined4 unaff_r9;
  undefined1 **ppuVar11;
  undefined4 uVar12;
  char cVar13;
  char cVar14;
  char in_OV;
  bool bVar15;
  undefined1 uVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar18 = CONCAT44(unaff_r6,unaff_r5);
  puVar7 = (undefined4 *)&stack0xfffffff8;
  iVar1 = func_0x0c129cdc();
  if (iVar1 == 0) {
    return 0;
  }
  bVar15 = true;
  cVar13 = '\0';
  uVar12 = 0xc21ceb1;
  iVar1 = func_0x0c1241d4(uRam0c21ceb0,0x1a5);
  puStack_10 = (undefined1 *)puVar7;
  if (bVar15 || cVar13 != in_OV) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = 0;
    uVar16 = true;
    cVar13 = '\0';
    uVar12 = 0xc21cf6d;
    uVar19 = func_0x0c1241d4(uRam0c21cf6c,0x290);
    unaff_r5 = (undefined4)uVar19;
    if ((bool)uVar16 || cVar13 != in_OV) {
      do {
        piVar2 = puVar7;
        if ((bool)uVar16 || cVar13 != in_OV) goto code_r0x0c21d0c4;
        puVar7[-1] = uVar12;
        puVar7[-2] = unaff_r9;
        puVar7[-3] = unaff_r8;
        puVar7[-4] = puVar7;
        *(undefined8 *)(puVar7 + -6) = uVar18;
        puVar7[-7] = unaff_r4;
        puVar7[-0xd] = 0xc21d033;
        puVar7[-0xe] = puVar7 + -0xc;
        puVar7[-0xf] = iVar1;
        unaff_r4 = iVar1;
        unaff_r8 = in_r3;
        piVar17 = puVar7 + -0x14;
        uVar18 = uVar19;
        do {
          iVar1 = func_0x0c142034(1,piVar17);
          if (iVar1 == 0) goto code_r0x0c21d098;
          uVar12 = 0xc21d0bf;
          uVar19 = func_0x0c1241d4(uRam0c21d0c4,0x21,0);
          in_OV = SBORROW4(in_r3,0x9a);
          in_r3 = in_r3 + -0x9a;
          cVar13 = in_r3 < 0;
          uVar16 = in_r3 == 0;
          piVar2 = piVar17;
code_r0x0c21d0c4:
          iVar1 = (int)((ulonglong)uVar19 >> 0x20);
          piVar17 = (int *)uVar19;
          if (!(bool)uVar16 && cVar13 == in_OV) {
            *(undefined4 *)((int)piVar2 + -4) = uVar12;
            *(int *)((int)piVar2 + -8) = unaff_r8;
            *(int **)((int)piVar2 + -0xc) = piVar2;
            *(undefined8 *)((int)piVar2 + -0x14) = uVar18;
            *(int *)((int)piVar2 + -0x18) = unaff_r4;
            piVar2 = (int *)piVar17[1];
            if ((int *)*piVar17 == (int *)0x0) {
              piVar9 = (int *)piVar17[2];
              iVar10 = piVar17[3];
              if (piVar2 != (int *)0x0) goto code_r0x0c21d164;
            }
            else {
              if (piVar2 != (int *)0x0) goto code_r0x0c21d0e0;
              piVar9 = (int *)piVar17[2];
              iVar10 = piVar17[3];
              piVar2 = (int *)*piVar17;
code_r0x0c21d164:
              piVar2[2] = (int)piVar9;
            }
            if (piVar9 == (int *)0x0) {
              *(int **)(iVar1 + 0x264) = piVar2;
            }
            else {
              piVar8 = (int *)*piVar9;
              if (piVar17 == piVar8) {
                *piVar9 = (int)piVar2;
              }
              if (piVar17 != piVar8) {
                piVar9[1] = (int)piVar2;
              }
            }
            goto joined_r0x0c21d148;
          }
          if (piVar17 == (int *)0x0) {
            return 0;
          }
          bVar15 = true;
          cVar13 = '\0';
          uVar12 = 0xc21cfe1;
          func_0x0c1241d4(uRam0c21cfe0,0x318);
          piVar17 = piVar2;
        } while (bVar15 || cVar13 != in_OV);
        cVar13 = SBORROW4(unaff_r4,0xb3);
        *(undefined4 *)((int)piVar2 + -4) = uVar12;
        piVar17 = (int *)((int)piVar2 + -8);
        *piVar17 = (int)piVar2;
        iVar1 = func_0x0c144ff4();
        if (iVar1 == 0) {
          return 0;
        }
        bVar15 = true;
        cVar14 = '\0';
        uVar12 = 0xc21cffd;
        func_0x0c1241d4(uRam0c21cffc,0x31d);
        if (bVar15 || cVar14 != cVar13) {
code_r0x0c21d098:
          return *piVar17 * iRam0c21d0c0 + piVar17[2];
        }
        in_OV = SBORROW4(unaff_r4,0xb3);
        *(undefined4 *)((int)piVar2 + -0xc) = uVar12;
        puVar7 = (undefined4 *)((int)piVar2 + -0x10);
        *puVar7 = piVar17;
        iVar1 = func_0x0c144f94();
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = 0;
        uVar16 = 1;
        cVar13 = '\0';
        uVar12 = 0xc21d019;
        uVar19 = func_0x0c1241d4(uRam0c21d018,0x327);
      } while( true );
    }
    ppuVar11 = &puStack_20;
    uStack_c = uVar12;
  }
  else {
    cVar13 = SBORROW4(unaff_r4,0xb3);
    ppuVar11 = &puStack_10;
    uStack_c = uVar12;
    iVar1 = func_0x0c129c1c();
    if (iVar1 == 0) {
      return 0;
    }
    bVar15 = true;
    cVar14 = '\0';
    func_0x0c1241d4(uRam0c21cecc,0x1b9);
    if (!bVar15 && cVar14 == cVar13) {
      cVar13 = SBORROW4(unaff_r4,0xb3);
      ppuVar11 = (undefined1 **)&stack0xffffffe8;
      iVar1 = func_0x0c129b7c();
      if (iVar1 == 0) {
        return 0;
      }
      bVar15 = true;
      cVar14 = '\0';
      uVar12 = 0xc21cee9;
      uVar18 = func_0x0c1241d4(uRam0c21cee8,0x1bf);
      iVar1 = (int)uVar18;
      if (!bVar15 && cVar14 == cVar13) {
        puStack_20 = (undefined1 *)ppuVar11;
        uStack_1c = uVar12;
        iVar1 = func_0x0c12a2dc(iVar1,0,(int)((ulonglong)uVar18 >> 0x20));
        if (iVar1 != 0) {
          piVar2 = (int *)func_0x0c124610();
          return -*piVar2;
        }
        return 0;
      }
      goto code_r0x0c21cf94;
    }
  }
  iVar1 = func_0x0c129960(ppuVar11);
  if (iVar1 != 0) {
    return -iVar1;
  }
  iVar1 = func_0x0c129998(ppuVar11,1);
  unaff_r4 = iVar1;
code_r0x0c21cf94:
  if ((iVar1 == 0) && (unaff_r4 = func_0x0c1299bc(unaff_r5,ppuVar11), unaff_r4 == 0)) {
    unaff_r4 = func_0x0c129984(ppuVar11);
    if (unaff_r4 == 0) {
      return 0;
    }
    func_0x0c1299ec(unaff_r5);
  }
  func_0x0c129984(ppuVar11);
  return -unaff_r4;
code_r0x0c21d0e0:
  do {
    piVar8 = piVar2;
    piVar2 = (int *)*piVar8;
  } while ((int *)*piVar8 != (int *)0x0);
  piVar2 = (int *)piVar8[1];
  piVar9 = (int *)piVar8[2];
  iVar10 = piVar8[3];
  if (piVar2 != (int *)0x0) {
    piVar2[2] = (int)piVar9;
  }
  if (piVar9 == (int *)0x0) {
    *(int **)(iVar1 + 0x264) = piVar2;
  }
  else {
    piVar5 = (int *)*piVar9;
    if (piVar8 == piVar5) {
      *piVar9 = (int)piVar2;
    }
    if (piVar8 != piVar5) {
      piVar9[1] = (int)piVar2;
    }
  }
  if (piVar17 == (int *)piVar8[2]) {
    piVar9 = piVar8;
  }
  iVar3 = piVar17[1];
  iVar4 = piVar17[2];
  iVar6 = piVar17[3];
  *piVar8 = *piVar17;
  piVar8[1] = iVar3;
  piVar8[2] = iVar4;
  piVar8[3] = iVar6;
  puVar7 = (undefined4 *)piVar17[2];
  if (puVar7 == (undefined4 *)0x0) {
    *(int **)(iVar1 + 0x264) = piVar8;
  }
  else {
    piVar5 = (int *)*puVar7;
    if (piVar17 == piVar5) {
      *puVar7 = piVar8;
    }
    if (piVar17 != piVar5) {
      puVar7[1] = piVar8;
    }
  }
  *(int **)(*piVar17 + 8) = piVar8;
  piVar5 = piVar9;
  if (piVar17[1] != 0) {
    *(int **)(piVar17[1] + 8) = piVar8;
  }
  for (; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[2]) {
  }
joined_r0x0c21d148:
  if (iVar10 == 0) {
    piVar8 = piVar9;
    if (piVar2 != (int *)0x0) goto code_r0x0c21d1b2;
    do {
      piVar9 = *(int **)(iVar1 + 0x264);
      if (piVar9 == piVar2) {
joined_r0x0c21d216:
        if (piVar9 != (int *)0x0) {
          piVar9[3] = 0;
        }
        goto code_r0x0c21d14a;
      }
      piVar9 = (int *)*piVar8;
      if (piVar9 == piVar2) {
        piVar9 = (int *)piVar8[1];
        if (piVar9[3] == 1) {
          piVar9[3] = 0;
          piVar2 = (int *)piVar8[1];
          piVar8[3] = 1;
          iVar10 = *piVar2;
          piVar8[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar8;
          }
          puVar7 = (undefined4 *)piVar8[2];
          piVar2[2] = (int)puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            *(int **)(iVar1 + 0x264) = piVar2;
          }
          else {
            piVar9 = (int *)*puVar7;
            if (piVar9 == piVar8) {
              *puVar7 = piVar2;
            }
            if (piVar9 != piVar8) {
              puVar7[1] = piVar2;
            }
          }
          *piVar2 = (int)piVar8;
          piVar9 = (int *)piVar8[1];
          piVar8[2] = (int)piVar2;
        }
        iVar10 = *piVar9;
        if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc) == 0)) {
          if ((piVar9[1] == 0) || (*(int *)(piVar9[1] + 0xc) == 0)) goto code_r0x0c21d1a8;
        }
        else if ((piVar9[1] == 0) || (*(int *)(piVar9[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar10 + 0xc) = 0;
          iVar3 = *piVar9;
          piVar9[3] = 1;
          iVar10 = *(int *)(iVar3 + 4);
          *piVar9 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar9;
          }
          piVar2 = (int *)piVar9[2];
          *(int **)(iVar3 + 8) = piVar2;
          if (piVar2 == (int *)0x0) {
            *(int *)(iVar1 + 0x264) = iVar3;
          }
          else {
            piVar5 = (int *)*piVar2;
            if (piVar9 == piVar5) {
              *piVar2 = iVar3;
            }
            if (piVar9 != piVar5) {
              piVar2[1] = iVar3;
            }
          }
          *(int **)(iVar3 + 4) = piVar9;
          piVar9[2] = iVar3;
          piVar9 = (int *)piVar8[1];
        }
        piVar9[3] = piVar8[3];
        piVar8[3] = 0;
        if (piVar9[1] != 0) {
          *(undefined4 *)(piVar9[1] + 0xc) = 0;
        }
        piVar2 = (int *)piVar8[1];
        iVar10 = *piVar2;
        piVar8[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar8;
        }
        puVar7 = (undefined4 *)piVar8[2];
        piVar2[2] = (int)puVar7;
        if (puVar7 == (undefined4 *)0x0) {
          *(int **)(iVar1 + 0x264) = piVar2;
        }
        else {
          piVar9 = (int *)*puVar7;
          if (piVar9 == piVar8) {
            *puVar7 = piVar2;
          }
          if (piVar9 != piVar8) {
            puVar7[1] = piVar2;
          }
        }
        *piVar2 = (int)piVar8;
        piVar8[2] = (int)piVar2;
        piVar9 = *(int **)(iVar1 + 0x264);
        goto joined_r0x0c21d216;
      }
      if (piVar9[3] == 1) {
        piVar9[3] = 0;
        iVar10 = *piVar8;
        piVar8[3] = 1;
        iVar3 = *(int *)(iVar10 + 4);
        *piVar8 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar8;
        }
        piVar2 = (int *)piVar8[2];
        *(int **)(iVar10 + 8) = piVar2;
        if (piVar2 == (int *)0x0) {
          *(int *)(iVar1 + 0x264) = iVar10;
        }
        else {
          piVar9 = (int *)*piVar2;
          if (piVar9 == piVar8) {
            *piVar2 = iVar10;
          }
          if (piVar9 != piVar8) {
            piVar2[1] = iVar10;
          }
        }
        *(int **)(iVar10 + 4) = piVar8;
        piVar9 = (int *)*piVar8;
        piVar8[2] = iVar10;
      }
      iVar10 = *piVar9;
      if ((iVar10 != 0) && (*(int *)(iVar10 + 0xc) != 0)) {
code_r0x0c21d2c8:
        piVar9[3] = piVar8[3];
        piVar8[3] = 0;
        if (*piVar9 != 0) {
          *(undefined4 *)(*piVar9 + 0xc) = 0;
        }
        iVar3 = *piVar8;
        iVar10 = *(int *)(iVar3 + 4);
        *piVar8 = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar8;
        }
        piVar2 = (int *)piVar8[2];
        *(int **)(iVar3 + 8) = piVar2;
        if (piVar2 == (int *)0x0) {
          *(int *)(iVar1 + 0x264) = iVar3;
        }
        else {
          piVar9 = (int *)*piVar2;
          if (piVar8 == piVar9) {
            *piVar2 = iVar3;
          }
          if (piVar8 != piVar9) {
            piVar2[1] = iVar3;
          }
        }
        *(int **)(iVar3 + 4) = piVar8;
        piVar8[2] = iVar3;
        piVar9 = *(int **)(iVar1 + 0x264);
        goto joined_r0x0c21d216;
      }
      iVar3 = piVar9[1];
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
        if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc) == 0)) {
          *(undefined4 *)(iVar3 + 0xc) = 0;
          piVar9[3] = 1;
          piVar2 = (int *)piVar9[1];
          iVar10 = *piVar2;
          piVar9[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar9;
          }
          puVar7 = (undefined4 *)piVar9[2];
          piVar2[2] = (int)puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            *(int **)(iVar1 + 0x264) = piVar2;
          }
          else {
            piVar5 = (int *)*puVar7;
            if (piVar9 == piVar5) {
              *puVar7 = piVar2;
            }
            if (piVar9 != piVar5) {
              puVar7[1] = piVar2;
            }
          }
          *piVar2 = (int)piVar9;
          piVar9[2] = (int)piVar2;
          piVar9 = (int *)*piVar8;
        }
        goto code_r0x0c21d2c8;
      }
code_r0x0c21d1a8:
      piVar9[3] = 1;
      piVar9 = (int *)piVar8[2];
      piVar2 = piVar8;
code_r0x0c21d1b2:
      piVar8 = piVar9;
    } while (piVar2[3] == 0);
    piVar2[3] = 0;
  }
code_r0x0c21d14a:
  func_0x0c21eb40(*(undefined4 *)(iVar1 + 0x268),piVar17[8]);
  iVar1 = func_0x0c21e150(piVar17);
  return iVar1;
}

