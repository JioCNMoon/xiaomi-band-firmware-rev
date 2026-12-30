// FUN_0c7ca626 @ 0xc7ca626  (thumb)

void FUN_0c7ca626(int *param_1,undefined1 param_2,int param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  int unaff_r5;
  int iVar5;
  uint unaff_r6;
  int iVar6;
  int *piVar7;
  undefined1 in_r12;
  int in_lr;
  
code_r0x0c7ca626:
  if (unaff_r6 == 0) {
LAB_0c7ca70c:
    if (*(char *)(unaff_r5 + 0xc) != '\0') {
LAB_0c7ca6b6:
      *(undefined1 *)(param_3 + 0xc) = 1;
      piVar1 = (int *)*param_4;
      *(undefined1 *)(param_4 + 3) = 0;
      iVar5 = piVar1[1];
      *param_4 = iVar5;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 8) = param_4;
      }
      piVar7 = (int *)param_4[2];
      piVar1[2] = (int)piVar7;
      piVar3 = (int *)*piVar7;
      if (param_4 == piVar3) {
        *piVar7 = (int)piVar1;
      }
      if (param_4 != piVar3) {
        piVar7[1] = (int)piVar1;
      }
      piVar1[1] = (int)param_4;
      param_4[2] = (int)piVar1;
      param_4 = piVar1;
    }
    *(undefined1 *)(param_4 + 3) = *(undefined1 *)(param_4[2] + 0xc);
    *(undefined1 *)(param_4[2] + 0xc) = 1;
    *(undefined1 *)(param_4[1] + 0xc) = 1;
    iVar6 = param_4[2];
    piVar1 = *(int **)(iVar6 + 4);
    iVar5 = *piVar1;
    *(int *)(iVar6 + 4) = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 8) = iVar6;
    }
    piVar3 = *(int **)(iVar6 + 8);
    piVar1[2] = (int)piVar3;
    iVar5 = *piVar3;
    if (iVar6 == iVar5) {
      *piVar3 = (int)piVar1;
    }
    if (iVar6 != iVar5) {
      piVar3[1] = (int)piVar1;
    }
    *piVar1 = iVar6;
    *(int **)(iVar6 + 8) = piVar1;
LAB_0c7ca50e:
    if ((int)((uint)*(byte *)(in_lr + 0x10) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(in_lr + 0x18),*(uint *)(in_lr + 0x10) & 0xfffffffe);
    }
    FUN_0c688864(in_lr,0x20);
    return;
  }
