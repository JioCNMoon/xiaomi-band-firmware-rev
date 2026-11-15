// font_manager_set_base_path @ 0xc21ceec  (FUN_0c3a2658)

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

int font_manager_set_base_path(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  undefined4 unaff_r5;
  int *piVar11;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar12;
  char cVar13;
  undefined1 uVar14;
  bool bVar15;
  char cVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined1 auStack_28 [8];
  int iStack_20;
  undefined4 uStack_10;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  puVar8 = &uStack_10;
  uStack_10 = param_4;
  do {
    iVar2 = func_0x0c12a358(param_1);
    cVar16 = SCARRY4(iVar2,1);
    iVar5 = iVar2 + 1;
    if (iVar5 != 0) {
      if (iVar2 == 0) {
        return 0;
      }
      break;
    }
    piVar11 = (int *)func_0x0c1245bc();
    iVar5 = *piVar11;
    cVar16 = SBORROW4(iVar5,4);
  } while (iVar5 == 4);
  iVar2 = 0;
  uVar14 = true;
  cVar13 = '\0';
  uVar12 = 0xc21cf19;
  uVar18 = func_0x0c124180(0x2cb3dd54,0x290);
  if (!(bool)uVar14 && cVar13 == cVar16) {
    iStack_20 = param_1;
    iVar2 = func_0x0c12990c(auStack_28);
    if (iVar2 != 0) {
      return -iVar2;
    }
    iVar2 = func_0x0c129944(auStack_28,1);
    if ((iVar2 == 0) && (iVar2 = func_0x0c129968((int)uVar18,auStack_28), iVar2 == 0)) {
      iVar2 = func_0x0c129930(auStack_28);
      if (iVar2 == 0) {
        return 0;
      }
      func_0x0c129998((int)uVar18);
    }
    func_0x0c129930(auStack_28);
    return -iVar2;
  }
  do {
    piVar11 = puVar8;
    if ((bool)uVar14 || cVar13 != cVar16) goto LAB_0c21d070;
    puVar8[-1] = uVar12;
    puVar8[-2] = unaff_r9;
    puVar8[-3] = unaff_r8;
    puVar8[-4] = puVar8;
    *(undefined8 *)(puVar8 + -6) = uVar1;
    puVar8[-7] = param_1;
    puVar8[-0xd] = 0xc21cfdf;
    puVar8[-0xe] = puVar8 + -0xc;
    puVar8[-0xf] = iVar2;
    param_1 = iVar2;
    unaff_r8 = iVar5;
    piVar17 = puVar8 + -0x14;
    uVar1 = uVar18;
    do {
      iVar2 = _z(1,piVar17);
      if (iVar2 == 0) goto code_r0x0c21d044;
      uVar12 = 0xc21d06b;
      uVar18 = func_0x0c124180(0x2cb3dd84,0x21,0);
      cVar16 = SBORROW4(iVar5,0x9a);
      iVar5 = iVar5 + -0x9a;
      cVar13 = iVar5 < 0;
      uVar14 = iVar5 == 0;
      piVar11 = piVar17;
LAB_0c21d070:
      iVar2 = (int)((ulonglong)uVar18 >> 0x20);
      piVar17 = (int *)uVar18;
      if (!(bool)uVar14 && cVar13 == cVar16) {
        *(undefined4 *)((int)piVar11 + -4) = uVar12;
        *(int *)((int)piVar11 + -8) = unaff_r8;
        *(int **)((int)piVar11 + -0xc) = piVar11;
        *(undefined8 *)((int)piVar11 + -0x14) = uVar1;
        *(int *)((int)piVar11 + -0x18) = param_1;
        piVar11 = (int *)piVar17[1];
        if ((int *)*piVar17 == (int *)0x0) {
          piVar10 = (int *)piVar17[2];
          iVar5 = piVar17[3];
          if (piVar11 != (int *)0x0) goto LAB_0c21d110;
        }
        else {
          if (piVar11 != (int *)0x0) goto LAB_0c21d08c;
          piVar10 = (int *)piVar17[2];
          iVar5 = piVar17[3];
          piVar11 = (int *)*piVar17;
LAB_0c21d110:
          piVar11[2] = (int)piVar10;
        }
        if (piVar10 == (int *)0x0) {
          *(int **)(iVar2 + 0x264) = piVar11;
        }
        else {
          piVar9 = (int *)*piVar10;
          if (piVar17 == piVar9) {
            *piVar10 = (int)piVar11;
          }
          if (piVar17 != piVar9) {
            piVar10[1] = (int)piVar11;
          }
        }
        goto joined_r0x0c21d0f4;
      }
      if (piVar17 == (int *)0x0) {
        return 0;
      }
      bVar15 = true;
      cVar13 = '\0';
      uVar12 = 0xc21cf8d;
      func_0x0c124180(0x2cb3dd54,0x318);
      piVar17 = piVar11;
    } while (bVar15 || cVar13 != cVar16);
    cVar16 = SBORROW4(param_1,0xb3);
    *(undefined4 *)((int)piVar11 + -4) = uVar12;
    piVar17 = (int *)((int)piVar11 + -8);
    *piVar17 = (int)piVar11;
    iVar2 = func_0x0c144fa0();
    if (iVar2 == 0) {
      return 0;
    }
    bVar15 = true;
    cVar13 = '\0';
    uVar12 = 0xc21cfa9;
    func_0x0c124180(0x2cb3dd54,0x31d);
    if (bVar15 || cVar13 != cVar16) {
code_r0x0c21d044:
      return *piVar17 * 1000000000 + piVar17[2];
    }
    cVar16 = SBORROW4(param_1,0xb3);
    *(undefined4 *)((int)piVar11 + -0xc) = uVar12;
    puVar8 = (undefined4 *)((int)piVar11 + -0x10);
    *puVar8 = piVar17;
    iVar2 = KZp();
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = 0;
    uVar14 = 1;
    cVar13 = '\0';
    uVar12 = 0xc21cfc5;
    uVar18 = func_0x0c124180(0x2cb3dd54,0x327);
  } while( true );
LAB_0c21d08c:
  do {
    piVar9 = piVar11;
    piVar11 = (int *)*piVar9;
  } while ((int *)*piVar9 != (int *)0x0);
  piVar11 = (int *)piVar9[1];
  piVar10 = (int *)piVar9[2];
  iVar5 = piVar9[3];
  if (piVar11 != (int *)0x0) {
    piVar11[2] = (int)piVar10;
  }
  if (piVar10 == (int *)0x0) {
    *(int **)(iVar2 + 0x264) = piVar11;
  }
  else {
    piVar6 = (int *)*piVar10;
    if (piVar9 == piVar6) {
      *piVar10 = (int)piVar11;
    }
    if (piVar9 != piVar6) {
      piVar10[1] = (int)piVar11;
    }
  }
  if (piVar17 == (int *)piVar9[2]) {
    piVar10 = piVar9;
  }
  iVar3 = piVar17[1];
  iVar4 = piVar17[2];
  iVar7 = piVar17[3];
  *piVar9 = *piVar17;
  piVar9[1] = iVar3;
  piVar9[2] = iVar4;
  piVar9[3] = iVar7;
  puVar8 = (undefined4 *)piVar17[2];
  if (puVar8 == (undefined4 *)0x0) {
    *(int **)(iVar2 + 0x264) = piVar9;
  }
  else {
    piVar6 = (int *)*puVar8;
    if (piVar17 == piVar6) {
      *puVar8 = piVar9;
    }
    if (piVar17 != piVar6) {
      puVar8[1] = piVar9;
    }
  }
  *(int **)(*piVar17 + 8) = piVar9;
  piVar6 = piVar10;
  if (piVar17[1] != 0) {
    *(int **)(piVar17[1] + 8) = piVar9;
  }
  for (; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[2]) {
  }
joined_r0x0c21d0f4:
  if (iVar5 == 0) {
    piVar9 = piVar10;
    if (piVar11 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar10 = *(int **)(iVar2 + 0x264);
      if (piVar10 == piVar11) {
joined_r0x0c21d1c2:
        if (piVar10 != (int *)0x0) {
          piVar10[3] = 0;
        }
        goto LAB_0c21d0f6;
      }
      piVar10 = (int *)*piVar9;
      if (piVar10 == piVar11) {
        piVar10 = (int *)piVar9[1];
        if (piVar10[3] == 1) {
          piVar10[3] = 0;
          piVar11 = (int *)piVar9[1];
          piVar9[3] = 1;
          iVar5 = *piVar11;
          piVar9[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar9;
          }
          puVar8 = (undefined4 *)piVar9[2];
          piVar11[2] = (int)puVar8;
          if (puVar8 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x264) = piVar11;
          }
          else {
            piVar10 = (int *)*puVar8;
            if (piVar10 == piVar9) {
              *puVar8 = piVar11;
            }
            if (piVar10 != piVar9) {
              puVar8[1] = piVar11;
            }
          }
          *piVar11 = (int)piVar9;
          piVar10 = (int *)piVar9[1];
          piVar9[2] = (int)piVar11;
        }
        iVar5 = *piVar10;
        if ((iVar5 == 0) || (*(int *)(iVar5 + 0xc) == 0)) {
          if ((piVar10[1] == 0) || (*(int *)(piVar10[1] + 0xc) == 0)) goto LAB_0c21d154;
        }
        else if ((piVar10[1] == 0) || (*(int *)(piVar10[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar5 + 0xc) = 0;
          iVar3 = *piVar10;
          piVar10[3] = 1;
          iVar5 = *(int *)(iVar3 + 4);
          *piVar10 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar10;
          }
          piVar11 = (int *)piVar10[2];
          *(int **)(iVar3 + 8) = piVar11;
          if (piVar11 == (int *)0x0) {
            *(int *)(iVar2 + 0x264) = iVar3;
          }
          else {
            piVar6 = (int *)*piVar11;
            if (piVar10 == piVar6) {
              *piVar11 = iVar3;
            }
            if (piVar10 != piVar6) {
              piVar11[1] = iVar3;
            }
          }
          *(int **)(iVar3 + 4) = piVar10;
          piVar10[2] = iVar3;
          piVar10 = (int *)piVar9[1];
        }
        piVar10[3] = piVar9[3];
        piVar9[3] = 0;
        if (piVar10[1] != 0) {
          *(undefined4 *)(piVar10[1] + 0xc) = 0;
        }
        piVar11 = (int *)piVar9[1];
        iVar5 = *piVar11;
        piVar9[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar9;
        }
        puVar8 = (undefined4 *)piVar9[2];
        piVar11[2] = (int)puVar8;
        if (puVar8 == (undefined4 *)0x0) {
          *(int **)(iVar2 + 0x264) = piVar11;
        }
        else {
          piVar10 = (int *)*puVar8;
          if (piVar10 == piVar9) {
            *puVar8 = piVar11;
          }
          if (piVar10 != piVar9) {
            puVar8[1] = piVar11;
          }
        }
        *piVar11 = (int)piVar9;
        piVar9[2] = (int)piVar11;
        piVar10 = *(int **)(iVar2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (piVar10[3] == 1) {
        piVar10[3] = 0;
        iVar5 = *piVar9;
        piVar9[3] = 1;
        iVar3 = *(int *)(iVar5 + 4);
        *piVar9 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar9;
        }
        piVar11 = (int *)piVar9[2];
        *(int **)(iVar5 + 8) = piVar11;
        if (piVar11 == (int *)0x0) {
          *(int *)(iVar2 + 0x264) = iVar5;
        }
        else {
          piVar10 = (int *)*piVar11;
          if (piVar10 == piVar9) {
            *piVar11 = iVar5;
          }
          if (piVar10 != piVar9) {
            piVar11[1] = iVar5;
          }
        }
        *(int **)(iVar5 + 4) = piVar9;
        piVar10 = (int *)*piVar9;
        piVar9[2] = iVar5;
      }
      iVar5 = *piVar10;
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
LAB_0c21d274:
        piVar10[3] = piVar9[3];
        piVar9[3] = 0;
        if (*piVar10 != 0) {
          *(undefined4 *)(*piVar10 + 0xc) = 0;
        }
        iVar3 = *piVar9;
        iVar5 = *(int *)(iVar3 + 4);
        *piVar9 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar9;
        }
        piVar11 = (int *)piVar9[2];
        *(int **)(iVar3 + 8) = piVar11;
        if (piVar11 == (int *)0x0) {
          *(int *)(iVar2 + 0x264) = iVar3;
        }
        else {
          piVar10 = (int *)*piVar11;
          if (piVar9 == piVar10) {
            *piVar11 = iVar3;
          }
          if (piVar9 != piVar10) {
            piVar11[1] = iVar3;
          }
        }
        *(int **)(iVar3 + 4) = piVar9;
        piVar9[2] = iVar3;
        piVar10 = *(int **)(iVar2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      iVar3 = piVar10[1];
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
        if ((iVar5 == 0) || (*(int *)(iVar5 + 0xc) == 0)) {
          *(undefined4 *)(iVar3 + 0xc) = 0;
          piVar10[3] = 1;
          piVar11 = (int *)piVar10[1];
          iVar5 = *piVar11;
          piVar10[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar10;
          }
          puVar8 = (undefined4 *)piVar10[2];
          piVar11[2] = (int)puVar8;
          if (puVar8 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x264) = piVar11;
          }
          else {
            piVar6 = (int *)*puVar8;
            if (piVar10 == piVar6) {
              *puVar8 = piVar11;
            }
            if (piVar10 != piVar6) {
              puVar8[1] = piVar11;
            }
          }
          *piVar11 = (int)piVar10;
          piVar10[2] = (int)piVar11;
          piVar10 = (int *)*piVar9;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      piVar10[3] = 1;
      piVar10 = (int *)piVar9[2];
      piVar11 = piVar9;
LAB_0c21d15e:
      piVar9 = piVar10;
    } while (piVar11[3] == 0);
    piVar11[3] = 0;
  }
LAB_0c21d0f6:
  func_0x0c21eaec(*(undefined4 *)(iVar2 + 0x268),piVar17[8]);
  iVar2 = func_0x0c21e0fc(piVar17);
  return iVar2;
}


