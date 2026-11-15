/* font_utils_json_get_font_family_config @ 0xc21d034 */

/* WARNING: Instruction at (ram,0x0c21d0a8) overlaps instruction at (ram,0x0c21d0a6)
    */
/* WARNING: Possible PIC construction at 0x0c21d02e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c21d032) */

int font_utils_json_get_font_family_config
              (uint param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined8 *unaff_r7;
  int unaff_r8;
  int iVar9;
  int in_r12;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  char cVar13;
  char cVar14;
  bool bVar15;
  char cVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int aiStack_4c [19];
  
  puVar5 = (undefined4 *)*param_4;
  uVar17 = func_0x0c67e84c(param_1 + (int)unaff_r4,
                           unaff_r8 + param_2 + (uint)CARRY4(param_1,(uint)unaff_r4),puVar5,
                           param_4[1]);
  iVar9 = (int)uVar17;
  *unaff_r7 = uVar17;
  *(undefined4 **)(unaff_r7 + 1) = puVar5;
  iVar2 = func_0x0c129a38();
  if (iVar2 == 0) {
    return 0;
  }
  cVar16 = SBORROW4(iVar2,0x6e);
  if (iVar2 == 0x6e) {
    return -0x6e;
  }
  cVar14 = true;
  cVar13 = '\0';
  piVar11 = (int *)0xc21d079;
  func_0x0c1241d4(uRam0c21d07c,0x34a);
  if (!(bool)cVar14 && cVar13 == cVar16) {
    iVar2 = (int)puVar5 + -0x9a;
    uVar1 = CONCAT44(unaff_r6,unaff_r5);
code_r0x0c21d088:
    *(int **)((int)register0x00000054 + -4) = piVar11;
    *(undefined8 **)((int)register0x00000054 + -8) = unaff_r7;
    *(int **)((int)register0x00000054 + -0xc) = unaff_r4;
    piVar11 = (int *)((int)register0x00000054 + -0x20);
code_r0x0c21d08c:
    iVar3 = func_0x0c142034(1,piVar11);
    if (iVar3 == 0) {
code_r0x0c21d098:
      return *piVar11 * iRam0c21d0c0 + piVar11[2];
    }
    uVar12 = 0xc21d0bf;
    uVar18 = func_0x0c1241d4(uRam0c21d0c4,0x21,0);
    cVar13 = SBORROW4(iVar2,0x9a);
    iVar2 = iVar2 + -0x9a;
    cVar16 = iVar2 < 0;
    bVar15 = iVar2 == 0;
    piVar7 = piVar11;
    do {
      puVar10 = piVar7;
      in_r12 = (int)((ulonglong)uVar18 >> 0x20);
      unaff_r6 = (int *)uVar18;
      if (!bVar15 && cVar16 == cVar13) {
        puVar10[-1] = uVar12;
        puVar10[-2] = iVar9;
        puVar10[-3] = puVar10;
        *(undefined8 *)(puVar10 + -5) = uVar1;
        puVar10[-6] = unaff_r4;
        unaff_r5 = (int *)unaff_r6[1];
        if ((int *)*unaff_r6 == (int *)0x0) {
          unaff_r4 = (int *)unaff_r6[2];
          iVar9 = unaff_r6[3];
          if (unaff_r5 != (int *)0x0) goto code_r0x0c21d164;
        }
        else {
          if (unaff_r5 != (int *)0x0) goto code_r0x0c21d0e0;
          unaff_r4 = (int *)unaff_r6[2];
          iVar9 = unaff_r6[3];
          unaff_r5 = (int *)*unaff_r6;
code_r0x0c21d164:
          unaff_r5[2] = (int)unaff_r4;
        }
        if (unaff_r4 == (int *)0x0) {
          *(int **)(in_r12 + 0x264) = unaff_r5;
        }
        else {
          piVar11 = (int *)*unaff_r4;
          if (unaff_r6 == piVar11) {
            *unaff_r4 = (int)unaff_r5;
          }
          if (unaff_r6 != piVar11) {
            unaff_r4[1] = (int)unaff_r5;
          }
        }
        goto joined_r0x0c21d17a;
      }
      if (unaff_r6 == (int *)0x0) {
        return 0;
      }
      bVar15 = true;
      cVar16 = '\0';
      uVar12 = 0xc21cfe1;
      func_0x0c1241d4(uRam0c21cfe0,0x318);
      piVar11 = puVar10;
      if (bVar15 || cVar16 != cVar13) goto code_r0x0c21d08c;
      cVar16 = SBORROW4((int)unaff_r4,0xb3);
      puVar10[-1] = uVar12;
      piVar11 = puVar10 + -2;
      *piVar11 = (int)puVar10;
      iVar3 = func_0x0c144ff4();
      if (iVar3 == 0) {
        return 0;
      }
      bVar15 = true;
      cVar13 = '\0';
      uVar12 = 0xc21cffd;
      func_0x0c1241d4(uRam0c21cffc,0x31d);
      if (bVar15 || cVar13 != cVar16) goto code_r0x0c21d098;
      cVar13 = SBORROW4((int)unaff_r4,0xb3);
      puVar10[-3] = uVar12;
      piVar7 = puVar10 + -4;
      *piVar7 = (int)piVar11;
      iVar3 = func_0x0c144f94();
      if (iVar3 == 0) {
        return 0;
      }
      piVar6 = (int *)0x0;
      bVar15 = true;
      cVar16 = '\0';
      uVar12 = 0xc21d019;
      uVar18 = func_0x0c1241d4(uRam0c21d018,0x327);
      if (!bVar15 && cVar16 == cVar13) {
        puVar10[-5] = uVar12;
        puVar10[-6] = (int)((ulonglong)uVar17 >> 0x20);
        puVar10[-7] = iVar9;
        puVar10[-8] = piVar7;
        *(undefined8 *)(puVar10 + -10) = uVar1;
        puVar10[-0xb] = unaff_r4;
        register0x00000054 = (BADSPACEBASE *)(puVar10 + -0x10);
        unaff_r7 = (undefined8 *)(puVar10 + -0x10);
        piVar11 = (int *)0xc21d033;
        unaff_r4 = piVar6;
        iVar9 = iVar2;
        uVar1 = uVar18;
        goto code_r0x0c21d088;
      }
    } while( true );
  }
code_r0x0c21d128:
  uVar18 = CONCAT44(in_r12,unaff_r6);
  if (cVar14 == '\0') {
    puVar5[1] = piVar11;
    uVar18 = CONCAT44(in_r12,unaff_r6);
  }
code_r0x0c21d12c:
  *(int **)(*(int *)uVar18 + 8) = piVar11;
  iVar2 = ((int *)uVar18)[1];
  piVar7 = unaff_r4;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar11;
  }
  for (; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[2]) {
  }
