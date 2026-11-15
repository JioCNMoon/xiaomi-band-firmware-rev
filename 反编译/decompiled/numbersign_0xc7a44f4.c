/* numbersign @ 0xc7a44f4 */

void numbersign(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *extraout_r1;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *unaff_r4;
  undefined4 uVar11;
  int *piVar12;
  int *unaff_r6;
  int unaff_r7;
  undefined4 uVar13;
  undefined1 unaff_r9;
  int *unaff_r10;
  bool bVar14;
  
code_r0x0c7a44f4:
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined1 *)(param_3 + 3) = 0;
  iVar9 = *param_3;
  iVar3 = *(int *)(iVar9 + 4);
  *param_3 = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = param_3;
  }
  piVar2 = (int *)param_3[2];
  *(int **)(iVar9 + 8) = piVar2;
  piVar4 = (int *)*piVar2;
  if (piVar4 == param_3) {
    *piVar2 = iVar9;
  }
  if (piVar4 != param_3) {
    piVar2[1] = iVar9;
  }
  *(int **)(iVar9 + 4) = param_3;
  param_3[2] = iVar9;
  piVar2 = *(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1;
code_r0x0c7a439a:
  piVar12 = (int *)unaff_r6[1];
  if ((int *)unaff_r6[1] != (int *)0x0) goto code_r0x0c7a43d2;
code_r0x0c7a439e:
  do {
    piVar12 = (int *)unaff_r6[2];
    bVar14 = unaff_r6 != (int *)*piVar12;
    unaff_r6 = piVar12;
  } while (bVar14);
  do {
    if (unaff_r4 == unaff_r6) {
      uVar13 = *(undefined4 *)(unaff_r7 + 4);
      iVar3 = *(int *)(unaff_r7 + 8);
      if (piVar2 == unaff_r10) goto code_r0x0c7a4412;
      uVar11 = *(undefined4 *)(unaff_r7 + 0xc);
      break;
    }
    piVar12 = *(int **)(unaff_r7 + 0x18);
    piVar1 = unaff_r10;
    piVar7 = unaff_r10;
    if (piVar2 == unaff_r10) {
      piVar8 = piVar2;
      if (piVar12 == (int *)0x0) goto code_r0x0c7a42ea;
    }
    else {
      piVar8 = unaff_r10;
      piVar6 = piVar12;
      if (piVar12 == (int *)0x0) goto code_r0x0c7a446a;
      do {
        piVar8 = piVar6;
        piVar6 = (int *)piVar8[1];
      } while ((int *)piVar8[1] != (int *)0x0);
      iVar3 = unaff_r6[4];
      if (iVar3 <= piVar8[4]) {
        iVar5 = piVar12[4];
        iVar9 = iVar5 - iVar3;
        piVar8 = piVar12;
        if (iVar5 <= iVar3) goto code_r0x0c7a42d8;
        while (piVar6 = (int *)*piVar12, piVar1 = piVar12, piVar7 = piVar12, piVar6 != (int *)0x0) {
          while( true ) {
            iVar5 = piVar6[4];
            iVar9 = iVar5 - iVar3;
            piVar12 = piVar6;
            piVar8 = piVar6;
            if (iVar3 < iVar5) break;
code_r0x0c7a42d8:
            if (iVar9 < 0 == SBORROW4(iVar5,iVar3)) {
              iVar3 = *piVar7;
              goto code_r0x0c7a43c6;
            }
            piVar6 = (int *)piVar8[1];
            piVar7 = piVar8 + 1;
            if (piVar6 == (int *)0x0) {
              piVar1 = piVar8;
              piVar7 = piVar8 + 1;
              goto code_r0x0c7a42ea;
            }
          }
        }
        goto code_r0x0c7a42ea;
      }
    }
    iVar3 = piVar8[1];
    piVar7 = piVar8 + 1;
code_r0x0c7a43c6:
    piVar1 = piVar8;
    if (iVar3 == 0) goto code_r0x0c7a42ea;
    piVar12 = (int *)unaff_r6[1];
    if ((int *)unaff_r6[1] == (int *)0x0) goto code_r0x0c7a439e;
code_r0x0c7a43d2:
    do {
      unaff_r6 = piVar12;
      piVar12 = (int *)*unaff_r6;
    } while ((int *)*unaff_r6 != (int *)0x0);
  } while( true );
code_r0x0c7a43ee:
  func_0x0c1bae9c(uVar11,piVar4,*(undefined4 *)piVar2[5],((undefined4 *)piVar2[5])[1]);
  piVar4 = (int *)piVar2[1];
  if ((int *)piVar2[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar2[2];
      bVar14 = piVar2 == (int *)*piVar4;
      piVar2 = piVar4;
      if (bVar14) break;
      piVar2 = (int *)piVar4[2];
    } while (piVar4 != (int *)*piVar2);
  }
  else {
    do {
      piVar2 = piVar4;
      piVar4 = (int *)*piVar2;
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = extraout_r1;
  if (piVar2 == unaff_r10) {
code_r0x0c7a4412:
    func_0x0c7b0b30(iVar3 + 0x24,*(undefined4 *)(unaff_r7 + 0xc),uVar13);
    puVar10 = *(undefined4 **)(unaff_r7 + 0x18);
    if (puVar10 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar10;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          func_0x0c7a378c();
        }
        if (piVar4[1] != 0) {
          func_0x0c7a378c();
        }
        func_0x0c6888b8(piVar4,0x18);
      }
      piVar4 = (int *)puVar10[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          func_0x0c7a378c();
        }
        if (piVar4[1] != 0) {
          func_0x0c7a378c();
        }
        func_0x0c6888b8(piVar4,0x18);
      }
      func_0x0c6888b8(puVar10,0x18);
    }
    return;
  }
  goto code_r0x0c7a43ee;
