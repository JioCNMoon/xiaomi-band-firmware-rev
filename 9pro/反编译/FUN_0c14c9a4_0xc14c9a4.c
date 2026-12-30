// FUN_0c14c9a4 @ 0xc14c9a4  (thumb)

void FUN_0c14c9a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *extraout_r1;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = param_1 + 0x60;
  *(int *)(param_1 + 0x60) = iVar4;
  *(int *)(param_1 + 100) = iVar4;
  piVar3 = *(int **)(param_1 + 0x54);
  piVar5 = (int *)(*(int **)(param_1 + 0x54))[1];
  while (piVar3 != (int *)(param_1 + 0x50)) {
    piVar1 = piVar3 + -2;
    if ((*(byte *)(piVar3 + -1) & 0xf0) != 0) {
      FUN_0c064b8a(0x2c65dea0,0x17a4,0,*(byte *)(piVar3 + -1),param_4);
      piVar1 = extraout_r1;
    }
    FUN_0c14c71c(param_1,piVar1,&UNK_0c1cbf99);
    *(byte *)(piVar3 + -1) = *(byte *)(piVar3 + -1) & 0xf | 0x10;
    if (piVar3[-2] == 0) {
      FUN_0c14ac2e(piVar3);
      iVar2 = *(int *)(param_1 + 0x60);
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      piVar3[1] = iVar4;
      *(int **)(param_1 + 0x60) = piVar3;
    }
    piVar3 = piVar5;
    piVar5 = (int *)piVar5[1];
  }
  return;
}


