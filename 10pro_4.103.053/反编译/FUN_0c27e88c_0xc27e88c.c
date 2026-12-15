// FUN_0c27e88c @ 0xc27e88c  (thumb)

void FUN_0c27e88c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piStack_420;
  undefined4 uStack_41c;
  undefined1 auStack_418 [1024];
  
  do {
    do {
      iVar1 = FUN_0ca28e80(*(undefined4 *)(param_2 + 0x24),auStack_418,0x400);
    } while (iVar1 == 0x400);
    if (((iVar1 != -1) || (piVar2 = (int *)FUN_0ca40254(), *piVar2 == 0xb)) ||
       (piVar2 = (int *)FUN_0ca40254(), *piVar2 == 0xb)) goto LAB_0c27e8da;
    piVar2 = (int *)FUN_0ca40254();
  } while (*piVar2 == 4);
  FUN_0ca3dfe4(0x2cbe5dc0,0x99,0);
LAB_0c27e8da:
  piStack_420 = *(int **)(param_1 + 0x110);
  piVar2 = (int *)(param_1 + 0x110);
  if (piVar2 != piStack_420) {
    uStack_41c = *(undefined4 *)(param_1 + 0x114);
    *(int ***)uStack_41c = &piStack_420;
    puVar3 = (undefined4 *)piStack_420[1];
    *(undefined4 **)(param_1 + 0x114) = puVar3;
    *puVar3 = piVar2;
    piStack_420[1] = (int)&piStack_420;
    if ((int **)piStack_420 != &piStack_420) {
      do {
        iVar1 = *piStack_420;
        *(int *)piStack_420[1] = iVar1;
        *(int *)(iVar1 + 4) = piStack_420[1];
        *piStack_420 = (int)piVar2;
        puVar3 = *(undefined4 **)(param_1 + 0x114);
        piStack_420[1] = (int)puVar3;
        *puVar3 = piStack_420;
        *(int **)(param_1 + 0x114) = piStack_420;
        iVar1 = piStack_420[2];
        piStack_420[2] = 0;
        if ((iVar1 != 0) && ((code *)piStack_420[-1] != (code *)0x0)) {
          (*(code *)piStack_420[-1])(piStack_420 + -0xe);
        }
      } while ((int **)piStack_420 != &piStack_420);
    }
  }
  return;
}


