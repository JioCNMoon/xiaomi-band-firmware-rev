// FUN_0c1b873c @ 0xc1b873c  (thumb)

int FUN_0c1b873c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_0c1a0208(param_1,1);
  FUN_0c19e274(param_1,1);
  FUN_0c19d430(param_1,1);
  iVar1 = FUN_0c19d3ac(param_1);
  uVar2 = FUN_0c19ef3c(param_1,iVar1 + -2,0xffffffff,0,0,0xc1b8715);
  if (uVar2 < 2) {
    return *(int *)(param_1 + 0xc) - (**(int **)(param_1 + 0x14) + 0x10) >> 4;
  }
  FUN_0c19e274(param_1,0);
  FUN_0c19d650(param_1,0xfffffffe);
  return 2;
}


