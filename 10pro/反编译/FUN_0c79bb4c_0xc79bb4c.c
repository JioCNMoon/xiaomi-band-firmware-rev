// FUN_0c79bb4c @ 0xc79bb4c  (thumb)

void FUN_0c79bb4c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    if (*(code **)(*piVar2 + 4) != (code *)&UNK_0c8539a1) {
      (**(code **)(*piVar2 + 4))(piVar2);
      *(undefined4 *)(param_1 + 0x20) = param_2;
      return;
    }
    iVar1 = piVar2[10];
    *piVar2 = 0x2cda1ae4;
    if (iVar1 != 0) {
      piVar2[0xb] = iVar1;
      FUN_0c688864(iVar1,piVar2[0xc] - iVar1,&UNK_0c8539a1,0x2cda1ae4,param_4);
    }
    FUN_0c688864(piVar2,0x38);
  }
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}


