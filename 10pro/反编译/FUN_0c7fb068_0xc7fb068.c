// FUN_0c7fb068 @ 0xc7fb068  (thumb)

void FUN_0c7fb068(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *unaff_r4;
  int *piVar5;
  int iVar6;
  uint *unaff_r6;
  int *in_r12;
  
  piVar2 = (int *)param_3[1];
  if (piVar2 != (int *)0x0) {
    piVar2[2] = param_3[2];
  }
  piVar4 = (int *)param_3[2];
  if ((int *)*piVar4 == param_3) {
    *piVar4 = (int)piVar2;
    if (in_r12 == param_3) {
      piVar4 = (int *)0x0;
      in_r12 = piVar2;
    }
    else {
      piVar4 = *(int **)(param_3[2] + 4);
    }
  }
  else {
    piVar4[1] = (int)piVar2;
    piVar4 = *(int **)param_3[2];
  }
  iVar3 = param_3[3];
  if (param_3 == unaff_r4) {
LAB_0c7faec2:
    if (((char)iVar3 == '\0') || (param_3 = in_r12, in_r12 == (int *)0x0)) goto LAB_0c7faed6;
  }
  else {
    piVar5 = (int *)unaff_r4[2];
    param_3[2] = (int)piVar5;
    piVar1 = (int *)*piVar5;
    if (piVar1 == unaff_r4) {
      *piVar5 = (int)param_3;
    }
    if (piVar1 != unaff_r4) {
      piVar5[1] = (int)param_3;
    }
    iVar6 = *unaff_r4;
    *param_3 = iVar6;
    *(int **)(iVar6 + 8) = param_3;
    iVar6 = unaff_r4[1];
    param_3[1] = iVar6;
    if (iVar6 != 0) {
      *(int **)(iVar6 + 8) = param_3;
    }
    *(char *)(param_3 + 3) = (char)unaff_r4[3];
    if (in_r12 != unaff_r4) goto LAB_0c7faec2;
    if ((char)iVar3 == '\0') goto LAB_0c7faed6;
  }
  if (piVar2 == (int *)0x0) {
    while( true ) {
      piVar2 = (int *)piVar4[2];
      if (piVar4 == (int *)*piVar2) break;
      if ((char)piVar4[3] == '\0') {
        *(undefined1 *)(piVar4 + 3) = 1;
        *(undefined1 *)(piVar2 + 3) = 0;
        iVar3 = piVar4[2];
        piVar2 = *(int **)(iVar3 + 4);
        iVar6 = *piVar2;
        *(int *)(iVar3 + 4) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 8) = iVar3;
        }
        piVar1 = *(int **)(iVar3 + 8);
        piVar2[2] = (int)piVar1;
        iVar6 = *piVar1;
        if (iVar3 == iVar6) {
          *piVar1 = (int)piVar2;
        }
        if (iVar3 != iVar6) {
          piVar1[1] = (int)piVar2;
        }
        *piVar2 = iVar3;
        *(int **)(iVar3 + 8) = piVar2;
        if ((int *)*piVar4 == param_3) {
          param_3 = piVar4;
        }
        piVar4 = (int *)((int *)*piVar4)[1];
      }
      iVar3 = *piVar4;
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
        iVar6 = piVar4[1];
        if (iVar6 != 0) goto LAB_0c7fb14a;
LAB_0c7fb0f6:
        *(undefined1 *)(iVar3 + 0xc) = 1;
        piVar2 = (int *)*piVar4;
        *(undefined1 *)(piVar4 + 3) = 0;
        iVar3 = piVar2[1];
        *piVar4 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar4;
        }
        piVar5 = (int *)piVar4[2];
        piVar2[2] = (int)piVar5;
        piVar1 = (int *)*piVar5;
        if (piVar4 == piVar1) {
          *piVar5 = (int)piVar2;
        }
        if (piVar4 != piVar1) {
          piVar5[1] = (int)piVar2;
        }
        piVar2[1] = (int)piVar4;
        piVar4[2] = (int)piVar2;
