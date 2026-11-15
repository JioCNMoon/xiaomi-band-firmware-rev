// FUN_0c21ceb4 @ 0xc21ceb4  (FUN_0c3a2658)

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

int FUN_0c21ceb4(void)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 *in_r3;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined1 *unaff_r4;
  int *piVar11;
  undefined4 unaff_r5;
  int *piVar12;
  undefined4 unaff_r6;
  undefined1 **ppuVar13;
  undefined1 *unaff_r8;
  int iVar14;
  undefined1 *unaff_r9;
  undefined1 **ppuVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  char cVar18;
  char cVar19;
  char in_OV;
  bool bVar20;
  undefined1 uVar21;
  undefined8 uVar22;
  undefined1 auStack_38 [8];
  undefined1 *puStack_30;
  undefined1 *puStack_20;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  ppuVar13 = (undefined1 **)&stack0xfffffff8;
  iVar2 = func_0x0c12a32c();
  if (iVar2 == 0) {
    return 0;
  }
  bVar20 = true;
  cVar18 = '\0';
  uVar16 = 0xc21cecd;
  func_0x0c124180(0x2cb3dd54,0x27e);
  if (bVar20 || cVar18 != in_OV) {
    piVar4 = (int *)func_0x0c129998();
    goto LAB_0c21cf7c;
  }
  cVar18 = SBORROW4((int)unaff_r4,0xb3);
  puStack_10 = (undefined1 *)ppuVar13;
  uStack_c = uVar16;
  iVar2 = func_0x0c12a3ec();
  if (iVar2 == 0) {
    return 0;
  }
  bVar20 = true;
  cVar19 = '\0';
  puVar3 = (undefined1 *)func_0x0c124180(0x2cb3dd54,0x284);
  ppuVar13 = &puStack_10;
  if (bVar20 || cVar19 != cVar18) goto LAB_0c21cf94;
  ppuVar15 = &puStack_20;
  puStack_20 = in_r3;
  do {
    iVar2 = func_0x0c12a358(puVar3);
    in_OV = SCARRY4(iVar2,1);
    in_r3 = (undefined1 *)(iVar2 + 1);
    if (in_r3 != (undefined1 *)0x0) {
      if (iVar2 == 0) {
        return 0;
      }
      break;
    }
    piVar4 = (int *)func_0x0c1245bc();
    in_r3 = (undefined1 *)*piVar4;
    in_OV = SBORROW4((int)in_r3,4);
  } while (in_r3 == (undefined1 *)0x4);
  unaff_r4 = (undefined1 *)0x0;
  uVar21 = true;
  cVar18 = '\0';
  puVar17 = (undefined1 *)0xc21cf19;
  uVar22 = func_0x0c124180(0x2cb3dd54,0x290);
  if (!(bool)uVar21 && cVar18 == in_OV) {
    puStack_30 = puVar3;
    iVar2 = func_0x0c12990c(auStack_38);
    if (iVar2 != 0) {
      return -iVar2;
    }
    iVar2 = func_0x0c129944(auStack_38,1);
    if ((iVar2 == 0) && (iVar2 = func_0x0c129968((int)uVar22,auStack_38), iVar2 == 0)) {
      iVar2 = func_0x0c129930(auStack_38);
      if (iVar2 == 0) {
        return 0;
      }
      func_0x0c129998((int)uVar22);
    }
    func_0x0c129930(auStack_38);
    return -iVar2;
  }
  do {
    ppuVar13 = ppuVar15;
    if ((bool)uVar21 || cVar18 != in_OV) goto LAB_0c21d070;
    ppuVar15[-1] = puVar17;
    ppuVar15[-2] = unaff_r9;
    ppuVar15[-3] = unaff_r8;
    ppuVar15[-4] = (undefined1 *)ppuVar15;
    *(undefined8 *)(ppuVar15 + -6) = uVar1;
    ppuVar15[-7] = puVar3;
    ppuVar15[-0xd] = (undefined1 *)0xc21cfdf;
    ppuVar15[-0xe] = (undefined1 *)(ppuVar15 + -0xc);
    ppuVar15[-0xf] = unaff_r4;
    ppuVar13 = ppuVar15 + -0x14;
    unaff_r8 = in_r3;
    uVar1 = uVar22;
    do {
      iVar2 = _z(1,ppuVar13);
      if (iVar2 == 0) goto code_r0x0c21d044;
      puVar17 = (undefined1 *)0xc21d06b;
      uVar22 = func_0x0c124180(0x2cb3dd84,0x21,0);
      in_OV = SBORROW4((int)in_r3,0x9a);
      in_r3 = in_r3 + -0x9a;
      cVar18 = (int)in_r3 < 0;
      uVar21 = in_r3 == (undefined1 *)0x0;
      puVar3 = unaff_r4;
LAB_0c21d070:
      iVar2 = (int)((ulonglong)uVar22 >> 0x20);
      piVar4 = (int *)uVar22;
      unaff_r4 = puVar3;
      if (!(bool)uVar21 && cVar18 == in_OV) {
        *(undefined1 **)((int)ppuVar13 + -4) = puVar17;
        *(undefined1 **)((int)ppuVar13 + -8) = unaff_r8;
        *(undefined1 ***)((int)ppuVar13 + -0xc) = ppuVar13;
        *(undefined8 *)((int)ppuVar13 + -0x14) = uVar1;
        *(undefined1 **)((int)ppuVar13 + -0x18) = puVar3;
        piVar12 = (int *)piVar4[1];
        if ((int *)*piVar4 == (int *)0x0) {
          piVar11 = (int *)piVar4[2];
          iVar14 = piVar4[3];
          if (piVar12 != (int *)0x0) goto LAB_0c21d110;
        }
        else {
          if (piVar12 != (int *)0x0) goto LAB_0c21d08c;
          piVar11 = (int *)piVar4[2];
          iVar14 = piVar4[3];
          piVar12 = (int *)*piVar4;
LAB_0c21d110:
          piVar12[2] = (int)piVar11;
        }
        if (piVar11 == (int *)0x0) {
          *(int **)(iVar2 + 0x264) = piVar12;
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
        goto joined_r0x0c21d0f4;
      }
LAB_0c21cf7c:
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      bVar20 = true;
      cVar18 = '\0';
      uVar16 = 0xc21cf8d;
      func_0x0c124180(0x2cb3dd54,0x318);
    } while (bVar20 || cVar18 != in_OV);
    cVar18 = SBORROW4((int)unaff_r4,0xb3);
    *(undefined4 *)((int)ppuVar13 + -4) = uVar16;
    *(undefined1 ***)((int)ppuVar13 + -8) = ppuVar13;
    ppuVar13 = (undefined1 **)((int)ppuVar13 + -8);
LAB_0c21cf94:
    puVar3 = unaff_r4;
    iVar2 = func_0x0c144fa0();
    if (iVar2 == 0) {
      return 0;
    }
    bVar20 = true;
    cVar19 = '\0';
    puVar17 = (undefined1 *)0xc21cfa9;
    func_0x0c124180(0x2cb3dd54,0x31d);
    if (bVar20 || cVar19 != cVar18) {
code_r0x0c21d044:
      return (int)*ppuVar13 * 1000000000 + ((int *)ppuVar13)[2];
    }
    in_OV = SBORROW4((int)puVar3,0xb3);
    ppuVar13[-1] = puVar17;
    ppuVar15 = ppuVar13 + -2;
    *ppuVar15 = (undefined1 *)ppuVar13;
    iVar2 = KZp();
    if (iVar2 == 0) {
      return 0;
    }
    unaff_r4 = (undefined1 *)0x0;
    uVar21 = 1;
    cVar18 = '\0';
    puVar17 = (undefined1 *)0xc21cfc5;
    uVar22 = func_0x0c124180(0x2cb3dd54,0x327);
  } while( true );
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
    *(int **)(iVar2 + 0x264) = piVar12;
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
  iVar5 = piVar4[1];
  iVar6 = piVar4[2];
  iVar8 = piVar4[3];
  *piVar10 = *piVar4;
  piVar10[1] = iVar5;
  piVar10[2] = iVar6;
  piVar10[3] = iVar8;
  puVar9 = (undefined4 *)piVar4[2];
  if (puVar9 == (undefined4 *)0x0) {
    *(int **)(iVar2 + 0x264) = piVar10;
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
joined_r0x0c21d0f4:
  if (iVar14 == 0) {
    piVar10 = piVar11;
    if (piVar12 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar11 = *(int **)(iVar2 + 0x264);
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
            *(int **)(iVar2 + 0x264) = piVar12;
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
            *(int *)(iVar2 + 0x264) = iVar5;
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
          *(int **)(iVar2 + 0x264) = piVar12;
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
        piVar11 = *(int **)(iVar2 + 0x264);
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
          *(int *)(iVar2 + 0x264) = iVar14;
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
          *(int *)(iVar2 + 0x264) = iVar5;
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
        piVar11 = *(int **)(iVar2 + 0x264);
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
            *(int **)(iVar2 + 0x264) = piVar12;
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
  func_0x0c21eaec(*(undefined4 *)(iVar2 + 0x268),piVar4[8]);
  iVar2 = func_0x0c21e0fc(piVar4);
  return iVar2;
}


