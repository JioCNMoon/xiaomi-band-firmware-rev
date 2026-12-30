// FUN_0c60afb8 @ 0xc60afb8  (thumb)

void FUN_0c60afb8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 < 2) {
    if (param_2 == 0) {
      piVar2 = *(int **)(param_1 + 0xc);
      iVar1 = FUN_0c61d670(param_1,0x2cb31d9c,0);
      *piVar2 = iVar1;
      *(byte *)(piVar2 + 2) = *(byte *)(iVar1 + 4) | 0x40;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
    }
  }
  else {
    FUN_0c6207b4();
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  }
  if (0 < iVar1) {
    FUN_0c6165e4(param_1);
    return;
  }
  return;
}


