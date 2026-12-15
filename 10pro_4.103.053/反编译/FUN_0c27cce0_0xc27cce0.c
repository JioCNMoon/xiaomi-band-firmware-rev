// FUN_0c27cce0 @ 0xc27cce0  (thumb)

int FUN_0c27cce0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x160) == -1) {
    iVar1 = FUN_0c27ef60(param_1 + 0x160,0x40,param_3,0,param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    FUN_0c278e48(param_1 + 0x168,0xc27c6e5,*(undefined4 *)(param_1 + 0x160));
    FUN_0c278e90(param_1,param_1 + 0x168,1);
  }
  *(int *)(param_2 + 0x10) = param_1 + 8;
  *(undefined1 *)(param_2 + 8) = 0x10;
  *(int *)(param_2 + 4) = param_1;
  *(undefined4 *)(param_2 + 0x30) = 8;
  piVar2 = *(int **)(param_1 + 0xc);
  *(int **)(param_2 + 0x14) = piVar2;
  *piVar2 = param_2 + 0x10;
  *(int *)(param_1 + 0xc) = param_2 + 0x10;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  return 0;
}


