/* F2j @ 0xc0ab868 */

void F2j(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 unaff_r10;
  undefined1 in_r12;
  undefined1 in_lr;
  bool bVar5;
  
code_r0x0c0ab868:
  *param_3 = (int)param_4;
  piVar3 = param_1;
  param_1 = param_4;
LAB_0c0ab80e:
  piVar4 = (int *)piVar3[2];
  if (piVar4 == unaff_r6) {
    piVar3[2] = (int)param_3;
  }
  if (piVar4 != unaff_r6) {
    piVar3[1] = (int)param_3;
  }
code_r0x0c0ab818:
  param_3[2] = (int)unaff_r6;
  *unaff_r6 = (int)param_3;
  piVar3 = unaff_r6;
  unaff_r6 = param_3;
code_r0x0c0ab774:
  *(undefined1 *)(unaff_r6 + 3) = in_lr;
  piVar4 = (int *)param_1[2];
  *(undefined1 *)(param_1 + 3) = in_r12;
  puVar1 = (undefined4 *)piVar4[1];
  param_1[2] = (int)puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  iVar2 = *param_1;
  *piVar4 = iVar2;
  if (iVar2 == 0) {
    *unaff_r5 = (int)piVar4;
  }
  else {
    bVar5 = param_1 == *(int **)(iVar2 + 4);
    if (bVar5) {
      *(int **)(iVar2 + 4) = piVar4;
    }
    if (!bVar5) {
      *(int **)(iVar2 + 8) = piVar4;
    }
  }
  piVar4[1] = (int)param_1;
  *param_1 = (int)piVar4;
  param_3 = piVar3;
  do {
    while( true ) {
      unaff_r6 = (int *)*param_3;
      if ((unaff_r6 == (int *)0x0) || ((char)unaff_r6[3] != '\0')) {
        *(undefined1 *)(*unaff_r5 + 0xc) = 1;
        *(undefined4 *)(unaff_r4 + 0x10) = unaff_r10;
        return;
      }
      param_1 = (int *)*unaff_r6;
      piVar3 = (int *)param_1[1];
      if (piVar3 != unaff_r6) break;
      iVar2 = param_1[2];
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
        *(undefined1 *)(iVar2 + 0xc) = 1;
        goto code_r0x0c0ab7f2;
      }
      piVar3 = param_3;
      if ((int *)unaff_r6[2] == param_3) {
        puVar1 = (undefined4 *)param_3[1];
        unaff_r6[2] = (int)puVar1;
        if (puVar1 == (undefined4 *)0x0) {
          *param_3 = (int)param_1;
          piVar3 = param_1;
code_r0x0c0ab836:
          piVar4 = (int *)piVar3[1];
          if (piVar4 == unaff_r6) {
            piVar3[1] = (int)param_3;
          }
          if (piVar4 != unaff_r6) {
            piVar3[2] = (int)param_3;
          }
        }
        else {
          *puVar1 = unaff_r6;
          piVar3 = (int *)*unaff_r6;
          *param_3 = (int)piVar3;
          if (piVar3 != (int *)0x0) goto code_r0x0c0ab836;
          *unaff_r5 = (int)param_3;
        }
        param_3[1] = (int)unaff_r6;
        *unaff_r6 = (int)param_3;
        piVar3 = unaff_r6;
        unaff_r6 = param_3;
      }
      *(undefined1 *)(unaff_r6 + 3) = in_lr;
      piVar4 = (int *)param_1[1];
      *(undefined1 *)(param_1 + 3) = in_r12;
      puVar1 = (undefined4 *)piVar4[2];
      param_1[1] = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_1;
      }
      iVar2 = *param_1;
      *piVar4 = iVar2;
      if (iVar2 == 0) {
        *unaff_r5 = (int)piVar4;
      }
      else {
        bVar5 = param_1 == *(int **)(iVar2 + 8);
        if (bVar5) {
          *(int **)(iVar2 + 8) = piVar4;
        }
        if (!bVar5) {
          *(int **)(iVar2 + 4) = piVar4;
        }
      }
      piVar4[2] = (int)param_1;
      *param_1 = (int)piVar4;
      param_3 = piVar3;
    }
    if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) break;
    *(undefined1 *)(piVar3 + 3) = in_lr;
code_r0x0c0ab7f2:
    *(undefined1 *)(unaff_r6 + 3) = in_lr;
    *(undefined1 *)(param_1 + 3) = in_r12;
    param_3 = param_1;
  } while( true );
  piVar3 = param_3;
  if ((int *)unaff_r6[1] == param_3) goto code_r0x0c0ab7fe;
  goto code_r0x0c0ab774;
code_r0x0c0ab7fe:
  puVar1 = (undefined4 *)param_3[2];
  unaff_r6[1] = (int)puVar1;
  param_4 = param_1;
  if (puVar1 == (undefined4 *)0x0) goto code_r0x0c0ab868;
  *puVar1 = unaff_r6;
  piVar3 = (int *)*unaff_r6;
  *param_3 = (int)piVar3;
  if (piVar3 != (int *)0x0) goto LAB_0c0ab80e;
  *unaff_r5 = (int)param_3;
  goto code_r0x0c0ab818;
}

