// FUN_0c476880 @ 0xc476880  (thumb)

int FUN_0c476880(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x34) + param_2 * 4) >> 7;
  iVar2 = uVar1 - 0xffffff;
  if (uVar1 != 0xfffffe) {
    iVar2 = iVar2 + param_2 + 1;
  }
  return iVar2;
}


