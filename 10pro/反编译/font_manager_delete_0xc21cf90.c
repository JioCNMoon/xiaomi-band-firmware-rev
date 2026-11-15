// font_manager_delete @ 0xc21cf90  (FUN_0c3a2658)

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

int font_manager_delete(void)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_r3;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int unaff_r4;
  int *piVar10;
  undefined4 unaff_r5;
  int *piVar11;
  undefined4 unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_lr;
  undefined4 uVar12;
  char cVar13;
  char cVar14;
  char in_OV;
  bool bVar15;
  int *piVar16;
  undefined8 uVar17;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    piVar16 = (int *)((int)register0x00000054 + -8);
    *piVar16 = (int)unaff_r7;
    iVar2 = func_0x0c144fa0();
    if (iVar2 == 0) {
      return 0;
    }
    bVar15 = true;
    cVar13 = '\0';
    uVar12 = 0xc21cfa9;
    func_0x0c124180(0x2cb3dd54,0x31d);
    if (bVar15 || cVar13 != in_OV) break;
    cVar13 = SBORROW4(unaff_r4,0xb3);
    *(undefined4 *)((int)register0x00000054 + -0xc) = uVar12;
    unaff_r7 = (int *)((int)register0x00000054 + -0x10);
    *unaff_r7 = (int)piVar16;
    iVar2 = KZp();
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = 0;
    bVar15 = true;
    cVar14 = '\0';
    uVar12 = 0xc21cfc5;
    uVar17 = func_0x0c124180(0x2cb3dd54,0x327);
    if (bVar15 || cVar14 != cVar13) goto LAB_0c21d070;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r9;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r8;
    *(int **)((int)register0x00000054 + -0x20) = unaff_r7;
    *(undefined8 *)((int)register0x00000054 + -0x28) = uVar1;
    *(int *)((int)register0x00000054 + -0x2c) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x44) = 0xc21cfdf;
    *(undefined1 **)((int)register0x00000054 + -0x48) =
         (undefined1 *)((int)register0x00000054 + -0x40);
    *(int *)((int)register0x00000054 + -0x4c) = iVar2;
    unaff_r8 = in_r3;
    piVar16 = (int *)((int)register0x00000054 + -0x60);
    uVar1 = uVar17;
    do {
      iVar3 = _z(1,piVar16);
      if (iVar3 == 0) goto code_r0x0c21d044;
      uVar12 = 0xc21d06b;
      uVar17 = func_0x0c124180(0x2cb3dd84,0x21,0);
      cVar13 = SBORROW4(in_r3,0x9a);
      in_r3 = in_r3 + -0x9a;
      cVar14 = in_r3 < 0;
      bVar15 = in_r3 == 0;
      unaff_r4 = iVar2;
      unaff_r7 = piVar16;
LAB_0c21d070:
      iVar2 = unaff_r4;
      iVar3 = (int)((ulonglong)uVar17 >> 0x20);
      piVar16 = (int *)uVar17;
      if (!bVar15 && cVar14 == cVar13) {
        unaff_r7[-1] = uVar12;
        unaff_r7[-2] = unaff_r8;
        unaff_r7[-3] = (int)unaff_r7;
        *(undefined8 *)(unaff_r7 + -5) = uVar1;
        unaff_r7[-6] = iVar2;
        piVar11 = (int *)piVar16[1];
        if ((int *)*piVar16 == (int *)0x0) {
          piVar10 = (int *)piVar16[2];
          iVar2 = piVar16[3];
          if (piVar11 != (int *)0x0) goto LAB_0c21d110;
        }
        else {
          if (piVar11 != (int *)0x0) goto LAB_0c21d08c;
          piVar10 = (int *)piVar16[2];
          iVar2 = piVar16[3];
          piVar11 = (int *)*piVar16;
LAB_0c21d110:
          piVar11[2] = (int)piVar10;
        }
        if (piVar10 == (int *)0x0) {
          *(int **)(iVar3 + 0x264) = piVar11;
        }
        else {
          piVar9 = (int *)*piVar10;
          if (piVar16 == piVar9) {
            *piVar10 = (int)piVar11;
          }
          if (piVar16 != piVar9) {
            piVar10[1] = (int)piVar11;
          }
        }
        goto joined_r0x0c21d0f4;
      }
      if (piVar16 == (int *)0x0) {
        return 0;
      }
      bVar15 = true;
      cVar14 = '\0';
      in_lr = 0xc21cf8d;
      func_0x0c124180(0x2cb3dd54,0x318);
      piVar16 = unaff_r7;
    } while (bVar15 || cVar14 != cVar13);
    in_OV = SBORROW4(iVar2,0xb3);
    unaff_r4 = iVar2;
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
  }
code_r0x0c21d044:
  return *piVar16 * 1000000000 + piVar16[2];
