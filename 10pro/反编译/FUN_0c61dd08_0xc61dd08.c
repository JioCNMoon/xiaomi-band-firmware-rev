// FUN_0c61dd08 @ 0xc61dd08  (thumb)

int FUN_0c61dd08(int param_1,int param_2)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x10) +
               ((1 << *(sbyte *)(param_1 + 7)) - 1U & *(uint *)(param_2 + 8)) * 0x18;
      (*(char *)(iVar1 + 9) != 'D' || (*(int *)(iVar1 + 0x10) != param_2));
      iVar1 = iVar1 + *(int *)(iVar1 + 0xc) * 0x18) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      return 0x2cd47768;
    }
  }
  return iVar1;
}


