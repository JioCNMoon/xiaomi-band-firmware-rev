/* YHR @ 0xc21cf1c */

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

int YHR(void)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int in_r3;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int unaff_r4;
  int *piVar11;
  undefined4 unaff_r5;
  int *piVar12;
  undefined4 unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 uVar13;
  char in_NG;
  char cVar14;
  undefined1 in_ZR;
  char in_OV;
  bool bVar15;
  undefined1 uVar16;
  char cVar17;
  undefined8 uVar18;
  undefined1 auStack_30 [8];
  int iStack_28;
  int iStack_18;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  func_0x0c1241d4();
  if ((bool)in_ZR || in_NG != in_OV) {
    piVar4 = (int *)func_0x0c1299ec();
    piVar12 = (int *)register0x00000054;
    goto code_r0x0c21cfd0;
  }
  cVar17 = SBORROW4(unaff_r4,0xb3);
  piVar12 = (int *)&stack0xfffffff8;
  iVar2 = func_0x0c12a440();
  if (iVar2 == 0) {
    return 0;
  }
  bVar15 = true;
  cVar14 = '\0';
  iVar2 = func_0x0c1241d4(uRam0c21cf3c,0x284);
  if (bVar15 || cVar14 != cVar17) goto code_r0x0c21cfe8;
  piVar4 = &iStack_18;
  iStack_18 = in_r3;
  do {
    iVar3 = func_0x0c12a3ac(iVar2);
    in_OV = SCARRY4(iVar3,1);
    in_r3 = iVar3 + 1;
    if (in_r3 != 0) {
      if (iVar3 == 0) {
        return 0;
      }
      break;
    }
    piVar12 = (int *)func_0x0c124610();
    in_r3 = *piVar12;
    in_OV = SBORROW4(in_r3,4);
  } while (in_r3 == 4);
  unaff_r4 = 0;
  uVar16 = true;
  cVar17 = '\0';
  iVar3 = 0xc21cf6d;
  uVar18 = func_0x0c1241d4(uRam0c21cf6c,0x290);
  if (!(bool)uVar16 && cVar17 == in_OV) {
    iStack_28 = iVar2;
    iVar2 = func_0x0c129960(auStack_30);
    if (iVar2 != 0) {
      return -iVar2;
    }
    iVar2 = func_0x0c129998(auStack_30,1);
    if ((iVar2 == 0) && (iVar2 = func_0x0c1299bc((int)uVar18,auStack_30), iVar2 == 0)) {
      iVar2 = func_0x0c129984(auStack_30);
      if (iVar2 == 0) {
        return 0;
      }
      func_0x0c1299ec((int)uVar18);
    }
    func_0x0c129984(auStack_30);
    return -iVar2;
  }
  do {
    unaff_r7 = piVar4;
    if ((bool)uVar16 || cVar17 != in_OV) goto code_r0x0c21d0c4;
    piVar4[-1] = iVar3;
    piVar4[-2] = unaff_r9;
    piVar4[-3] = unaff_r8;
    piVar4[-4] = (int)piVar4;
    *(undefined8 *)(piVar4 + -6) = uVar1;
    piVar4[-7] = iVar2;
    piVar4[-0xd] = 0xc21d033;
    piVar4[-0xe] = (int)(piVar4 + -0xc);
    piVar4[-0xf] = unaff_r4;
    piVar12 = piVar4 + -0x14;
    unaff_r8 = in_r3;
    uVar1 = uVar18;
    do {
      iVar2 = func_0x0c142034(1,piVar12);
      if (iVar2 == 0) goto code_r0x0c21d098;
      iVar3 = 0xc21d0bf;
      uVar18 = func_0x0c1241d4(uRam0c21d0c4,0x21,0);
      in_OV = SBORROW4(in_r3,0x9a);
      in_r3 = in_r3 + -0x9a;
      cVar17 = in_r3 < 0;
      uVar16 = in_r3 == 0;
      iVar2 = unaff_r4;
      unaff_r7 = piVar12;
code_r0x0c21d0c4:
      iVar5 = (int)((ulonglong)uVar18 >> 0x20);
      piVar4 = (int *)uVar18;
      unaff_r4 = iVar2;
      piVar12 = unaff_r7;
      if (!(bool)uVar16 && cVar17 == in_OV) {
        *(int *)((int)unaff_r7 + -4) = iVar3;
        *(int *)((int)unaff_r7 + -8) = unaff_r8;
        *(int **)((int)unaff_r7 + -0xc) = unaff_r7;
        *(undefined8 *)((int)unaff_r7 + -0x14) = uVar1;
        *(int *)((int)unaff_r7 + -0x18) = iVar2;
        piVar12 = (int *)piVar4[1];
        if ((int *)*piVar4 == (int *)0x0) {
          piVar11 = (int *)piVar4[2];
          iVar2 = piVar4[3];
          if (piVar12 != (int *)0x0) goto code_r0x0c21d164;
        }
        else {
          if (piVar12 != (int *)0x0) goto code_r0x0c21d0e0;
          piVar11 = (int *)piVar4[2];
          iVar2 = piVar4[3];
          piVar12 = (int *)*piVar4;
code_r0x0c21d164:
          piVar12[2] = (int)piVar11;
        }
        if (piVar11 == (int *)0x0) {
          *(int **)(iVar5 + 0x264) = piVar12;
        }
        else {
          piVar10 = (int *)*piVar11;
          if (piVar4 == piVar10) {
            *piVar11 = (int)piVar12;
          }
          if (piVar4 != piVar10) {
            piVar11[1] = (int)piVar12;
          }
        }
        goto joined_r0x0c21d148;
      }
code_r0x0c21cfd0:
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      bVar15 = true;
      cVar17 = '\0';
      uVar13 = 0xc21cfe1;
      func_0x0c1241d4(uRam0c21cfe0,0x318);
    } while (bVar15 || cVar17 != in_OV);
    cVar17 = SBORROW4(unaff_r4,0xb3);
    *(undefined4 *)((int)piVar12 + -4) = uVar13;
    piVar12 = (int *)((int)piVar12 + -8);
    *piVar12 = (int)unaff_r7;
code_r0x0c21cfe8:
    iVar2 = unaff_r4;
    iVar3 = func_0x0c144ff4();
    if (iVar3 == 0) {
      return 0;
    }
    bVar15 = true;
    cVar14 = '\0';
    iVar3 = 0xc21cffd;
    func_0x0c1241d4(uRam0c21cffc,0x31d);
    if (bVar15 || cVar14 != cVar17) {
code_r0x0c21d098:
      return *piVar12 * iRam0c21d0c0 + piVar12[2];
    }
    in_OV = SBORROW4(iVar2,0xb3);
    piVar12[-1] = iVar3;
    piVar4 = piVar12 + -2;
    *piVar4 = (int)piVar12;
    iVar3 = func_0x0c144f94();
    if (iVar3 == 0) {
      return 0;
    }
    unaff_r4 = 0;
    uVar16 = 1;
    cVar17 = '\0';
    iVar3 = 0xc21d019;
    uVar18 = func_0x0c1241d4(uRam0c21d018,0x327);
  } while( true );
