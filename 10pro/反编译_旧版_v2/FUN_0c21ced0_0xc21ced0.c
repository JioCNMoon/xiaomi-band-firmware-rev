// FUN_0c21ced0 @ 0xc21ced0  (FUN_0c3a2658)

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

int FUN_0c21ced0(void)

{
  undefined8 uVar1;
  int iVar2;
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
  int *piVar10;
  undefined4 unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int iVar11;
  undefined4 uVar12;
  char cVar13;
  char cVar14;
  char in_OV;
  bool bVar15;
  undefined1 uVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined1 auStack_30 [8];
  int iStack_28;
  int iStack_18;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  piVar17 = (int *)&stack0xfffffff8;
  iVar2 = func_0x0c12a3ec();
  if (iVar2 == 0) {
    return 0;
  }
  bVar15 = true;
  cVar13 = '\0';
  iVar2 = func_0x0c124180(0x2cb3dd54,0x284);
  if (bVar15 || cVar13 != in_OV) goto LAB_0c21cf94;
  piVar10 = &iStack_18;
  iStack_18 = in_r3;
  do {
    iVar3 = func_0x0c12a358(iVar2);
    cVar13 = SCARRY4(iVar3,1);
    in_r3 = iVar3 + 1;
    if (in_r3 != 0) {
      if (iVar3 == 0) {
        return 0;
      }
      break;
    }
    piVar17 = (int *)func_0x0c1245bc();
    in_r3 = *piVar17;
    cVar13 = SBORROW4(in_r3,4);
  } while (in_r3 == 4);
  iVar3 = 0;
  uVar16 = true;
  cVar14 = '\0';
  iVar11 = 0xc21cf19;
  uVar18 = func_0x0c124180(0x2cb3dd54,0x290);
  unaff_r4 = iVar2;
  if (!(bool)uVar16 && cVar14 == cVar13) {
    iStack_28 = iVar2;
    iVar2 = func_0x0c12990c(auStack_30);
    if (iVar2 != 0) {
      return -iVar2;
    }
    iVar2 = func_0x0c129944(auStack_30,1);
    if ((iVar2 == 0) && (iVar2 = func_0x0c129968((int)uVar18,auStack_30), iVar2 == 0)) {
      iVar2 = func_0x0c129930(auStack_30);
      if (iVar2 == 0) {
        return 0;
      }
      func_0x0c129998((int)uVar18);
    }
    func_0x0c129930(auStack_30);
    return -iVar2;
  }
  do {
    if ((bool)uVar16 || cVar14 != cVar13) goto LAB_0c21d070;
    piVar10[-1] = iVar11;
    piVar10[-2] = unaff_r9;
    piVar10[-3] = unaff_r8;
    piVar10[-4] = (int)piVar10;
    *(undefined8 *)(piVar10 + -6) = uVar1;
    piVar10[-7] = unaff_r4;
    piVar10[-0xd] = 0xc21cfdf;
    piVar10[-0xe] = (int)(piVar10 + -0xc);
    piVar10[-0xf] = iVar3;
    unaff_r8 = in_r3;
    piVar17 = piVar10 + -0x14;
    uVar1 = uVar18;
    do {
      iVar2 = _z(1,piVar17);
      if (iVar2 == 0) goto code_r0x0c21d044;
      iVar11 = 0xc21d06b;
      uVar18 = func_0x0c124180(0x2cb3dd84,0x21,0);
      cVar13 = SBORROW4(in_r3,0x9a);
      in_r3 = in_r3 + -0x9a;
      cVar14 = in_r3 < 0;
      uVar16 = in_r3 == 0;
      unaff_r4 = iVar3;
      piVar10 = piVar17;
LAB_0c21d070:
      iVar3 = unaff_r4;
      iVar2 = (int)((ulonglong)uVar18 >> 0x20);
      piVar17 = (int *)uVar18;
      if (!(bool)uVar16 && cVar14 == cVar13) {
        *(int *)((int)piVar10 + -4) = iVar11;
        *(int *)((int)piVar10 + -8) = unaff_r8;
        *(int **)((int)piVar10 + -0xc) = piVar10;
        *(undefined8 *)((int)piVar10 + -0x14) = uVar1;
        *(int *)((int)piVar10 + -0x18) = iVar3;
        piVar10 = (int *)piVar17[1];
        if ((int *)*piVar17 == (int *)0x0) {
          piVar9 = (int *)piVar17[2];
          iVar3 = piVar17[3];
          if (piVar10 != (int *)0x0) goto LAB_0c21d110;
        }
        else {
          if (piVar10 != (int *)0x0) goto LAB_0c21d08c;
          piVar9 = (int *)piVar17[2];
          iVar3 = piVar17[3];
          piVar10 = (int *)*piVar17;
LAB_0c21d110:
          piVar10[2] = (int)piVar9;
        }
        if (piVar9 == (int *)0x0) {
          *(int **)(iVar2 + 0x264) = piVar10;
        }
        else {
          piVar8 = (int *)*piVar9;
          if (piVar17 == piVar8) {
            *piVar9 = (int)piVar10;
          }
          if (piVar17 != piVar8) {
            piVar9[1] = (int)piVar10;
          }
        }
        goto joined_r0x0c21d0f4;
      }
      if (piVar17 == (int *)0x0) {
        return 0;
      }
      bVar15 = true;
      cVar14 = '\0';
      uVar12 = 0xc21cf8d;
      func_0x0c124180(0x2cb3dd54,0x318);
      piVar17 = piVar10;
    } while (bVar15 || cVar14 != cVar13);
    in_OV = SBORROW4(iVar3,0xb3);
    *(undefined4 *)((int)piVar10 + -4) = uVar12;
    piVar17 = (int *)((int)piVar10 + -8);
    *piVar17 = (int)piVar10;
    unaff_r4 = iVar3;
LAB_0c21cf94:
    iVar2 = func_0x0c144fa0();
    if (iVar2 == 0) {
      return 0;
    }
    bVar15 = true;
    cVar13 = '\0';
    iVar2 = 0xc21cfa9;
    func_0x0c124180(0x2cb3dd54,0x31d);
    if (bVar15 || cVar13 != in_OV) {
code_r0x0c21d044:
      return *piVar17 * 1000000000 + piVar17[2];
    }
    cVar13 = SBORROW4(unaff_r4,0xb3);
    piVar17[-1] = iVar2;
    piVar10 = piVar17 + -2;
    *piVar10 = (int)piVar17;
    iVar2 = KZp();
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = 0;
    uVar16 = 1;
    cVar14 = '\0';
    iVar11 = 0xc21cfc5;
    uVar18 = func_0x0c124180(0x2cb3dd54,0x327);
  } while( true );
LAB_0c21d08c:
  do {
    piVar8 = piVar10;
    piVar10 = (int *)*piVar8;
  } while ((int *)*piVar8 != (int *)0x0);
  piVar10 = (int *)piVar8[1];
  piVar9 = (int *)piVar8[2];
  iVar3 = piVar8[3];
  if (piVar10 != (int *)0x0) {
    piVar10[2] = (int)piVar9;
  }
  if (piVar9 == (int *)0x0) {
    *(int **)(iVar2 + 0x264) = piVar10;
  }
  else {
    piVar5 = (int *)*piVar9;
    if (piVar8 == piVar5) {
      *piVar9 = (int)piVar10;
    }
    if (piVar8 != piVar5) {
      piVar9[1] = (int)piVar10;
    }
  }
  if (piVar17 == (int *)piVar8[2]) {
    piVar9 = piVar8;
  }
  iVar11 = piVar17[1];
  iVar4 = piVar17[2];
  iVar6 = piVar17[3];
  *piVar8 = *piVar17;
  piVar8[1] = iVar11;
  piVar8[2] = iVar4;
  piVar8[3] = iVar6;
  puVar7 = (undefined4 *)piVar17[2];
  if (puVar7 == (undefined4 *)0x0) {
    *(int **)(iVar2 + 0x264) = piVar8;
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
joined_r0x0c21d0f4:
  if (iVar3 == 0) {
    piVar8 = piVar9;
    if (piVar10 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar9 = *(int **)(iVar2 + 0x264);
      if (piVar9 == piVar10) {
joined_r0x0c21d1c2:
        if (piVar9 != (int *)0x0) {
          piVar9[3] = 0;
        }
        goto LAB_0c21d0f6;
      }
      piVar9 = (int *)*piVar8;
      if (piVar9 == piVar10) {
        piVar9 = (int *)piVar8[1];
        if (piVar9[3] == 1) {
          piVar9[3] = 0;
          piVar10 = (int *)piVar8[1];
          piVar8[3] = 1;
          iVar3 = *piVar10;
          piVar8[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar8;
          }
          puVar7 = (undefined4 *)piVar8[2];
          piVar10[2] = (int)puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x264) = piVar10;
          }
          else {
            piVar9 = (int *)*puVar7;
            if (piVar9 == piVar8) {
              *puVar7 = piVar10;
            }
            if (piVar9 != piVar8) {
              puVar7[1] = piVar10;
            }
          }
          *piVar10 = (int)piVar8;
          piVar9 = (int *)piVar8[1];
          piVar8[2] = (int)piVar10;
        }
        iVar3 = *piVar9;
        if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) == 0)) {
          if ((piVar9[1] == 0) || (*(int *)(piVar9[1] + 0xc) == 0)) goto LAB_0c21d154;
        }
        else if ((piVar9[1] == 0) || (*(int *)(piVar9[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar3 + 0xc) = 0;
          iVar11 = *piVar9;
          piVar9[3] = 1;
          iVar3 = *(int *)(iVar11 + 4);
          *piVar9 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar9;
          }
          piVar10 = (int *)piVar9[2];
          *(int **)(iVar11 + 8) = piVar10;
          if (piVar10 == (int *)0x0) {
            *(int *)(iVar2 + 0x264) = iVar11;
          }
          else {
            piVar5 = (int *)*piVar10;
            if (piVar9 == piVar5) {
              *piVar10 = iVar11;
            }
            if (piVar9 != piVar5) {
              piVar10[1] = iVar11;
            }
          }
          *(int **)(iVar11 + 4) = piVar9;
          piVar9[2] = iVar11;
          piVar9 = (int *)piVar8[1];
        }
        piVar9[3] = piVar8[3];
        piVar8[3] = 0;
        if (piVar9[1] != 0) {
          *(undefined4 *)(piVar9[1] + 0xc) = 0;
        }
        piVar10 = (int *)piVar8[1];
        iVar3 = *piVar10;
        piVar8[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar8;
        }
        puVar7 = (undefined4 *)piVar8[2];
        piVar10[2] = (int)puVar7;
        if (puVar7 == (undefined4 *)0x0) {
          *(int **)(iVar2 + 0x264) = piVar10;
        }
        else {
          piVar9 = (int *)*puVar7;
          if (piVar9 == piVar8) {
            *puVar7 = piVar10;
          }
          if (piVar9 != piVar8) {
            puVar7[1] = piVar10;
          }
        }
        *piVar10 = (int)piVar8;
        piVar8[2] = (int)piVar10;
        piVar9 = *(int **)(iVar2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (piVar9[3] == 1) {
        piVar9[3] = 0;
        iVar3 = *piVar8;
        piVar8[3] = 1;
        iVar11 = *(int *)(iVar3 + 4);
        *piVar8 = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar8;
        }
        piVar10 = (int *)piVar8[2];
        *(int **)(iVar3 + 8) = piVar10;
        if (piVar10 == (int *)0x0) {
          *(int *)(iVar2 + 0x264) = iVar3;
        }
        else {
          piVar9 = (int *)*piVar10;
          if (piVar9 == piVar8) {
            *piVar10 = iVar3;
          }
          if (piVar9 != piVar8) {
            piVar10[1] = iVar3;
          }
        }
        *(int **)(iVar3 + 4) = piVar8;
        piVar9 = (int *)*piVar8;
        piVar8[2] = iVar3;
      }
      iVar3 = *piVar9;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
LAB_0c21d274:
        piVar9[3] = piVar8[3];
        piVar8[3] = 0;
        if (*piVar9 != 0) {
          *(undefined4 *)(*piVar9 + 0xc) = 0;
        }
        iVar11 = *piVar8;
        iVar3 = *(int *)(iVar11 + 4);
        *piVar8 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar8;
        }
        piVar10 = (int *)piVar8[2];
        *(int **)(iVar11 + 8) = piVar10;
        if (piVar10 == (int *)0x0) {
          *(int *)(iVar2 + 0x264) = iVar11;
        }
        else {
          piVar9 = (int *)*piVar10;
          if (piVar8 == piVar9) {
            *piVar10 = iVar11;
          }
          if (piVar8 != piVar9) {
            piVar10[1] = iVar11;
          }
        }
        *(int **)(iVar11 + 4) = piVar8;
        piVar8[2] = iVar11;
        piVar9 = *(int **)(iVar2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      iVar11 = piVar9[1];
      if ((iVar11 != 0) && (*(int *)(iVar11 + 0xc) != 0)) {
        if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) == 0)) {
          *(undefined4 *)(iVar11 + 0xc) = 0;
          piVar9[3] = 1;
          piVar10 = (int *)piVar9[1];
          iVar3 = *piVar10;
          piVar9[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar9;
          }
          puVar7 = (undefined4 *)piVar9[2];
          piVar10[2] = (int)puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x264) = piVar10;
          }
          else {
            piVar5 = (int *)*puVar7;
            if (piVar9 == piVar5) {
              *puVar7 = piVar10;
            }
            if (piVar9 != piVar5) {
              puVar7[1] = piVar10;
            }
          }
          *piVar10 = (int)piVar9;
          piVar9[2] = (int)piVar10;
          piVar9 = (int *)*piVar8;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      piVar9[3] = 1;
      piVar9 = (int *)piVar8[2];
      piVar10 = piVar8;
LAB_0c21d15e:
      piVar8 = piVar9;
    } while (piVar10[3] == 0);
    piVar10[3] = 0;
  }
LAB_0c21d0f6:
  func_0x0c21eaec(*(undefined4 *)(iVar2 + 0x268),piVar17[8]);
  iVar2 = func_0x0c21e0fc(piVar17);
  return iVar2;
}


