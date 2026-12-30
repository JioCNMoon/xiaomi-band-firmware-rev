// FUN_0c3c4708 @ 0xc3c4708  (thumb)

void FUN_0c3c4708(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *unaff_r5;
  undefined1 unaff_r6;
  undefined4 *puVar5;
  int unaff_r9;
  undefined4 *unaff_r10;
  char in_ZR;
  
  do {
    if ((in_ZR != '\0') || ((char)param_2[3] != '\0')) {
      if ((int *)*param_3 == param_1) {
        iVar2 = param_1[1];
        *param_3 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = param_3;
          param_4 = (int *)param_3[2];
        }
        param_1[2] = (int)param_4;
        piVar3 = (int *)*param_4;
        if (param_3 == piVar3) {
          *param_4 = (int)param_1;
        }
        if (param_3 != piVar3) {
          param_4[1] = (int)param_1;
        }
        param_1[1] = (int)param_3;
        param_3[2] = (int)param_1;
        param_4 = (int *)param_1[2];
        param_3 = param_1;
      }
      *(undefined1 *)(param_3 + 3) = 1;
      piVar3 = (int *)param_4[1];
      *(undefined1 *)(param_4 + 3) = 0;
      iVar2 = *piVar3;
      param_4[1] = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 8) = param_4;
      }
      puVar5 = (undefined4 *)param_4[2];
      piVar3[2] = (int)puVar5;
      piVar1 = (int *)*puVar5;
      if (piVar1 == param_4) {
        *puVar5 = piVar3;
      }
      if (piVar1 != param_4) {
        puVar5[1] = piVar3;
      }
      *piVar3 = (int)param_4;
      param_4[2] = (int)piVar3;
FUN_0c3c4768:
      puVar5 = (undefined4 *)*unaff_r10;
      *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
      (**(code **)*puVar5)(puVar5);
      uRam2010b33c = uRam2010b320;
      uRam2010b340 = uRam2010b328;
      uRam2010b344 = uRam2010b32c;
      uRam2010b348 = uRam2010b330;
      return;
    }
    *(undefined1 *)(param_3 + 3) = unaff_r6;
    *(bool *)(param_4 + 3) = unaff_r5 == param_4;
    *(undefined1 *)(param_2 + 3) = unaff_r6;
    param_1 = param_4;
    while( true ) {
      if ((unaff_r5 == param_1) || (param_3 = (int *)param_1[2], (char)param_3[3] != '\0'))
      goto FUN_0c3c4768;
      param_4 = (int *)param_3[2];
      param_2 = (int *)*param_4;
      if (param_3 != param_2) break;
      iVar2 = param_4[1];
      if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
        if ((int *)*param_3 != param_1) {
          piVar3 = (int *)param_3[1];
          iVar2 = *piVar3;
          param_3[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = param_3;
            param_4 = (int *)param_3[2];
          }
          piVar3[2] = (int)param_4;
          piVar1 = (int *)*param_4;
          if (param_3 == piVar1) {
            *param_4 = (int)piVar3;
          }
          if (param_3 != piVar1) {
            param_4[1] = (int)piVar3;
          }
          *piVar3 = (int)param_3;
          param_3[2] = (int)piVar3;
          param_4 = (int *)piVar3[2];
          param_3 = piVar3;
        }
        *(undefined1 *)(param_3 + 3) = 1;
        iVar4 = *param_4;
        *(undefined1 *)(param_4 + 3) = 0;
        iVar2 = *(int *)(iVar4 + 4);
        *param_4 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = param_4;
        }
        piVar1 = (int *)param_4[2];
        *(int **)(iVar4 + 8) = piVar1;
        piVar3 = (int *)*piVar1;
        if (piVar3 == param_4) {
          *piVar1 = iVar4;
        }
        if (piVar3 != param_4) {
          piVar1[1] = iVar4;
        }
        *(int **)(iVar4 + 4) = param_4;
        param_4[2] = iVar4;
        goto FUN_0c3c4768;
      }
      *(undefined1 *)(param_3 + 3) = unaff_r6;
      *(bool *)(param_4 + 3) = unaff_r5 == param_4;
      *(undefined1 *)(iVar2 + 0xc) = unaff_r6;
      param_1 = param_4;
    }
    in_ZR = param_2 == (int *)0x0;
  } while( true );
}


