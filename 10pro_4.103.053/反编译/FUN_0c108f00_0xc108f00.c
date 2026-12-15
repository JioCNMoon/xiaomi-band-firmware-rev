// FUN_0c108f00 @ 0xc108f00  (thumb)

undefined4 FUN_0c108f00(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c113cdc(0x18);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 5;
  }
  else {
    FUN_0c0c0dc0(iVar1,0,0x18);
    iVar1 = *param_2;
    if (*(int **)(param_1 + 0x5c) == (int *)0x0) {
      *(int *)(param_1 + 0x58) = iVar1;
    }
    else {
      **(int **)(param_1 + 0x5c) = iVar1;
    }
    uVar2 = 0;
    *(int *)(param_1 + 0x5c) = iVar1;
  }
  return uVar2;
}


