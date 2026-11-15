/* _wearinput_lyra_service_online @ 0xc21cdf0 */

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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _wearinput_lyra_service_online
              (undefined1 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int unaff_r4;
  int *piVar10;
  undefined4 unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar11;
  undefined4 unaff_r9;
  undefined1 **ppuVar12;
  undefined4 uVar13;
  char in_NG;
  char cVar14;
  undefined1 in_ZR;
  char in_OV;
  bool bVar15;
  undefined1 uVar16;
  char cVar17;
  int *piVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uVar19 = CONCAT44(unaff_r6,unaff_r5);
  *(undefined1 *)(unaff_r6 + 6) = param_1;
  func_0x0c1241d4(_DAT_0c21cdf8);
  if ((bool)in_ZR || in_NG != in_OV) {
    bVar15 = true;
    cVar17 = '\0';
    iVar1 = func_0x0c1241d4(uRam0c21ceb0,0x1a5);
    if (!bVar15 && cVar17 == in_OV) {
      cVar17 = SBORROW4(unaff_r4,0xb3);
      iVar1 = func_0x0c129c1c();
      if (iVar1 == 0) {
        return 0;
      }
      goto code_r0x0c21cec0;
    }
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = 0;
    uVar16 = true;
    cVar17 = '\0';
    uVar2 = 0xc21cf6d;
    uVar20 = func_0x0c1241d4(uRam0c21cf6c,0x290);
    unaff_r5 = (undefined4)uVar20;
    puVar8 = (undefined4 *)register0x00000054;
    if ((bool)uVar16 || cVar17 != in_OV) {
      do {
        piVar3 = puVar8;
        if ((bool)uVar16 || cVar17 != in_OV) goto code_r0x0c21d0c4;
        puVar8[-1] = uVar2;
        puVar8[-2] = unaff_r9;
        puVar8[-3] = unaff_r8;
        puVar8[-4] = unaff_r7;
        *(undefined8 *)(puVar8 + -6) = uVar19;
        puVar8[-7] = unaff_r4;
        puVar8[-0xd] = 0xc21d033;
        puVar8[-0xe] = puVar8 + -0xc;
        puVar8[-0xf] = iVar1;
        unaff_r4 = iVar1;
        unaff_r8 = param_4;
        piVar18 = puVar8 + -0x14;
        uVar19 = uVar20;
        do {
          iVar1 = func_0x0c142034(1,piVar18);
          if (iVar1 == 0) goto code_r0x0c21d098;
          uVar2 = 0xc21d0bf;
          uVar20 = func_0x0c1241d4(uRam0c21d0c4,0x21,0);
          in_OV = SBORROW4(param_4,0x9a);
          param_4 = param_4 + -0x9a;
          cVar17 = param_4 < 0;
          uVar16 = param_4 == 0;
          unaff_r7 = piVar18;
          piVar3 = piVar18;
code_r0x0c21d0c4:
          iVar1 = (int)((ulonglong)uVar20 >> 0x20);
          piVar18 = (int *)uVar20;
          if (!(bool)uVar16 && cVar17 == in_OV) {
            *(undefined4 *)((int)piVar3 + -4) = uVar2;
            *(int *)((int)piVar3 + -8) = unaff_r8;
            *(int **)((int)piVar3 + -0xc) = unaff_r7;
            *(undefined8 *)((int)piVar3 + -0x14) = uVar19;
            *(int *)((int)piVar3 + -0x18) = unaff_r4;
            piVar3 = (int *)piVar18[1];
            if ((int *)*piVar18 == (int *)0x0) {
              piVar10 = (int *)piVar18[2];
              iVar11 = piVar18[3];
              if (piVar3 != (int *)0x0) goto code_r0x0c21d164;
            }
            else {
              if (piVar3 != (int *)0x0) goto code_r0x0c21d0e0;
              piVar10 = (int *)piVar18[2];
              iVar11 = piVar18[3];
              piVar3 = (int *)*piVar18;
code_r0x0c21d164:
              piVar3[2] = (int)piVar10;
            }
            if (piVar10 == (int *)0x0) {
              *(int **)(iVar1 + 0x264) = piVar3;
            }
            else {
              piVar9 = (int *)*piVar10;
              if (piVar18 == piVar9) {
                *piVar10 = (int)piVar3;
              }
              if (piVar18 != piVar9) {
                piVar10[1] = (int)piVar3;
              }
            }
            goto joined_r0x0c21d148;
          }
          if (piVar18 == (int *)0x0) {
            return 0;
          }
          bVar15 = true;
          cVar17 = '\0';
          uVar2 = 0xc21cfe1;
          func_0x0c1241d4(uRam0c21cfe0,0x318);
          piVar18 = piVar3;
        } while (bVar15 || cVar17 != in_OV);
        cVar17 = SBORROW4(unaff_r4,0xb3);
        *(undefined4 *)((int)piVar3 + -4) = uVar2;
        piVar18 = (int *)((int)piVar3 + -8);
        *piVar18 = (int)unaff_r7;
        iVar1 = func_0x0c144ff4();
        if (iVar1 == 0) {
          return 0;
        }
        bVar15 = true;
        cVar14 = '\0';
        uVar2 = 0xc21cffd;
        func_0x0c1241d4(uRam0c21cffc,0x31d);
        if (bVar15 || cVar14 != cVar17) {
code_r0x0c21d098:
          return *piVar18 * iRam0c21d0c0 + piVar18[2];
        }
        in_OV = SBORROW4(unaff_r4,0xb3);
        *(undefined4 *)((int)piVar3 + -0xc) = uVar2;
        unaff_r7 = (int *)((int)piVar3 + -0x10);
        *unaff_r7 = (int)piVar18;
        iVar1 = func_0x0c144f94();
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = 0;
        uVar16 = 1;
        cVar17 = '\0';
        uVar2 = 0xc21d019;
        uVar20 = func_0x0c1241d4(uRam0c21d018,0x327);
        puVar8 = unaff_r7;
      } while( true );
    }
    ppuVar12 = &puStack_18;
code_r0x0c21cf78:
    iVar1 = func_0x0c129960(ppuVar12);
    if (iVar1 != 0) {
      return -iVar1;
    }
    iVar1 = func_0x0c129998(ppuVar12,1);
    unaff_r4 = iVar1;
  }
  else {
    cVar17 = SBORROW4(unaff_r4,0xb3);
    iVar1 = func_0x0c129b70();
    if (iVar1 == 0) {
      return 0;
    }
    bVar15 = true;
    cVar14 = '\0';
    func_0x0c1241d4(uRam0c21ce14,0x166);
    if (bVar15 || cVar14 != cVar17) {
code_r0x0c21cec0:
      ppuVar12 = (undefined1 **)&stack0xfffffff8;
      bVar15 = true;
      cVar14 = '\0';
      func_0x0c1241d4(uRam0c21cecc,0x1b9);
      if (bVar15 || cVar14 != cVar17) goto code_r0x0c21cf78;
      cVar17 = SBORROW4(unaff_r4,0xb3);
      iVar1 = func_0x0c129b7c();
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      cVar17 = SBORROW4(unaff_r4,0xb3);
      iVar1 = func_0x0c144f5c();
      if (iVar1 == 0) {
        return 0;
      }
      bVar15 = true;
      cVar14 = '\0';
      uVar13 = 0xc21ce31;
      uVar2 = func_0x0c1241d4(uRam0c21ce30,0x17a);
      if (!bVar15 && cVar14 == cVar17) {
        puStack_18 = &stack0xfffffff0;
        uStack_14 = uVar13;
        iVar1 = func_0x0c129bc4(uVar2,0);
        return -iVar1;
      }
    }
    ppuVar12 = (undefined1 **)&stack0xfffffff0;
    bVar15 = true;
    cVar14 = '\0';
    uVar2 = 0xc21cee9;
    uVar19 = func_0x0c1241d4(uRam0c21cee8,0x1bf);
    iVar1 = (int)uVar19;
    if (!bVar15 && cVar14 == cVar17) {
      puStack_18 = (undefined1 *)ppuVar12;
      uStack_14 = uVar2;
      iVar1 = func_0x0c12a2dc(iVar1,0,(int)((ulonglong)uVar19 >> 0x20));
      if (iVar1 != 0) {
        piVar3 = (int *)func_0x0c124610();
        return -*piVar3;
      }
      return 0;
    }
  }
  if ((iVar1 == 0) && (unaff_r4 = func_0x0c1299bc(unaff_r5,ppuVar12), unaff_r4 == 0)) {
    unaff_r4 = func_0x0c129984(ppuVar12);
    if (unaff_r4 == 0) {
      return 0;
    }
    func_0x0c1299ec(unaff_r5);
  }
  func_0x0c129984(ppuVar12);
  return -unaff_r4;
code_r0x0c21d0e0:
  do {
    piVar9 = piVar3;
    piVar3 = (int *)*piVar9;
  } while ((int *)*piVar9 != (int *)0x0);
  piVar3 = (int *)piVar9[1];
  piVar10 = (int *)piVar9[2];
  iVar11 = piVar9[3];
  if (piVar3 != (int *)0x0) {
    piVar3[2] = (int)piVar10;
  }
  if (piVar10 == (int *)0x0) {
    *(int **)(iVar1 + 0x264) = piVar3;
  }
  else {
    piVar6 = (int *)*piVar10;
    if (piVar9 == piVar6) {
      *piVar10 = (int)piVar3;
    }
    if (piVar9 != piVar6) {
      piVar10[1] = (int)piVar3;
    }
  }
  if (piVar18 == (int *)piVar9[2]) {
    piVar10 = piVar9;
  }
  iVar4 = piVar18[1];
  iVar5 = piVar18[2];
  iVar7 = piVar18[3];
  *piVar9 = *piVar18;
  piVar9[1] = iVar4;
  piVar9[2] = iVar5;
  piVar9[3] = iVar7;
  puVar8 = (undefined4 *)piVar18[2];
  if (puVar8 == (undefined4 *)0x0) {
    *(int **)(iVar1 + 0x264) = piVar9;
  }
  else {
    piVar6 = (int *)*puVar8;
    if (piVar18 == piVar6) {
      *puVar8 = piVar9;
    }
    if (piVar18 != piVar6) {
      puVar8[1] = piVar9;
    }
  }
  *(int **)(*piVar18 + 8) = piVar9;
  piVar6 = piVar10;
  if (piVar18[1] != 0) {
    *(int **)(piVar18[1] + 8) = piVar9;
  }
  for (; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[2]) {
  }
joined_r0x0c21d148:
  if (iVar11 == 0) {
    piVar9 = piVar10;
    if (piVar3 != (int *)0x0) goto code_r0x0c21d1b2;
    do {
      piVar10 = *(int **)(iVar1 + 0x264);
      if (piVar10 == piVar3) {
joined_r0x0c21d216:
        if (piVar10 != (int *)0x0) {
          piVar10[3] = 0;
        }
        goto code_r0x0c21d14a;
      }
      piVar10 = (int *)*piVar9;
      if (piVar10 == piVar3) {
        piVar10 = (int *)piVar9[1];
        if (piVar10[3] == 1) {
          piVar10[3] = 0;
          piVar3 = (int *)piVar9[1];
          piVar9[3] = 1;
          iVar11 = *piVar3;
          piVar9[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar9;
          }
          puVar8 = (undefined4 *)piVar9[2];
          piVar3[2] = (int)puVar8;
          if (puVar8 == (undefined4 *)0x0) {
            *(int **)(iVar1 + 0x264) = piVar3;
          }
          else {
            piVar10 = (int *)*puVar8;
            if (piVar10 == piVar9) {
              *puVar8 = piVar3;
            }
            if (piVar10 != piVar9) {
              puVar8[1] = piVar3;
            }
          }
          *piVar3 = (int)piVar9;
          piVar10 = (int *)piVar9[1];
          piVar9[2] = (int)piVar3;
        }
        iVar11 = *piVar10;
        if ((iVar11 == 0) || (*(int *)(iVar11 + 0xc) == 0)) {
          if ((piVar10[1] == 0) || (*(int *)(piVar10[1] + 0xc) == 0)) goto code_r0x0c21d1a8;
        }
        else if ((piVar10[1] == 0) || (*(int *)(piVar10[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar11 + 0xc) = 0;
          iVar4 = *piVar10;
          piVar10[3] = 1;
          iVar11 = *(int *)(iVar4 + 4);
          *piVar10 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar10;
          }
          piVar3 = (int *)piVar10[2];
          *(int **)(iVar4 + 8) = piVar3;
          if (piVar3 == (int *)0x0) {
            *(int *)(iVar1 + 0x264) = iVar4;
          }
          else {
            piVar6 = (int *)*piVar3;
            if (piVar10 == piVar6) {
              *piVar3 = iVar4;
            }
            if (piVar10 != piVar6) {
              piVar3[1] = iVar4;
            }
          }
          *(int **)(iVar4 + 4) = piVar10;
          piVar10[2] = iVar4;
          piVar10 = (int *)piVar9[1];
        }
        piVar10[3] = piVar9[3];
        piVar9[3] = 0;
        if (piVar10[1] != 0) {
          *(undefined4 *)(piVar10[1] + 0xc) = 0;
        }
        piVar3 = (int *)piVar9[1];
        iVar11 = *piVar3;
        piVar9[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar9;
        }
        puVar8 = (undefined4 *)piVar9[2];
        piVar3[2] = (int)puVar8;
        if (puVar8 == (undefined4 *)0x0) {
          *(int **)(iVar1 + 0x264) = piVar3;
        }
        else {
          piVar10 = (int *)*puVar8;
          if (piVar10 == piVar9) {
            *puVar8 = piVar3;
          }
          if (piVar10 != piVar9) {
            puVar8[1] = piVar3;
          }
        }
        *piVar3 = (int)piVar9;
        piVar9[2] = (int)piVar3;
        piVar10 = *(int **)(iVar1 + 0x264);
        goto joined_r0x0c21d216;
      }
      if (piVar10[3] == 1) {
        piVar10[3] = 0;
        iVar11 = *piVar9;
        piVar9[3] = 1;
        iVar4 = *(int *)(iVar11 + 4);
        *piVar9 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar9;
        }
        piVar3 = (int *)piVar9[2];
        *(int **)(iVar11 + 8) = piVar3;
        if (piVar3 == (int *)0x0) {
          *(int *)(iVar1 + 0x264) = iVar11;
        }
        else {
          piVar10 = (int *)*piVar3;
          if (piVar10 == piVar9) {
            *piVar3 = iVar11;
          }
          if (piVar10 != piVar9) {
            piVar3[1] = iVar11;
          }
        }
        *(int **)(iVar11 + 4) = piVar9;
        piVar10 = (int *)*piVar9;
        piVar9[2] = iVar11;
      }
      iVar11 = *piVar10;
      if ((iVar11 != 0) && (*(int *)(iVar11 + 0xc) != 0)) {
code_r0x0c21d2c8:
        piVar10[3] = piVar9[3];
        piVar9[3] = 0;
        if (*piVar10 != 0) {
          *(undefined4 *)(*piVar10 + 0xc) = 0;
        }
        iVar4 = *piVar9;
        iVar11 = *(int *)(iVar4 + 4);
        *piVar9 = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar9;
        }
        piVar3 = (int *)piVar9[2];
        *(int **)(iVar4 + 8) = piVar3;
        if (piVar3 == (int *)0x0) {
          *(int *)(iVar1 + 0x264) = iVar4;
        }
        else {
          piVar10 = (int *)*piVar3;
          if (piVar9 == piVar10) {
            *piVar3 = iVar4;
          }
          if (piVar9 != piVar10) {
            piVar3[1] = iVar4;
          }
        }
        *(int **)(iVar4 + 4) = piVar9;
        piVar9[2] = iVar4;
        piVar10 = *(int **)(iVar1 + 0x264);
        goto joined_r0x0c21d216;
      }
      iVar4 = piVar10[1];
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) != 0)) {
        if ((iVar11 == 0) || (*(int *)(iVar11 + 0xc) == 0)) {
          *(undefined4 *)(iVar4 + 0xc) = 0;
          piVar10[3] = 1;
          piVar3 = (int *)piVar10[1];
          iVar11 = *piVar3;
          piVar10[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar10;
          }
          puVar8 = (undefined4 *)piVar10[2];
          piVar3[2] = (int)puVar8;
          if (puVar8 == (undefined4 *)0x0) {
            *(int **)(iVar1 + 0x264) = piVar3;
          }
          else {
            piVar6 = (int *)*puVar8;
            if (piVar10 == piVar6) {
              *puVar8 = piVar3;
            }
            if (piVar10 != piVar6) {
              puVar8[1] = piVar3;
            }
          }
          *piVar3 = (int)piVar10;
          piVar10[2] = (int)piVar3;
          piVar10 = (int *)*piVar9;
        }
        goto code_r0x0c21d2c8;
      }
code_r0x0c21d1a8:
      piVar10[3] = 1;
      piVar10 = (int *)piVar9[2];
      piVar3 = piVar9;
code_r0x0c21d1b2:
      piVar9 = piVar10;
    } while (piVar3[3] == 0);
    piVar3[3] = 0;
  }
code_r0x0c21d14a:
  func_0x0c21eb40(*(undefined4 *)(iVar1 + 0x268),piVar18[8]);
  iVar1 = func_0x0c21e150(piVar18);
  return iVar1;
}

