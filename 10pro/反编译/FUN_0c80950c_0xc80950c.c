// FUN_0c80950c @ 0xc80950c  (thumb)

void FUN_0c80950c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  fusion_center_page_control_next();
  piVar4 = *(int **)(param_1 + 0x20);
  piVar2 = *(int **)(param_1 + 0x24);
  iVar5 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_0c21cdc4(param_1);
  piVar1 = piVar4;
  if (piVar4 == piVar2) {
    if (piVar4 == (int *)0x0) {
      return;
    }
  }
  else {
    do {
      if ((int *)piVar1[4] == (int *)0x0) {
        piVar1 = (int *)heapcheck();
        if (*piVar1 != 0) {
          FUN_0c80950c();
          return;
        }
        return;
      }
      piVar3 = piVar1 + 6;
      (**(code **)(*(int *)piVar1[4] + 0x18))();
      piVar1 = piVar3;
    } while (piVar2 != piVar3);
    if (piVar4 == (int *)0x0) {
      return;
    }
    do {
      while( true ) {
        piVar1 = (int *)piVar2[-2];
        piVar2 = piVar2 + -6;
        if (piVar2 != piVar1) break;
        (**(code **)(*piVar2 + 0x10))(piVar2);
        if (piVar4 == piVar2) goto LAB_0c80956a;
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))();
      }
    } while (piVar4 != piVar2);
  }
LAB_0c80956a:
  FUN_0c688864(piVar4,iVar5 - (int)piVar4);
  return;
}


