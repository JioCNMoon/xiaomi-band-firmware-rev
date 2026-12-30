// FUN_0c61dd58 @ 0xc61dd58  (thumb)

int FUN_0c61dd58(int param_1,int param_2)

{
  int iVar1;
  int aiStack_20 [2];
  byte bStack_18;
  
  if (*(byte *)(param_2 + 4) != 4) {
    bStack_18 = *(byte *)(param_2 + 4) | 0x40;
    aiStack_20[0] = param_2;
    iVar1 = FUN_0c61d9dc(param_1,aiStack_20);
    return iVar1;
  }
  for (iVar1 = *(int *)(param_1 + 0x10) +
               ((1 << *(sbyte *)(param_1 + 7)) - 1U & *(uint *)(param_2 + 8)) * 0x18;
      (*(char *)(iVar1 + 9) != 'D' || (param_2 != *(int *)(iVar1 + 0x10)));
      iVar1 = iVar1 + *(int *)(iVar1 + 0xc) * 0x18) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      return 0x2cd47768;
    }
  }
  return iVar1;
}