joined_r0x0c21d17a:
  iVar2 = (int)((ulonglong)uVar18 >> 0x20);
  if (iVar9 == 0) {
    piVar11 = unaff_r4;
    if (unaff_r5 != (int *)0x0) goto code_r0x0c21d1b2;
    do {
      piVar7 = *(int **)(iVar2 + 0x264);
      if (piVar7 == unaff_r5) {
joined_r0x0c21d216:
        if (piVar7 != (int *)0x0) {
          piVar7[3] = 0;
        }
        goto code_r0x0c21d14a;
      }
      piVar7 = (int *)*piVar11;
      if (piVar7 == unaff_r5) {
        piVar7 = (int *)piVar11[1];
        if (piVar7[3] == 1) {
          piVar7[3] = 0;
          piVar6 = (int *)piVar11[1];
          piVar11[3] = 1;
          iVar9 = *piVar6;
          piVar11[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar11;
          }
          puVar5 = (undefined4 *)piVar11[2];
          piVar6[2] = (int)puVar5;
          if (puVar5 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x264) = piVar6;
          }
          else {
            piVar7 = (int *)*puVar5;
            if (piVar7 == piVar11) {
              *puVar5 = piVar6;
            }
            if (piVar7 != piVar11) {
              puVar5[1] = piVar6;
            }
          }
          *piVar6 = (int)piVar11;
          piVar7 = (int *)piVar11[1];
          piVar11[2] = (int)piVar6;
        }
        iVar9 = *piVar7;
        if ((iVar9 == 0) || (*(int *)(iVar9 + 0xc) == 0)) {
          if ((piVar7[1] == 0) || (*(int *)(piVar7[1] + 0xc) == 0)) goto code_r0x0c21d1a8;
        }
        else if ((piVar7[1] == 0) || (*(int *)(piVar7[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar9 + 0xc) = 0;
          iVar3 = *piVar7;
          piVar7[3] = 1;
          iVar9 = *(int *)(iVar3 + 4);
          *piVar7 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar7;
          }
          piVar6 = (int *)piVar7[2];
          *(int **)(iVar3 + 8) = piVar6;
          if (piVar6 == (int *)0x0) {
            *(int *)(iVar2 + 0x264) = iVar3;
          }
          else {
            piVar4 = (int *)*piVar6;
            if (piVar7 == piVar4) {
              *piVar6 = iVar3;
            }
            if (piVar7 != piVar4) {
              piVar6[1] = iVar3;
            }
          }
          *(int **)(iVar3 + 4) = piVar7;
          piVar7[2] = iVar3;
          piVar7 = (int *)piVar11[1];
        }
        piVar7[3] = piVar11[3];
        piVar11[3] = 0;
        if (piVar7[1] != 0) {
          *(undefined4 *)(piVar7[1] + 0xc) = 0;
        }
        piVar7 = (int *)piVar11[1];
        iVar9 = *piVar7;
        piVar11[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar11;
        }
        puVar5 = (undefined4 *)piVar11[2];
        piVar7[2] = (int)puVar5;
        if (puVar5 == (undefined4 *)0x0) {
          *(int **)(iVar2 + 0x264) = piVar7;
        }
        else {
          piVar6 = (int *)*puVar5;
          if (piVar6 == piVar11) {
            *puVar5 = piVar7;
          }
          if (piVar6 != piVar11) {
            puVar5[1] = piVar7;
          }
        }
        *piVar7 = (int)piVar11;
        piVar11[2] = (int)piVar7;
        piVar7 = *(int **)(iVar2 + 0x264);
        goto joined_r0x0c21d216;
      }
      if (piVar7[3] == 1) {
        piVar7[3] = 0;
        iVar9 = *piVar11;
        piVar11[3] = 1;
        iVar3 = *(int *)(iVar9 + 4);
        *piVar11 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar11;
        }
        piVar7 = (int *)piVar11[2];
        *(int **)(iVar9 + 8) = piVar7;
        if (piVar7 == (int *)0x0) {
          *(int *)(iVar2 + 0x264) = iVar9;
        }
        else {
          piVar6 = (int *)*piVar7;
          if (piVar6 == piVar11) {
            *piVar7 = iVar9;
          }
          if (piVar6 != piVar11) {
            piVar7[1] = iVar9;
          }
        }
        *(int **)(iVar9 + 4) = piVar11;
        piVar7 = (int *)*piVar11;
        piVar11[2] = iVar9;
      }
      iVar9 = *piVar7;
      if ((iVar9 != 0) && (*(int *)(iVar9 + 0xc) != 0)) {
code_r0x0c21d2c8:
        piVar7[3] = piVar11[3];
        piVar11[3] = 0;
        if (*piVar7 != 0) {
          *(undefined4 *)(*piVar7 + 0xc) = 0;
        }
        iVar3 = *piVar11;
        iVar9 = *(int *)(iVar3 + 4);
        *piVar11 = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar11;
        }
        piVar7 = (int *)piVar11[2];
        *(int **)(iVar3 + 8) = piVar7;
        if (piVar7 == (int *)0x0) {
          *(int *)(iVar2 + 0x264) = iVar3;
        }
        else {
          piVar6 = (int *)*piVar7;
          if (piVar11 == piVar6) {
            *piVar7 = iVar3;
          }
          if (piVar11 != piVar6) {
            piVar7[1] = iVar3;
          }
        }
        *(int **)(iVar3 + 4) = piVar11;
        piVar11[2] = iVar3;
        piVar7 = *(int **)(iVar2 + 0x264);
        goto joined_r0x0c21d216;
      }
      iVar3 = piVar7[1];
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
        if ((iVar9 == 0) || (*(int *)(iVar9 + 0xc) == 0)) {
          *(undefined4 *)(iVar3 + 0xc) = 0;
          piVar7[3] = 1;
          piVar6 = (int *)piVar7[1];
          iVar9 = *piVar6;
          piVar7[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar7;
          }
          puVar5 = (undefined4 *)piVar7[2];
          piVar6[2] = (int)puVar5;
          if (puVar5 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x264) = piVar6;
          }
          else {
            piVar4 = (int *)*puVar5;
            if (piVar7 == piVar4) {
              *puVar5 = piVar6;
            }
            if (piVar7 != piVar4) {
              puVar5[1] = piVar6;
            }
          }
          *piVar6 = (int)piVar7;
          piVar7[2] = (int)piVar6;
          piVar7 = (int *)*piVar11;
        }
        goto code_r0x0c21d2c8;
      }
