// FUN_0c21cf74 @ 0xc21cf74  (FUN_0c3a2658)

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

int FUN_0c21cf74(void)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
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
  undefined4 unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar12;
  char cVar13;
  char cVar14;
  char in_OV;
  bool bVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  piVar2 = (int *)func_0x0c129998();
  puVar9 = (undefined4 *)&stack0xfffffff8;
  do {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    bVar15 = true;
    cVar13 = '\0';
    uVar12 = 0xc21cf8d;
    func_0x0c124180(0x2cb3dd54,0x318);
    iVar3 = unaff_r4;
    piVar16 = puVar9;
    if (bVar15 || cVar13 != in_OV) {
LAB_0c21d038:
      iVar4 = _z(1,piVar16);
      if (iVar4 == 0) {
code_r0x0c21d044:
        return *piVar16 * 1000000000 + piVar16[2];
      }
      uVar12 = 0xc21d06b;
      uVar18 = func_0x0c124180(0x2cb3dd84,0x21,0);
      in_OV = SBORROW4(in_r3,0x9a);
      in_r3 = in_r3 + -0x9a;
      cVar13 = in_r3 < 0;
      bVar15 = in_r3 == 0;
      unaff_r4 = iVar3;
    }
    else {
      cVar13 = SBORROW4(unaff_r4,0xb3);
      *(undefined4 *)((int)puVar9 + -4) = uVar12;
      piVar16 = (int *)((int)puVar9 + -8);
      *piVar16 = (int)puVar9;
      iVar3 = func_0x0c144fa0();
      if (iVar3 == 0) {
        return 0;
      }
      bVar15 = true;
      cVar14 = '\0';
      uVar12 = 0xc21cfa9;
      func_0x0c124180(0x2cb3dd54,0x31d);
      if (bVar15 || cVar14 != cVar13) goto code_r0x0c21d044;
      in_OV = SBORROW4(unaff_r4,0xb3);
      *(undefined4 *)((int)puVar9 + -0xc) = uVar12;
      puVar17 = (undefined4 *)((int)puVar9 + -0x10);
      *puVar17 = piVar16;
      iVar3 = KZp();
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = 0;
      bVar15 = true;
      cVar13 = '\0';
      uVar12 = 0xc21cfc5;
      uVar18 = func_0x0c124180(0x2cb3dd54,0x327);
      piVar16 = puVar17;
      if (!bVar15 && cVar13 == in_OV) {
        *(undefined4 *)((int)puVar9 + -0x14) = uVar12;
        *(undefined4 *)((int)puVar9 + -0x18) = unaff_r9;
        *(int *)((int)puVar9 + -0x1c) = unaff_r8;
        *(undefined4 **)((int)puVar9 + -0x20) = puVar17;
        *(undefined8 *)((int)puVar9 + -0x28) = uVar1;
        *(int *)((int)puVar9 + -0x2c) = unaff_r4;
        *(undefined4 *)((int)puVar9 + -0x44) = 0xc21cfdf;
        *(undefined1 **)((int)puVar9 + -0x48) = (undefined1 *)((int)puVar9 + -0x40);
        *(int *)((int)puVar9 + -0x4c) = iVar3;
        piVar16 = (int *)((int)puVar9 + -0x60);
        unaff_r8 = in_r3;
        uVar1 = uVar18;
        goto LAB_0c21d038;
      }
    }
    iVar3 = (int)((ulonglong)uVar18 >> 0x20);
    piVar2 = (int *)uVar18;
    puVar9 = piVar16;
  } while (bVar15 || cVar13 != in_OV);
  piVar16[-1] = uVar12;
  piVar16[-2] = unaff_r8;
  piVar16[-3] = (int)piVar16;
  *(undefined8 *)(piVar16 + -5) = uVar1;
  piVar16[-6] = unaff_r4;
  piVar16 = (int *)piVar2[1];
  if ((int *)*piVar2 == (int *)0x0) {
    piVar11 = (int *)piVar2[2];
    iVar4 = piVar2[3];
    if (piVar16 != (int *)0x0) goto LAB_0c21d110;
  }
  else {
    if (piVar16 != (int *)0x0) {
      do {
        piVar10 = piVar16;
        piVar16 = (int *)*piVar10;
      } while ((int *)*piVar10 != (int *)0x0);
      piVar16 = (int *)piVar10[1];
      piVar11 = (int *)piVar10[2];
      iVar4 = piVar10[3];
      if (piVar16 != (int *)0x0) {
        piVar16[2] = (int)piVar11;
      }
      if (piVar11 == (int *)0x0) {
        *(int **)(iVar3 + 0x264) = piVar16;
      }
      else {
        piVar7 = (int *)*piVar11;
        if (piVar10 == piVar7) {
          *piVar11 = (int)piVar16;
        }
        if (piVar10 != piVar7) {
          piVar11[1] = (int)piVar16;
        }
      }
      if (piVar2 == (int *)piVar10[2]) {
        piVar11 = piVar10;
      }
      iVar5 = piVar2[1];
      iVar6 = piVar2[2];
      iVar8 = piVar2[3];
      *piVar10 = *piVar2;
      piVar10[1] = iVar5;
      piVar10[2] = iVar6;
      piVar10[3] = iVar8;
      puVar9 = (undefined4 *)piVar2[2];
      if (puVar9 == (undefined4 *)0x0) {
        *(int **)(iVar3 + 0x264) = piVar10;
      }
      else {
        piVar7 = (int *)*puVar9;
        if (piVar2 == piVar7) {
          *puVar9 = piVar10;
        }
        if (piVar2 != piVar7) {
          puVar9[1] = piVar10;
        }
      }
      *(int **)(*piVar2 + 8) = piVar10;
      piVar7 = piVar11;
      if (piVar2[1] != 0) {
        *(int **)(piVar2[1] + 8) = piVar10;
      }
      for (; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[2]) {
      }
      goto joined_r0x0c21d126;
    }
    piVar11 = (int *)piVar2[2];
    iVar4 = piVar2[3];
    piVar16 = (int *)*piVar2;
LAB_0c21d110:
    piVar16[2] = (int)piVar11;
  }
  if (piVar11 == (int *)0x0) {
    *(int **)(iVar3 + 0x264) = piVar16;
  }
  else {
    piVar10 = (int *)*piVar11;
    if (piVar2 == piVar10) {
      *piVar11 = (int)piVar16;
    }
    if (piVar2 != piVar10) {
      piVar11[1] = (int)piVar16;
    }
  }