LAB_0c7fb11c:
        *(undefined1 *)(piVar2 + 3) = *(undefined1 *)(piVar2[2] + 0xc);
        *(undefined1 *)(piVar2[2] + 0xc) = 1;
        *(undefined1 *)(piVar2[1] + 0xc) = 1;
        iVar6 = piVar2[2];
        piVar2 = *(int **)(iVar6 + 4);
        iVar3 = *piVar2;
        *(int *)(iVar6 + 4) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 8) = iVar6;
        }
        piVar4 = *(int **)(iVar6 + 8);
        piVar2[2] = (int)piVar4;
        iVar3 = *piVar4;
        if (iVar6 == iVar3) {
          *piVar4 = (int)piVar2;
        }
        if (iVar6 != iVar3) {
          piVar4[1] = (int)piVar2;
        }
        *piVar2 = iVar6;
        *(int **)(iVar6 + 8) = piVar2;
        goto LAB_0c7faed6;
      }
      iVar6 = piVar4[1];
      if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c7fb14a:
        piVar2 = piVar4;
        if (*(char *)(iVar6 + 0xc) != '\0') goto LAB_0c7fb0f6;
        goto LAB_0c7fb11c;
      }
      piVar2 = (int *)piVar4[2];
      *(undefined1 *)(piVar4 + 3) = 0;
      if ((piVar2 == param_3) || ((char)piVar2[3] == '\0')) goto LAB_0c7fb038;
LAB_0c7fafc4:
      piVar4 = *(int **)piVar2[2];
      if (piVar2 == piVar4) {
        piVar4 = (int *)((undefined4 *)piVar2[2])[1];
      }
    }
    if ((char)piVar4[3] == '\0') {
      *(undefined1 *)(piVar4 + 3) = 1;
      *(undefined1 *)(piVar2 + 3) = 0;
      piVar2 = (int *)piVar4[2];
      iVar6 = *piVar2;
      iVar3 = *(int *)(iVar6 + 4);
      *piVar2 = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 8) = piVar2;
      }
      piVar5 = (int *)piVar2[2];
      *(int **)(iVar6 + 8) = piVar5;
      piVar1 = (int *)*piVar5;
      if (piVar2 == piVar1) {
        *piVar5 = iVar6;
      }
      if (piVar2 != piVar1) {
        piVar5[1] = iVar6;
      }
      *(int **)(iVar6 + 4) = piVar2;
      piVar2[2] = iVar6;
      if (param_3 == (int *)piVar4[1]) {
        param_3 = piVar4;
      }
      piVar4 = *(int **)piVar4[1];
    }
    iVar3 = *piVar4;
    if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
      iVar6 = piVar4[1];
      if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
        piVar2 = (int *)piVar4[2];
        *(undefined1 *)(piVar4 + 3) = 0;
        if (((char)piVar2[3] != '\0') && (piVar2 != param_3)) goto LAB_0c7fafc4;
LAB_0c7fb038:
        *(undefined1 *)(piVar2 + 3) = 1;
        goto LAB_0c7faed6;
      }
      if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
        *(undefined1 *)(iVar6 + 0xc) = 1;
        piVar2 = (int *)piVar4[1];
        *(undefined1 *)(piVar4 + 3) = 0;
        iVar3 = *piVar2;
        piVar4[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar4;
        }
        piVar5 = (int *)piVar4[2];
        piVar2[2] = (int)piVar5;
        piVar1 = (int *)*piVar5;
        if (piVar4 == piVar1) {
          *piVar5 = (int)piVar2;
        }
        if (piVar4 != piVar1) {
          piVar5[1] = (int)piVar2;
        }
        *piVar2 = (int)piVar4;
        piVar4[2] = (int)piVar2;
        piVar4 = piVar2;
      }
    }
    *(undefined1 *)(piVar4 + 3) = *(undefined1 *)(piVar4[2] + 0xc);
    *(undefined1 *)(piVar4[2] + 0xc) = 1;
    *(undefined1 *)(*piVar4 + 0xc) = 1;
    piVar2 = (int *)piVar4[2];
    iVar6 = *piVar2;
    iVar3 = *(int *)(iVar6 + 4);
    *piVar2 = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 8) = piVar2;
    }
    piVar1 = (int *)piVar2[2];
    *(int **)(iVar6 + 8) = piVar1;
    piVar4 = (int *)*piVar1;
    if (piVar2 == piVar4) {
      *piVar1 = iVar6;
    }
    if (piVar2 != piVar4) {
      piVar1[1] = iVar6;
    }
    *(int **)(iVar6 + 4) = piVar2;
    piVar2[2] = iVar6;
    goto LAB_0c7faed6;
  }
  *(undefined1 *)(piVar2 + 3) = 1;
LAB_0c7faed6:
  if ((int)((uint)(byte)*unaff_r6 << 0x1f) < 0) {
    FUN_0c688864(unaff_r6[2],*unaff_r6 & 0xfffffffe);
  }
  FUN_0c688864();
  return;
}


