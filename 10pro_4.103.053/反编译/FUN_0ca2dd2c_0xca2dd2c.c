// FUN_0ca2dd2c @ 0xca2dd2c  (thumb)

void FUN_0ca2dd2c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x164);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x14);
    *(int *)(iVar2 + 0x14) = param_2 + 0x20;
    *(int *)(param_2 + 0x20) = iVar1;
    *(int **)(param_2 + 0x24) = (int *)(iVar2 + 0x14);
    *(int *)(iVar1 + 4) = param_2 + 0x20;
    *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + 1;
    return;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccfa29c,0x2ce27404,0x2ccfa354,0x13d);
  return;
}


