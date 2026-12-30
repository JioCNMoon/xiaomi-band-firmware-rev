// FUN_0c13b358 @ 0xc13b358  (thumb)

int FUN_0c13b358(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_4 * param_2 + param_1 + 0x15c);
  iVar1 = *(int *)(iVar2 + 0x46c);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar2 + 0x474);
  }
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


