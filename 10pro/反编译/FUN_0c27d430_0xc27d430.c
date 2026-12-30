// FUN_0c27d430 @ 0xc27d430  (thumb)

void FUN_0c27d430(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar1 = 0;
    do {
      while( true ) {
        piVar2 = *(int **)(*(int *)(param_1 + 0x28) + iVar1 * 4);
        pcVar3 = *(code **)(piVar2[3] + 8);
        iVar4 = *(int *)(*piVar2 + 100);
        if (pcVar3 == (code *)0x0) break;
        (*pcVar3)(piVar2);
        (**(code **)(iVar4 + 8))(iVar4,piVar2);
        *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 * 4) = 0;
        iVar1 = iVar1 + 1;
        if (*(int *)(param_1 + 0x24) <= iVar1) goto LAB_0c27d478;
      }
      (**(code **)(iVar4 + 8))(iVar4,piVar2,piVar2[3],*(code **)(iVar4 + 8),param_4);
      *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x24));
  }
LAB_0c27d478:
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(param_2 + 8))(param_2);
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}


