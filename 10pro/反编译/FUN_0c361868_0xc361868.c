// FUN_0c361868 @ 0xc361868  (thumb)

void FUN_0c361868(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int *piVar7;
  undefined1 unaff_r8;
  int *in_r12;
  undefined1 in_lr;
  
code_r0x0c361868:
  *in_r12 = param_3;
  *(int **)(param_3 + 8) = in_r12;
  if ((int *)*param_4 == unaff_r5) {
    unaff_r5 = param_4;
  }
  param_4 = (int *)((int *)*param_4)[1];
LAB_0c36187a:
  iVar3 = *param_4;
  if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
    iVar2 = param_4[1];
    if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
      piVar4 = (int *)param_4[2];
      *(undefined1 *)(param_4 + 3) = unaff_r8;
      if ((piVar4 != unaff_r5) && ((char)piVar4[3] != '\0')) {
        do {
          param_4 = *(int **)piVar4[2];
          if (piVar4 == param_4) {
            param_4 = (int *)((undefined4 *)piVar4[2])[1];
            puVar5 = (undefined4 *)param_4[2];
            cVar1 = (char)param_4[3];
            if (param_4 != (int *)*puVar5) goto LAB_0c36183c;
          }
          else {
            puVar5 = (undefined4 *)param_4[2];
            cVar1 = (char)param_4[3];
            if (param_4 != (int *)*puVar5) goto LAB_0c36183c;
          }
          if (cVar1 == '\0') {
            *(undefined1 *)(param_4 + 3) = in_lr;
            *(undefined1 *)(puVar5 + 3) = 0;
            piVar4 = (int *)param_4[2];
            iVar2 = *piVar4;
            iVar3 = *(int *)(iVar2 + 4);
            *piVar4 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar4;
            }
            piVar6 = (int *)piVar4[2];
            *(int **)(iVar2 + 8) = piVar6;
            piVar7 = (int *)*piVar6;
            if (piVar4 == piVar7) {
              *piVar6 = iVar2;
            }
            if (piVar4 != piVar7) {
              piVar6[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar4;
            piVar4[2] = iVar2;
            if (unaff_r5 == (int *)param_4[1]) {
              unaff_r5 = param_4;
            }
            param_4 = *(int **)param_4[1];
          }
          iVar3 = *param_4;
          if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c3619a6:
            *(undefined1 *)(param_4 + 3) = *(undefined1 *)(param_4[2] + 0xc);
            *(undefined1 *)(param_4[2] + 0xc) = 1;
            *(undefined1 *)(*param_4 + 0xc) = 1;
            piVar4 = (int *)param_4[2];
            iVar2 = *piVar4;
            iVar3 = *(int *)(iVar2 + 4);
            *piVar4 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar4;
            }
            piVar6 = (int *)piVar4[2];
            *(int **)(iVar2 + 8) = piVar6;
            piVar7 = (int *)*piVar6;
            if (piVar4 == piVar7) {
              *piVar6 = iVar2;
            }
            if (piVar4 != piVar7) {
              piVar6[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar4;
            piVar4[2] = iVar2;
            goto LAB_0c3617ae;
          }
          iVar2 = param_4[1];
          if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
            if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              piVar4 = (int *)param_4[1];
              *(undefined1 *)(param_4 + 3) = 0;
              iVar3 = *piVar4;
              param_4[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = param_4;
              }
              puVar5 = (undefined4 *)param_4[2];
              piVar4[2] = (int)puVar5;
              piVar6 = (int *)*puVar5;
              if (param_4 == piVar6) {
                *puVar5 = piVar4;
              }
              if (param_4 != piVar6) {
                puVar5[1] = piVar4;
              }
              *piVar4 = (int)param_4;
              param_4[2] = (int)piVar4;
              param_4 = piVar4;
            }
            goto LAB_0c3619a6;
          }
          piVar4 = (int *)param_4[2];
          *(undefined1 *)(param_4 + 3) = unaff_r8;
          if (((char)piVar4[3] == '\0') || (piVar4 == unaff_r5)) break;
        } while( true );
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      goto LAB_0c3617ae;
    }
LAB_0c361924:
    piVar4 = param_4;
    if (*(char *)(iVar2 + 0xc) != '\0') goto LAB_0c361928;
  }
  else {
    iVar2 = param_4[1];
    if (iVar2 != 0) goto LAB_0c361924;
LAB_0c361928:
    *(undefined1 *)(iVar3 + 0xc) = 1;
    piVar4 = (int *)*param_4;
    *(undefined1 *)(param_4 + 3) = 0;
    iVar3 = piVar4[1];
    *param_4 = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 8) = param_4;
    }
    puVar5 = (undefined4 *)param_4[2];
    piVar4[2] = (int)puVar5;
    piVar6 = (int *)*puVar5;
    if (param_4 == piVar6) {
      *puVar5 = piVar4;
    }
    if (param_4 != piVar6) {
      puVar5[1] = piVar4;
    }
    piVar4[1] = (int)param_4;
    param_4[2] = (int)piVar4;
  }
  *(undefined1 *)(piVar4 + 3) = *(undefined1 *)(piVar4[2] + 0xc);
  *(undefined1 *)(piVar4[2] + 0xc) = 1;
  *(undefined1 *)(piVar4[1] + 0xc) = 1;
  iVar2 = piVar4[2];
  piVar4 = *(int **)(iVar2 + 4);
  iVar3 = *piVar4;
  *(int *)(iVar2 + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = iVar2;
  }
  piVar6 = *(int **)(iVar2 + 8);
  piVar4[2] = (int)piVar6;
  iVar3 = *piVar6;
  if (iVar2 == iVar3) {
    *piVar6 = (int)piVar4;
  }
  if (iVar2 != iVar3) {
    piVar6[1] = (int)piVar4;
  }
  *piVar4 = iVar2;
  *(int **)(iVar2 + 8) = piVar4;
LAB_0c3617ae:
  FUN_0c688864(param_1,0x14);
  FUN_0c229650(*unaff_r4);
  FUN_0c21b874(unaff_r4 + 6,&UNK_0c425ae9);
  return;
LAB_0c36183c:
  if (cVar1 == '\0') goto code_r0x0c36183e;
  goto LAB_0c36187a;
code_r0x0c36183e:
  *(undefined1 *)(param_4 + 3) = in_lr;
  *(undefined1 *)(puVar5 + 3) = 0;
  param_3 = param_4[2];
  in_r12 = *(int **)(param_3 + 4);
  iVar3 = *in_r12;
  *(int *)(param_3 + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = param_3;
  }
  piVar4 = *(int **)(param_3 + 8);
  in_r12[2] = (int)piVar4;
  iVar3 = *piVar4;
  if (param_3 == iVar3) {
    *piVar4 = (int)in_r12;
  }
  if (param_3 != iVar3) {
    piVar4[1] = (int)in_r12;
  }
  goto code_r0x0c361868;
}