code_r0x0c7a446a:
  do {
    bVar14 = piVar8 == *(int **)piVar8[2];
    piVar8 = (int *)piVar8[2];
  } while (bVar14);
code_r0x0c7a42ea:
  piVar12 = (int *)0xc7a42f1;
  param_3 = (int *)func_0x0c6896b8(0x18);
  if (param_3 + 4 != (int *)0x0) {
    iVar3 = unaff_r6[5];
    param_3[4] = unaff_r6[4];
    param_3[5] = iVar3;
  }
  param_3[2] = (int)piVar1;
  *param_3 = 0;
  param_3[1] = 0;
  *piVar7 = (int)param_3;
  piVar4 = *(int **)(unaff_r7 + 0x14);
  piVar1 = (int *)*piVar4;
  piVar2 = piVar4;
  if (piVar1 != (int *)0x0) {
    *(int **)(unaff_r7 + 0x14) = piVar1;
    param_3 = (int *)*piVar7;
    piVar2 = piVar1;
  }
  piVar1 = *(int **)(unaff_r7 + 0x18);
  bVar14 = piVar1 != param_3;
  if (bVar14) {
    piVar12 = piVar2;
  }
  *(bool *)(param_3 + 3) = !bVar14;
  while (piVar7 = param_3, bVar14) {
    while( true ) {
      param_2 = (int *)piVar7[2];
      piVar2 = piVar12;
      if ((char)param_2[3] != '\0') goto code_r0x0c7a4394;
      param_3 = (int *)param_2[2];
      piVar4 = (int *)*param_3;
      if (param_2 != piVar4) break;
      piVar4 = (int *)param_3[1];
      if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*param_2 != piVar7) {
          piVar4 = (int *)param_2[1];
          iVar3 = *piVar4;
          param_2[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = param_2;
            param_3 = (int *)param_2[2];
          }
          piVar4[2] = (int)param_3;
          piVar2 = (int *)*param_3;
          if (param_2 == piVar2) {
            *param_3 = (int)piVar4;
          }
          if (param_2 != piVar2) {
            param_3[1] = (int)piVar4;
          }
          *piVar4 = (int)param_2;
          param_2[2] = (int)piVar4;
          param_3 = (int *)piVar4[2];
          param_2 = piVar4;
        }
        goto code_r0x0c7a44f4;
      }
      *(undefined1 *)(param_2 + 3) = unaff_r9;
      *(bool *)(param_3 + 3) = piVar1 == param_3;
      *(undefined1 *)(piVar4 + 3) = unaff_r9;
      piVar7 = param_3;
      if (piVar1 == param_3) goto code_r0x0c7a4394;
    }
    if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
      if ((int *)*param_2 == piVar7) {
        iVar3 = piVar7[1];
        *param_2 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = param_2;
          param_3 = (int *)param_2[2];
        }
        piVar7[2] = (int)param_3;
        piVar4 = (int *)*param_3;
        if (param_2 == piVar4) {
          *param_3 = (int)piVar7;
        }
        if (param_2 != piVar4) {
          param_3[1] = (int)piVar7;
        }
        piVar7[1] = (int)param_2;
        param_2[2] = (int)piVar7;
        param_3 = (int *)piVar7[2];
        param_2 = piVar7;
      }
      *(undefined1 *)(param_2 + 3) = 1;
      *(undefined1 *)(param_3 + 3) = 0;
      piVar2 = (int *)param_3[1];
      iVar3 = *piVar2;
      param_3[1] = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 8) = param_3;
      }
      puVar10 = (undefined4 *)param_3[2];
      piVar2[2] = (int)puVar10;
      piVar4 = (int *)*puVar10;
      if (piVar4 == param_3) {
        *puVar10 = piVar2;
      }
      if (piVar4 != param_3) {
        puVar10[1] = piVar2;
      }
      *piVar2 = (int)param_3;
      param_3[2] = (int)piVar2;
      piVar2 = *(int **)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1;
      goto code_r0x0c7a439a;
    }
    bVar14 = piVar1 != param_3;
    *(undefined1 *)(param_2 + 3) = unaff_r9;
    *(bool *)(param_3 + 3) = piVar1 == param_3;
    *(undefined1 *)(piVar4 + 3) = unaff_r9;
  }
code_r0x0c7a4394:
  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1;
  goto code_r0x0c7a439a;
}

