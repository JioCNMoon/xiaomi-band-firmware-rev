// FUN_0c609ddc @ 0xc609ddc  (thumb)

int FUN_0c609ddc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 == 0) {
    iVar1 = FUN_0c61d7cc(param_1,0x2cb31d9c);
  }
  else {
    iVar1 = FUN_0c61d670();
  }
  piVar2 = *(int **)(param_1 + 0xc);
  *piVar2 = iVar1;
  *(byte *)(piVar2 + 2) = *(byte *)(iVar1 + 4) | 0x40;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    FUN_0c6165e4(param_1);
  }
  return iVar1 + 0x10;
}