LAB_0c21d08c:
  do {
    piVar9 = piVar11;
    piVar11 = (int *)*piVar9;
  } while ((int *)*piVar9 != (int *)0x0);
  piVar11 = (int *)piVar9[1];
  piVar10 = (int *)piVar9[2];
  iVar2 = piVar9[3];
  if (piVar11 != (int *)0x0) {
    piVar11[2] = (int)piVar10;
  }
  if (piVar10 == (int *)0x0) {
    *(int **)(iVar3 + 0x264) = piVar11;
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
  if (piVar16 == (int *)piVar9[2]) {
    piVar10 = piVar9;
  }
  iVar4 = piVar16[1];
  iVar5 = piVar16[2];
  iVar7 = piVar16[3];
  *piVar9 = *piVar16;
  piVar9[1] = iVar4;
  piVar9[2] = iVar5;
  piVar9[3] = iVar7;
  puVar8 = (undefined4 *)piVar16[2];
  if (puVar8 == (undefined4 *)0x0) {
    *(int **)(iVar3 + 0x264) = piVar9;
  }
  else {
    piVar6 = (int *)*puVar8;
    if (piVar16 == piVar6) {
      *puVar8 = piVar9;
    }
    if (piVar16 != piVar6) {
      puVar8[1] = piVar9;
    }
  }
  *(int **)(*piVar16 + 8) = piVar9;
  piVar6 = piVar10;
  if (piVar16[1] != 0) {
    *(int **)(piVar16[1] + 8) = piVar9;
  }
  for (; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[2]) {
  }
joined_r0x0c21d0f4:
  if (iVar2 == 0) {
    piVar9 = piVar10;
    if (piVar11 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar10 = *(int **)(iVar3 + 0x264);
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
          iVar2 = *piVar11;
          piVar9[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar9;
          }
          puVar8 = (undefined4 *)piVar9[2];
          piVar11[2] = (int)puVar8;
          if (puVar8 == (undefined4 *)0x0) {
            *(int **)(iVar3 + 0x264) = piVar11;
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
        iVar2 = *piVar10;
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          if ((piVar10[1] == 0) || (*(int *)(piVar10[1] + 0xc) == 0)) goto LAB_0c21d154;
        }
        else if ((piVar10[1] == 0) || (*(int *)(piVar10[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar2 + 0xc) = 0;
          iVar4 = *piVar10;
          piVar10[3] = 1;
          iVar2 = *(int *)(iVar4 + 4);
          *piVar10 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar10;
          }
          piVar11 = (int *)piVar10[2];
          *(int **)(iVar4 + 8) = piVar11;
          if (piVar11 == (int *)0x0) {
            *(int *)(iVar3 + 0x264) = iVar4;
          }
          else {
            piVar6 = (int *)*piVar11;
            if (piVar10 == piVar6) {
              *piVar11 = iVar4;
            }
            if (piVar10 != piVar6) {
              piVar11[1] = iVar4;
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
        piVar11 = (int *)piVar9[1];
        iVar2 = *piVar11;
        piVar9[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar9;
        }
        puVar8 = (undefined4 *)piVar9[2];
        piVar11[2] = (int)puVar8;
        if (puVar8 == (undefined4 *)0x0) {
          *(int **)(iVar3 + 0x264) = piVar11;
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
        piVar10 = *(int **)(iVar3 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (piVar10[3] == 1) {
        piVar10[3] = 0;
        iVar2 = *piVar9;
        piVar9[3] = 1;
        iVar4 = *(int *)(iVar2 + 4);
        *piVar9 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar9;
        }
        piVar11 = (int *)piVar9[2];
        *(int **)(iVar2 + 8) = piVar11;
        if (piVar11 == (int *)0x0) {
          *(int *)(iVar3 + 0x264) = iVar2;
        }
        else {
          piVar10 = (int *)*piVar11;
          if (piVar10 == piVar9) {
            *piVar11 = iVar2;
          }
          if (piVar10 != piVar9) {
            piVar11[1] = iVar2;
          }
        }
        *(int **)(iVar2 + 4) = piVar9;
        piVar10 = (int *)*piVar9;
        piVar9[2] = iVar2;
      }
      iVar2 = *piVar10;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
LAB_0c21d274:
        piVar10[3] = piVar9[3];
        piVar9[3] = 0;
        if (*piVar10 != 0) {
          *(undefined4 *)(*piVar10 + 0xc) = 0;
        }
        iVar4 = *piVar9;
        iVar2 = *(int *)(iVar4 + 4);
        *piVar9 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar9;
        }
        piVar11 = (int *)piVar9[2];
        *(int **)(iVar4 + 8) = piVar11;
        if (piVar11 == (int *)0x0) {
          *(int *)(iVar3 + 0x264) = iVar4;
        }
        else {
          piVar10 = (int *)*piVar11;
          if (piVar9 == piVar10) {
            *piVar11 = iVar4;
          }
          if (piVar9 != piVar10) {
            piVar11[1] = iVar4;
          }
        }
        *(int **)(iVar4 + 4) = piVar9;
        piVar9[2] = iVar4;
        piVar10 = *(int **)(iVar3 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      iVar4 = piVar10[1];
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) != 0)) {
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          *(undefined4 *)(iVar4 + 0xc) = 0;
          piVar10[3] = 1;
          piVar11 = (int *)piVar10[1];
          iVar2 = *piVar11;
          piVar10[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar10;
          }
          puVar8 = (undefined4 *)piVar10[2];
          piVar11[2] = (int)puVar8;
          if (puVar8 == (undefined4 *)0x0) {
            *(int **)(iVar3 + 0x264) = piVar11;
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
  func_0x0c21eaec(*(undefined4 *)(iVar3 + 0x268),piVar16[8]);
  iVar2 = func_0x0c21e0fc(piVar16);
  return iVar2;
}