code_r0x0c21d1a8:
      piVar7[3] = 1;
      unaff_r4 = (int *)piVar11[2];
      unaff_r5 = piVar11;
code_r0x0c21d1b2:
      piVar11 = unaff_r4;
    } while (unaff_r5[3] == 0);
    unaff_r5[3] = 0;
  }
code_r0x0c21d14a:
  func_0x0c21eb40(*(undefined4 *)(iVar2 + 0x268),*(undefined4 *)((int)uVar18 + 0x20));
  iVar9 = func_0x0c21e150((int)uVar18);
  return iVar9;
code_r0x0c21d0e0:
  do {
    piVar11 = unaff_r5;
    unaff_r5 = (int *)*piVar11;
  } while ((int *)*piVar11 != (int *)0x0);
  unaff_r5 = (int *)piVar11[1];
  unaff_r4 = (int *)piVar11[2];
  iVar9 = piVar11[3];
  if (unaff_r5 != (int *)0x0) {
    unaff_r5[2] = (int)unaff_r4;
  }
  if (unaff_r4 == (int *)0x0) {
    *(int **)(in_r12 + 0x264) = unaff_r5;
  }
  else {
    piVar7 = (int *)*unaff_r4;
    if (piVar11 == piVar7) {
      *unaff_r4 = (int)unaff_r5;
    }
    if (piVar11 != piVar7) {
      unaff_r4[1] = (int)unaff_r5;
    }
  }
  if (unaff_r6 == (int *)piVar11[2]) {
    unaff_r4 = piVar11;
  }
  iVar2 = unaff_r6[1];
  iVar3 = unaff_r6[2];
  iVar8 = unaff_r6[3];
  *piVar11 = *unaff_r6;
  piVar11[1] = iVar2;
  piVar11[2] = iVar3;
  piVar11[3] = iVar8;
  puVar5 = (undefined4 *)unaff_r6[2];
  if (puVar5 == (undefined4 *)0x0) {
    *(int **)(in_r12 + 0x264) = piVar11;
    goto code_r0x0c21d12c;
  }
  cVar14 = unaff_r6 == (int *)*puVar5;
  if ((bool)cVar14) {
    *puVar5 = piVar11;
  }
  goto code_r0x0c21d128;
}

