// FUN_0c09bad4 @ 0xc09bad4  (thumb)

void FUN_0c09bad4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piStack_420;
  undefined1 *puStack_41c;
  undefined1 auStack_418 [1024];
  
  do {
    do {
      iVar1 = FUN_0c2ff458(*(undefined4 *)(param_2 + 0x24),auStack_418,0x400);
    } while (iVar1 == 0x400);
    if (((iVar1 != -1) || (piVar2 = (int *)nfc_app_bridge_sem_timedwait(), *piVar2 == 0xb)) ||
       (piVar2 = (int *)nfc_app_bridge_sem_timedwait(), *piVar2 == 0xb)) goto LAB_0c09bb22;
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  } while (*piVar2 == 4);
  FUN_0c064b8a(0x2c6263a9,0x68,0);
LAB_0c09bb22:
  piVar2 = *(int **)(param_1 + 0xf8);
  piVar5 = (int *)(param_1 + 0xf8);
  piStack_420 = (int *)&piStack_420;
  puStack_41c = (undefined1 *)&piStack_420;
  if (piVar5 != piVar2) {
    puStack_41c = *(undefined1 **)(param_1 + 0xfc);
    *(int ***)puStack_41c = &piStack_420;
    puVar3 = (undefined4 *)piVar2[1];
    *(undefined4 **)(param_1 + 0xfc) = puVar3;
    *puVar3 = piVar5;
    piVar2[1] = (int)&piStack_420;
    piStack_420 = piVar2;
  }
  while (piVar2 = piStack_420, (int **)piStack_420 != &piStack_420) {
    iVar1 = *piStack_420;
    *(int *)piStack_420[1] = iVar1;
    *(int *)(iVar1 + 4) = piStack_420[1];
    *piStack_420 = (int)piVar5;
    puVar3 = *(undefined4 **)(param_1 + 0xfc);
    piVar2[1] = (int)puVar3;
    *puVar3 = piVar2;
    *(int **)(param_1 + 0xfc) = piVar2;
    piVar4 = piVar2 + 2;
    ExclusiveAccess(piVar4);
    iVar1 = *piVar4;
    if (iVar1 == 1) {
      *piVar4 = 0;
    }
    DataMemoryBarrier(0x1b);
    if ((iVar1 != 0) && ((code *)piVar2[-1] != (code *)0x0)) {
      (*(code *)piVar2[-1])(piVar2 + -0xd);
    }
  }
  return;
}


