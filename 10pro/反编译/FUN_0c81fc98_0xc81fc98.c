// FUN_0c81fc98 @ 0xc81fc98  (thumb)

void FUN_0c81fc98(int *param_1,int param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *unaff_r4;
  int iVar6;
  int *piVar7;
  uint *unaff_r5;
  int *unaff_r6;
  int *unaff_r9;
  int in_r12;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *unaff_r4 = (int)param_3;
  }
  if (in_ZR == '\0') {
    unaff_r4[1] = (int)param_3;
  }
  iVar4 = *unaff_r9;
  *param_3 = iVar4;
  *(int **)(iVar4 + 8) = param_3;
  iVar4 = unaff_r9[1];
  param_3[1] = iVar4;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 8) = param_3;
  }
  *(char *)(param_3 + 3) = (char)unaff_r9[3];
  if (param_1 == unaff_r9) {
    param_1 = param_3;
    if (in_r12 == 0) goto LAB_0c81fcc8;
  }
  else if ((in_r12 == 0) || (param_1 == (int *)0x0)) goto LAB_0c81fcc8;
  if (param_2 == 0) {
    while( true ) {
      puVar5 = (undefined4 *)unaff_r6[2];
      if (unaff_r6 == (int *)*puVar5) break;
      if ((char)unaff_r6[3] == '\0') {
        *(undefined1 *)(unaff_r6 + 3) = 1;
        *(undefined1 *)(puVar5 + 3) = 0;
        iVar4 = unaff_r6[2];
        piVar2 = *(int **)(iVar4 + 4);
        iVar6 = *piVar2;
        *(int *)(iVar4 + 4) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 8) = iVar4;
        }
        piVar7 = *(int **)(iVar4 + 8);
        piVar2[2] = (int)piVar7;
        iVar6 = *piVar7;
        if (iVar4 == iVar6) {
          *piVar7 = (int)piVar2;
        }
        if (iVar4 != iVar6) {
          piVar7[1] = (int)piVar2;
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 8) = piVar2;
        if ((int *)*unaff_r6 == param_1) {
          param_1 = unaff_r6;
        }
        unaff_r6 = (int *)((int *)*unaff_r6)[1];
      }
      iVar4 = *unaff_r6;
      if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
        iVar6 = unaff_r6[1];
        if (iVar6 != 0) goto LAB_0c81fe36;
LAB_0c81fe72:
        *(undefined1 *)(iVar4 + 0xc) = 1;
        piVar2 = (int *)*unaff_r6;
        *(undefined1 *)(unaff_r6 + 3) = 0;
        iVar4 = piVar2[1];
        *unaff_r6 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = unaff_r6;
        }
        piVar3 = (int *)unaff_r6[2];
        piVar2[2] = (int)piVar3;
        piVar7 = (int *)*piVar3;
        if (unaff_r6 == piVar7) {
          *piVar3 = (int)piVar2;
        }
        if (unaff_r6 != piVar7) {
          piVar3[1] = (int)piVar2;
        }
        piVar2[1] = (int)unaff_r6;
        unaff_r6[2] = (int)piVar2;
        unaff_r6 = piVar2;
LAB_0c81fe3c:
        *(undefined1 *)(unaff_r6 + 3) = *(undefined1 *)(unaff_r6[2] + 0xc);
        *(undefined1 *)(unaff_r6[2] + 0xc) = 1;
        *(undefined1 *)(unaff_r6[1] + 0xc) = 1;
        iVar6 = unaff_r6[2];
        piVar2 = *(int **)(iVar6 + 4);
        iVar4 = *piVar2;
        *(int *)(iVar6 + 4) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 8) = iVar6;
        }
        piVar7 = *(int **)(iVar6 + 8);
        piVar2[2] = (int)piVar7;
        iVar4 = *piVar7;
        if (iVar6 == iVar4) {
          *piVar7 = (int)piVar2;
        }
        if (iVar6 != iVar4) {
          piVar7[1] = (int)piVar2;
        }
        *piVar2 = iVar6;
        *(int **)(iVar6 + 8) = piVar2;
        goto LAB_0c81fcc8;
      }
      iVar6 = unaff_r6[1];
      if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c81fe36:
        if (*(char *)(iVar6 + 0xc) != '\0') goto LAB_0c81fe72;
        goto LAB_0c81fe3c;
      }
      piVar2 = (int *)unaff_r6[2];
      *(undefined1 *)(unaff_r6 + 3) = 0;
      if ((piVar2 == param_1) || ((char)piVar2[3] == '\0')) goto LAB_0c81fe28;
