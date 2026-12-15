// FUN_0caafc1c @ 0xcaafc1c  (thumb)

void FUN_0caafc1c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = (int *)((int *)param_1[10])[1];
  piVar6 = (int *)piVar5[1];
  if ((int *)param_1[10] != piVar5) {
    do {
      pcVar2 = (code *)piVar5[0xb];
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(*(undefined2 *)((int)param_1 + 6),0xfffffffe,piVar5[0xc],pcVar2,param_4);
      }
      if ((code *)piVar5[9] != (code *)0x0) {
        (*(code *)piVar5[9])(*(undefined2 *)((int)param_1 + 6),0xfffffffe,piVar5[10]);
      }
      if (*param_1 != 0) {
        FUN_0c1e80b8();
      }
      iVar3 = *piVar5;
      *(int *)piVar5[1] = iVar3;
      *(int *)(iVar3 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
      if (*param_1 != 0) {
        FUN_0c1e80ec();
      }
      if (piVar5[4] != 0) {
        FUN_0c914ef4();
        piVar5[4] = 0;
      }
      if (piVar5[0xd] != 0) {
        FUN_0c1e7488();
        FUN_0c1e7398(piVar5[0xd]);
      }
      if ((int *)param_1[9] == piVar5) {
        param_1[9] = 0;
        FUN_0c914ef4(piVar5);
        piVar5 = (int *)param_1[10];
        piVar4 = (int *)piVar6[1];
      }
      else {
        FUN_0c914ef4(piVar5);
        piVar5 = (int *)param_1[10];
        piVar4 = (int *)piVar6[1];
      }
      bVar1 = piVar6 != piVar5;
      piVar5 = piVar6;
      piVar6 = piVar4;
    } while (bVar1);
  }
  *(undefined4 *)((int)param_1 + 0x4b) = 0;
  param_1[8] = 0;
  return;
}