LAB_0c7ca62a:
  piVar1 = (int *)param_4[2];
  *(undefined1 *)(param_4 + 3) = param_2;
  if ((piVar1 != param_1) && ((char)piVar1[3] != '\0')) {
    do {
      param_4 = *(int **)piVar1[2];
      if (piVar1 == param_4) {
        param_4 = (int *)((undefined4 *)piVar1[2])[1];
        puVar2 = (undefined4 *)param_4[2];
        cVar4 = (char)param_4[3];
        if (param_4 != (int *)*puVar2) goto LAB_0c7ca5e6;
      }
      else {
        puVar2 = (undefined4 *)param_4[2];
        cVar4 = (char)param_4[3];
        if (param_4 != (int *)*puVar2) goto LAB_0c7ca5e6;
      }
      if (cVar4 == '\0') {
        *(undefined1 *)(param_4 + 3) = in_r12;
        *(undefined1 *)(puVar2 + 3) = 0;
        piVar1 = (int *)param_4[2];
        iVar5 = *piVar1;
        iVar6 = *(int *)(iVar5 + 4);
        *piVar1 = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar1;
        }
        piVar7 = (int *)piVar1[2];
        *(int **)(iVar5 + 8) = piVar7;
        piVar3 = (int *)*piVar7;
        if (piVar1 == piVar3) {
          *piVar7 = iVar5;
        }
        if (piVar1 != piVar3) {
          piVar7[1] = iVar5;
        }
        *(int **)(iVar5 + 4) = piVar1;
        piVar1[2] = iVar5;
        if (param_1 == (int *)param_4[1]) {
          param_1 = param_4;
        }
        param_4 = *(int **)param_4[1];
      }
      iVar5 = *param_4;
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
LAB_0c7ca716:
        *(undefined1 *)(param_4 + 3) = *(undefined1 *)(param_4[2] + 0xc);
        *(undefined1 *)(param_4[2] + 0xc) = 1;
        *(undefined1 *)(*param_4 + 0xc) = 1;
        piVar1 = (int *)param_4[2];
        iVar6 = *piVar1;
        iVar5 = *(int *)(iVar6 + 4);
        *piVar1 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar1;
        }
        piVar7 = (int *)piVar1[2];
        *(int **)(iVar6 + 8) = piVar7;
        piVar3 = (int *)*piVar7;
        if (piVar1 == piVar3) {
          *piVar7 = iVar6;
        }
        if (piVar1 != piVar3) {
          piVar7[1] = iVar6;
        }
        *(int **)(iVar6 + 4) = piVar1;
        piVar1[2] = iVar6;
        goto LAB_0c7ca50e;
      }
      iVar6 = param_4[1];
      if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
        if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
          *(undefined1 *)(iVar6 + 0xc) = 1;
          piVar1 = (int *)param_4[1];
          *(undefined1 *)(param_4 + 3) = 0;
          iVar5 = *piVar1;
          param_4[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = param_4;
          }
          piVar7 = (int *)param_4[2];
          piVar1[2] = (int)piVar7;
          piVar3 = (int *)*piVar7;
          if (param_4 == piVar3) {
            *piVar7 = (int)piVar1;
          }
          if (param_4 != piVar3) {
            piVar7[1] = (int)piVar1;
          }
          *piVar1 = (int)param_4;
          param_4[2] = (int)piVar1;
          param_4 = piVar1;
        }
        goto LAB_0c7ca716;
      }
      piVar1 = (int *)param_4[2];
      *(undefined1 *)(param_4 + 3) = param_2;
      if (((char)piVar1[3] == '\0') || (piVar1 == param_1)) break;
    } while( true );
  }
  *(undefined1 *)(piVar1 + 3) = 1;
  goto LAB_0c7ca50e;
LAB_0c7ca5e6:
  if (cVar4 == '\0') {
    *(undefined1 *)(param_4 + 3) = in_r12;
    *(undefined1 *)(puVar2 + 3) = 0;
    iVar5 = param_4[2];
    piVar1 = *(int **)(iVar5 + 4);
    iVar6 = *piVar1;
    *(int *)(iVar5 + 4) = iVar6;
    if (iVar6 != 0) {
      *(int *)(iVar6 + 8) = iVar5;
    }
    piVar3 = *(int **)(iVar5 + 8);
    piVar1[2] = (int)piVar3;
    iVar6 = *piVar3;
    if (iVar5 == iVar6) {
      *piVar3 = (int)piVar1;
    }
    if (iVar5 != iVar6) {
      piVar3[1] = (int)piVar1;
    }
    *piVar1 = iVar5;
    *(int **)(iVar5 + 8) = piVar1;
    if ((int *)*param_4 == param_1) {
      param_1 = param_4;
    }
    param_4 = (int *)((int *)*param_4)[1];
  }
  param_3 = *param_4;
  if ((param_3 != 0) && (*(char *)(param_3 + 0xc) == '\0')) {
    unaff_r5 = param_4[1];
    if (unaff_r5 != 0) goto LAB_0c7ca70c;
    goto LAB_0c7ca6b6;
  }
  unaff_r5 = param_4[1];
  if (unaff_r5 != 0) goto code_r0x0c7ca624;
  goto LAB_0c7ca62a;
code_r0x0c7ca624:
  unaff_r6 = (uint)*(byte *)(unaff_r5 + 0xc);
  goto code_r0x0c7ca626;
}