LAB_0c81fdc8:
      unaff_r6 = *(int **)piVar2[2];
      if (piVar2 == unaff_r6) {
        unaff_r6 = (int *)((undefined4 *)piVar2[2])[1];
      }
    }
    if ((char)unaff_r6[3] == '\0') {
      *(undefined1 *)(unaff_r6 + 3) = 1;
      *(undefined1 *)(puVar5 + 3) = 0;
      piVar2 = (int *)unaff_r6[2];
      iVar6 = *piVar2;
      iVar4 = *(int *)(iVar6 + 4);
      *piVar2 = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar2;
      }
      piVar7 = (int *)piVar2[2];
      *(int **)(iVar6 + 8) = piVar7;
      piVar3 = (int *)*piVar7;
      if (piVar2 == piVar3) {
        *piVar7 = iVar6;
      }
      if (piVar2 != piVar3) {
        piVar7[1] = iVar6;
      }
      *(int **)(iVar6 + 4) = piVar2;
      piVar2[2] = iVar6;
      if (param_1 == (int *)unaff_r6[1]) {
        param_1 = unaff_r6;
      }
      unaff_r6 = *(int **)unaff_r6[1];
    }
    iVar4 = *unaff_r6;
    if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
      iVar6 = unaff_r6[1];
      if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
        piVar2 = (int *)unaff_r6[2];
        *(undefined1 *)(unaff_r6 + 3) = 0;
        if (((char)piVar2[3] != '\0') && (piVar2 != param_1)) goto LAB_0c81fdc8;
LAB_0c81fe28:
        *(undefined1 *)(piVar2 + 3) = 1;
        goto LAB_0c81fcc8;
      }
      if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
        *(undefined1 *)(iVar6 + 0xc) = 1;
        piVar2 = (int *)unaff_r6[1];
        *(undefined1 *)(unaff_r6 + 3) = 0;
        iVar4 = *piVar2;
        unaff_r6[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = unaff_r6;
        }
        piVar3 = (int *)unaff_r6[2];
        piVar2[2] = (int)piVar3;
        piVar7 = (int *)*piVar3;
        if (unaff_r6 == piVar7) {
          *piVar3 = (int)piVar2;
        }
        if (unaff_r6 != piVar7) {
          piVar3[1] = (int)piVar2;
        }
        *piVar2 = (int)unaff_r6;
        unaff_r6[2] = (int)piVar2;
        unaff_r6 = piVar2;
      }
    }
    *(undefined1 *)(unaff_r6 + 3) = *(undefined1 *)(unaff_r6[2] + 0xc);
    *(undefined1 *)(unaff_r6[2] + 0xc) = 1;
    *(undefined1 *)(*unaff_r6 + 0xc) = 1;
    piVar2 = (int *)unaff_r6[2];
    iVar6 = *piVar2;
    iVar4 = *(int *)(iVar6 + 4);
    *piVar2 = iVar4;
    if (iVar4 != 0) {
      *(int **)(iVar4 + 8) = piVar2;
    }
    piVar3 = (int *)piVar2[2];
    *(int **)(iVar6 + 8) = piVar3;
    piVar7 = (int *)*piVar3;
    if (piVar2 == piVar7) {
      *piVar3 = iVar6;
    }
    if (piVar2 != piVar7) {
      piVar3[1] = iVar6;
    }
    *(int **)(iVar6 + 4) = piVar2;
    piVar2[2] = iVar6;
    goto LAB_0c81fcc8;
  }
  *(undefined1 *)(param_2 + 0xc) = 1;
LAB_0c81fcc8:
  uVar1 = unaff_r5[3];
  if (uVar1 != 0) {
    unaff_r5[4] = uVar1;
    FUN_0c688864(uVar1,unaff_r5[5] - uVar1);
  }
  if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
    FUN_0c688864(unaff_r5[2],*unaff_r5 & 0xfffffffe);
  }
  FUN_0c688864();
  return;
}