joined_r0x0c21d126:
  if (iVar4 == 0) {
    piVar10 = piVar11;
    if (piVar16 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar11 = *(int **)(iVar3 + 0x264);
      if (piVar11 == piVar16) {
joined_r0x0c21d1c2:
        if (piVar11 != (int *)0x0) {
          piVar11[3] = 0;
        }
        goto LAB_0c21d0f6;
      }
      piVar11 = (int *)*piVar10;
      if (piVar11 == piVar16) {
        piVar11 = (int *)piVar10[1];
        if (piVar11[3] == 1) {
          piVar11[3] = 0;
          piVar16 = (int *)piVar10[1];
          piVar10[3] = 1;
          iVar4 = *piVar16;
          piVar10[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar10;
          }
          puVar9 = (undefined4 *)piVar10[2];
          piVar16[2] = (int)puVar9;
          if (puVar9 == (undefined4 *)0x0) {
            *(int **)(iVar3 + 0x264) = piVar16;
          }
          else {
            piVar11 = (int *)*puVar9;
            if (piVar11 == piVar10) {
              *puVar9 = piVar16;
            }
            if (piVar11 != piVar10) {
              puVar9[1] = piVar16;
            }
          }
          *piVar16 = (int)piVar10;
          piVar11 = (int *)piVar10[1];
          piVar10[2] = (int)piVar16;
        }
        iVar4 = *piVar11;
        if ((iVar4 == 0) || (*(int *)(iVar4 + 0xc) == 0)) {
          if ((piVar11[1] == 0) || (*(int *)(piVar11[1] + 0xc) == 0)) goto LAB_0c21d154;
        }
        else if ((piVar11[1] == 0) || (*(int *)(piVar11[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar4 + 0xc) = 0;
          iVar5 = *piVar11;
          piVar11[3] = 1;
          iVar4 = *(int *)(iVar5 + 4);
          *piVar11 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar11;
          }
          piVar16 = (int *)piVar11[2];
          *(int **)(iVar5 + 8) = piVar16;
          if (piVar16 == (int *)0x0) {
            *(int *)(iVar3 + 0x264) = iVar5;
          }
          else {
            piVar7 = (int *)*piVar16;
            if (piVar11 == piVar7) {
              *piVar16 = iVar5;
            }
            if (piVar11 != piVar7) {
              piVar16[1] = iVar5;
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
        piVar16 = (int *)piVar10[1];
        iVar4 = *piVar16;
        piVar10[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar10;
        }
        puVar9 = (undefined4 *)piVar10[2];
        piVar16[2] = (int)puVar9;
        if (puVar9 == (undefined4 *)0x0) {
          *(int **)(iVar3 + 0x264) = piVar16;
        }
        else {
          piVar11 = (int *)*puVar9;
          if (piVar11 == piVar10) {
            *puVar9 = piVar16;
          }
          if (piVar11 != piVar10) {
            puVar9[1] = piVar16;
          }
        }
        *piVar16 = (int)piVar10;
        piVar10[2] = (int)piVar16;
        piVar11 = *(int **)(iVar3 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (piVar11[3] == 1) {
        piVar11[3] = 0;
        iVar4 = *piVar10;
        piVar10[3] = 1;
        iVar5 = *(int *)(iVar4 + 4);
        *piVar10 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar10;
        }
        piVar16 = (int *)piVar10[2];
        *(int **)(iVar4 + 8) = piVar16;
        if (piVar16 == (int *)0x0) {
          *(int *)(iVar3 + 0x264) = iVar4;
        }
        else {
          piVar11 = (int *)*piVar16;
          if (piVar11 == piVar10) {
            *piVar16 = iVar4;
          }
          if (piVar11 != piVar10) {
            piVar16[1] = iVar4;
          }
        }
        *(int **)(iVar4 + 4) = piVar10;
        piVar11 = (int *)*piVar10;
        piVar10[2] = iVar4;
      }
      iVar4 = *piVar11;
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) != 0)) {
LAB_0c21d274:
        piVar11[3] = piVar10[3];
        piVar10[3] = 0;
        if (*piVar11 != 0) {
          *(undefined4 *)(*piVar11 + 0xc) = 0;
        }
        iVar5 = *piVar10;
        iVar4 = *(int *)(iVar5 + 4);
        *piVar10 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar10;
        }
        piVar16 = (int *)piVar10[2];
        *(int **)(iVar5 + 8) = piVar16;
        if (piVar16 == (int *)0x0) {
          *(int *)(iVar3 + 0x264) = iVar5;
        }
        else {
          piVar11 = (int *)*piVar16;
          if (piVar10 == piVar11) {
            *piVar16 = iVar5;
          }
          if (piVar10 != piVar11) {
            piVar16[1] = iVar5;
          }
        }
        *(int **)(iVar5 + 4) = piVar10;
        piVar10[2] = iVar5;
        piVar11 = *(int **)(iVar3 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      iVar5 = piVar11[1];
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
        if ((iVar4 == 0) || (*(int *)(iVar4 + 0xc) == 0)) {
          *(undefined4 *)(iVar5 + 0xc) = 0;
          piVar11[3] = 1;
          piVar16 = (int *)piVar11[1];
          iVar4 = *piVar16;
          piVar11[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar11;
          }
          puVar9 = (undefined4 *)piVar11[2];
          piVar16[2] = (int)puVar9;
          if (puVar9 == (undefined4 *)0x0) {
            *(int **)(iVar3 + 0x264) = piVar16;
          }
          else {
            piVar7 = (int *)*puVar9;
            if (piVar11 == piVar7) {
              *puVar9 = piVar16;
            }
            if (piVar11 != piVar7) {
              puVar9[1] = piVar16;
            }
          }
          *piVar16 = (int)piVar11;
          piVar11[2] = (int)piVar16;
          piVar11 = (int *)*piVar10;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      piVar11[3] = 1;
      piVar11 = (int *)piVar10[2];
      piVar16 = piVar10;
LAB_0c21d15e:
      piVar10 = piVar11;
    } while (piVar16[3] == 0);
    piVar16[3] = 0;
  }
LAB_0c21d0f6:
  func_0x0c21eaec(*(undefined4 *)(iVar3 + 0x268),piVar2[8]);
  iVar3 = func_0x0c21e0fc(piVar2);
  return iVar3;
}


