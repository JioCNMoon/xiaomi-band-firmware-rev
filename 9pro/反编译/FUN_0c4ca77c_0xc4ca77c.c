//  @ 0xc4ca77c  (thumb)

void FUN_0c4ca77c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = (int *)((int *)param_1[9])[1];
  piVar6 = (int *)piVar5[1];
  if ((int *)param_1[9] != piVar5) {
    do {
      pcVar2 = (code *)piVar5[10];
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(*(undefined2 *)((int)param_1 + 6),0xfffffffe,piVar5[0xb],pcVar2,param_4);
      }
      if ((code *)piVar5[8] != (code *)0x0) {
        (*(code *)piVar5[8])(*(undefined2 *)((int)param_1 + 6),0xfffffffe,piVar5[9]);
      }
      if (*param_1 != 0) {
        func_0x0c0ec354();
      }
      iVar3 = *piVar5;
      *(int *)piVar5[1] = iVar3;
      *(int *)(iVar3 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
      if (*param_1 != 0) {
        func_0x0c0ec37c();
      }
      if (piVar5[4] != 0) {
        func_0x0c0e0aa0();
        piVar5[4] = 0;
      }
      if (piVar5[0xc] == 0) {
        func_0x0c0e0aa0(piVar5);
        piVar5 = (int *)param_1[9];
        piVar4 = (int *)piVar6[1];
      }
      else {
        func_0x0c0e9410();
        func_0x0c0e9368(piVar5[0xc]);
        func_0x0c0e0aa0(piVar5);
        piVar5 = (int *)param_1[9];
        piVar4 = (int *)piVar6[1];
      }
      bVar1 = piVar5 != piVar6;
      piVar5 = piVar6;
      piVar6 = piVar4;
    } while (bVar1);
  }
  param_1[0xb] = 0;
  param_1[7] = 0;
  return;
}