code_r0x0c21d0e0:
  do {
    piVar10 = piVar12;
    piVar12 = (int *)*piVar10;
  } while ((int *)*piVar10 != (int *)0x0);
  piVar12 = (int *)piVar10[1];
  piVar11 = (int *)piVar10[2];
  iVar2 = piVar10[3];
  if (piVar12 != (int *)0x0) {
    piVar12[2] = (int)piVar11;
  }
  if (piVar11 == (int *)0x0) {
    *(int **)(iVar5 + 0x264) = piVar12;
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
  if (piVar4 == (int *)piVar10[2]) {
    piVar11 = piVar10;
  }
  iVar3 = piVar4[1];
  iVar6 = piVar4[2];
  iVar8 = piVar4[3];
  *piVar10 = *piVar4;
  piVar10[1] = iVar3;
  piVar10[2] = iVar6;
  piVar10[3] = iVar8;
  puVar9 = (undefined4 *)piVar4[2];
  if (puVar9 == (undefined4 *)0x0) {
    *(int **)(iVar5 + 0x264) = piVar10;
  }
  else {
    piVar7 = (int *)*puVar9;
    if (piVar4 == piVar7) {
      *puVar9 = piVar10;
    }
    if (piVar4 != piVar7) {
      puVar9[1] = piVar10;
    }
  }
  *(int **)(*piVar4 + 8) = piVar10;
  piVar7 = piVar11;
  if (piVar4[1] != 0) {
    *(int **)(piVar4[1] + 8) = piVar10;
  }
  for (; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[2]) {
  }
joined_r0x0c21d148:
  if (iVar2 == 0) {
    piVar10 = piVar11;
    if (piVar12 != (int *)0x0) goto code_r0x0c21d1b2;
    do {
      piVar11 = *(int **)(iVar5 + 0x264);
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
          iVar2 = *piVar12;
          piVar10[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar10;
          }
          puVar9 = (undefined4 *)piVar10[2];
          piVar12[2] = (int)puVar9;
          if (puVar9 == (undefined4 *)0x0) {
            *(int **)(iVar5 + 0x264) = piVar12;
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
        iVar2 = *piVar11;
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          if ((piVar11[1] == 0) || (*(int *)(piVar11[1] + 0xc) == 0)) goto code_r0x0c21d1a8;
        }
        else if ((piVar11[1] == 0) || (*(int *)(piVar11[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar2 + 0xc) = 0;
          iVar3 = *piVar11;
          piVar11[3] = 1;
          iVar2 = *(int *)(iVar3 + 4);
          *piVar11 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar11;
          }
          piVar12 = (int *)piVar11[2];
          *(int **)(iVar3 + 8) = piVar12;
          if (piVar12 == (int *)0x0) {
            *(int *)(iVar5 + 0x264) = iVar3;
          }
          else {
            piVar7 = (int *)*piVar12;
            if (piVar11 == piVar7) {
              *piVar12 = iVar3;
            }
            if (piVar11 != piVar7) {
              piVar12[1] = iVar3;
            }
          }
          *(int **)(iVar3 + 4) = piVar11;
          piVar11[2] = iVar3;
          piVar11 = (int *)piVar10[1];
        }
        piVar11[3] = piVar10[3];
        piVar10[3] = 0;
        if (piVar11[1] != 0) {
          *(undefined4 *)(piVar11[1] + 0xc) = 0;
        }
        piVar12 = (int *)piVar10[1];
        iVar2 = *piVar12;
        piVar10[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar10;
        }
        puVar9 = (undefined4 *)piVar10[2];
        piVar12[2] = (int)puVar9;
        if (puVar9 == (undefined4 *)0x0) {
          *(int **)(iVar5 + 0x264) = piVar12;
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
        piVar11 = *(int **)(iVar5 + 0x264);
        goto joined_r0x0c21d216;
      }
      if (piVar11[3] == 1) {
        piVar11[3] = 0;
        iVar2 = *piVar10;
        piVar10[3] = 1;
        iVar3 = *(int *)(iVar2 + 4);
        *piVar10 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar10;
        }
        piVar12 = (int *)piVar10[2];
        *(int **)(iVar2 + 8) = piVar12;
        if (piVar12 == (int *)0x0) {
          *(int *)(iVar5 + 0x264) = iVar2;
        }
        else {
          piVar11 = (int *)*piVar12;
          if (piVar11 == piVar10) {
            *piVar12 = iVar2;
          }
          if (piVar11 != piVar10) {
            piVar12[1] = iVar2;
          }
        }
        *(int **)(iVar2 + 4) = piVar10;
        piVar11 = (int *)*piVar10;
        piVar10[2] = iVar2;
      }
      iVar2 = *piVar11;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
code_r0x0c21d2c8:
        piVar11[3] = piVar10[3];
        piVar10[3] = 0;
        if (*piVar11 != 0) {
          *(undefined4 *)(*piVar11 + 0xc) = 0;
        }
        iVar3 = *piVar10;
        iVar2 = *(int *)(iVar3 + 4);
        *piVar10 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar10;
        }
        piVar12 = (int *)piVar10[2];
        *(int **)(iVar3 + 8) = piVar12;
        if (piVar12 == (int *)0x0) {
          *(int *)(iVar5 + 0x264) = iVar3;
        }
        else {
          piVar11 = (int *)*piVar12;
          if (piVar10 == piVar11) {
            *piVar12 = iVar3;
          }
          if (piVar10 != piVar11) {
            piVar12[1] = iVar3;
          }
        }
        *(int **)(iVar3 + 4) = piVar10;
        piVar10[2] = iVar3;
        piVar11 = *(int **)(iVar5 + 0x264);
        goto joined_r0x0c21d216;
      }
      iVar3 = piVar11[1];
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          *(undefined4 *)(iVar3 + 0xc) = 0;
          piVar11[3] = 1;
          piVar12 = (int *)piVar11[1];
          iVar2 = *piVar12;
          piVar11[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar11;
          }
          puVar9 = (undefined4 *)piVar11[2];
          piVar12[2] = (int)puVar9;
          if (puVar9 == (undefined4 *)0x0) {
            *(int **)(iVar5 + 0x264) = piVar12;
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
  func_0x0c21eb40(*(undefined4 *)(iVar5 + 0x268),piVar4[8]);
  iVar2 = func_0x0c21e150(piVar4);
  return iVar2;
}

