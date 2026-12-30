// FUN_0c367110 @ 0xc367110  (thumb)

void FUN_0c367110(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int *piVar6;
  int *piVar7;
  undefined1 unaff_r8;
  int in_r12;
  undefined1 in_lr;
  
code_r0x0c367110:
  piVar7 = (int *)*param_3;
  if (param_2 == piVar7) {
    *param_3 = in_r12;
  }
  if (param_2 != piVar7) {
    param_3[1] = in_r12;
  }
  *(int **)(in_r12 + 4) = param_2;
  param_2[2] = in_r12;
  if (unaff_r5 == (int *)param_4[1]) {
    unaff_r5 = param_4;
  }
  param_4 = *(int **)param_4[1];
LAB_0c367130:
  iVar5 = *param_4;
  if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
    iVar3 = param_4[1];
    if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
      piVar7 = (int *)param_4[2];
      *(undefined1 *)(param_4 + 3) = unaff_r8;
      if (((char)piVar7[3] != '\0') && (piVar7 != unaff_r5)) {
        do {
          param_4 = *(int **)piVar7[2];
          if (piVar7 == param_4) {
            param_4 = (int *)((undefined4 *)piVar7[2])[1];
            puVar4 = (undefined4 *)param_4[2];
            cVar1 = (char)param_4[3];
            if (param_4 == (int *)*puVar4) goto LAB_0c3670f2;
          }
          else {
            puVar4 = (undefined4 *)param_4[2];
            cVar1 = (char)param_4[3];
            if (param_4 == (int *)*puVar4) goto LAB_0c3670f2;
          }
          if (cVar1 == '\0') {
            *(undefined1 *)(param_4 + 3) = in_lr;
            *(undefined1 *)(puVar4 + 3) = 0;
            iVar3 = param_4[2];
            piVar7 = *(int **)(iVar3 + 4);
            iVar5 = *piVar7;
            *(int *)(iVar3 + 4) = iVar5;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 8) = iVar3;
            }
            piVar2 = *(int **)(iVar3 + 8);
            piVar7[2] = (int)piVar2;
            iVar5 = *piVar2;
            if (iVar3 == iVar5) {
              *piVar2 = (int)piVar7;
            }
            if (iVar3 != iVar5) {
              piVar2[1] = (int)piVar7;
            }
            *piVar7 = iVar3;
            *(int **)(iVar3 + 8) = piVar7;
            if ((int *)*param_4 == unaff_r5) {
              unaff_r5 = param_4;
            }
            param_4 = (int *)((int *)*param_4)[1];
          }
          iVar5 = *param_4;
          if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
            iVar3 = param_4[1];
            if (iVar3 != 0) goto LAB_0c367160;
LAB_0c367164:
            *(undefined1 *)(iVar5 + 0xc) = 1;
            piVar7 = (int *)*param_4;
            *(undefined1 *)(param_4 + 3) = 0;
            iVar5 = piVar7[1];
            *param_4 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = param_4;
            }
            puVar4 = (undefined4 *)param_4[2];
            piVar7[2] = (int)puVar4;
            piVar2 = (int *)*puVar4;
            if (param_4 == piVar2) {
              *puVar4 = piVar7;
            }
            if (param_4 != piVar2) {
              puVar4[1] = piVar7;
            }
            piVar7[1] = (int)param_4;
            param_4[2] = (int)piVar7;
LAB_0c36718a:
            *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
            *(undefined1 *)(piVar7[2] + 0xc) = 1;
            *(undefined1 *)(piVar7[1] + 0xc) = 1;
            iVar3 = piVar7[2];
            piVar7 = *(int **)(iVar3 + 4);
            iVar5 = *piVar7;
            *(int *)(iVar3 + 4) = iVar5;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 8) = iVar3;
            }
            piVar2 = *(int **)(iVar3 + 8);
            piVar7[2] = (int)piVar2;
            iVar5 = *piVar2;
            if (iVar3 == iVar5) {
              *piVar2 = (int)piVar7;
            }
            if (iVar3 != iVar5) {
              piVar2[1] = (int)piVar7;
            }
            *piVar7 = iVar3;
            *(int **)(iVar3 + 8) = piVar7;
            goto LAB_0c366fd6;
          }
          iVar3 = param_4[1];
          if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c367160:
            piVar7 = param_4;
            if (*(char *)(iVar3 + 0xc) != '\0') goto LAB_0c367164;
            goto LAB_0c36718a;
          }
          piVar7 = (int *)param_4[2];
          *(undefined1 *)(param_4 + 3) = unaff_r8;
          if ((piVar7 == unaff_r5) || ((char)piVar7[3] == '\0')) break;
        } while( true );
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      goto LAB_0c366fd6;
    }
    if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
      *(undefined1 *)(iVar3 + 0xc) = 1;
      piVar7 = (int *)param_4[1];
      *(undefined1 *)(param_4 + 3) = 0;
      iVar5 = *piVar7;
      param_4[1] = iVar5;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 8) = param_4;
      }
      puVar4 = (undefined4 *)param_4[2];
      piVar7[2] = (int)puVar4;
      piVar2 = (int *)*puVar4;
      if (param_4 == piVar2) {
        *puVar4 = piVar7;
      }
      if (param_4 != piVar2) {
        puVar4[1] = piVar7;
      }
      *piVar7 = (int)param_4;
      param_4[2] = (int)piVar7;
      param_4 = piVar7;
    }
  }
  *(undefined1 *)(param_4 + 3) = *(undefined1 *)(param_4[2] + 0xc);
  *(undefined1 *)(param_4[2] + 0xc) = 1;
  *(undefined1 *)(*param_4 + 0xc) = 1;
  piVar7 = (int *)param_4[2];
  iVar3 = *piVar7;
  iVar5 = *(int *)(iVar3 + 4);
  *piVar7 = iVar5;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 8) = piVar7;
  }
  piVar2 = (int *)piVar7[2];
  *(int **)(iVar3 + 8) = piVar2;
  piVar6 = (int *)*piVar2;
  if (piVar7 == piVar6) {
    *piVar2 = iVar3;
  }
  if (piVar7 != piVar6) {
    piVar2[1] = iVar3;
  }
  *(int **)(iVar3 + 4) = piVar7;
  piVar7[2] = iVar3;
LAB_0c366fd6:
  FUN_0c688864(param_1,0x14);
  (**(code **)*unaff_r4)();
  if (*(char *)((int)unaff_r4 + 0x11) != '\0') {
    FUN_0c688860(unaff_r4[3]);
    unaff_r4[3] = 0;
  }
  FUN_0c0f9e48(unaff_r4[1]);
  unaff_r4[1] = 0xffffffff;
  return;
LAB_0c3670f2:
  if (cVar1 == '\0') goto code_r0x0c3670f4;
  goto LAB_0c367130;
code_r0x0c3670f4:
  *(undefined1 *)(param_4 + 3) = in_lr;
  *(undefined1 *)(puVar4 + 3) = 0;
  param_2 = (int *)param_4[2];
  in_r12 = *param_2;
  iVar5 = *(int *)(in_r12 + 4);
  *param_2 = iVar5;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 8) = param_2;
  }
  param_3 = (int *)param_2[2];
  *(int **)(in_r12 + 8) = param_3;
  goto code_r0x0c367110;
}


