// FUN_0c89a158 @ 0xc89a158  (thumb)

int FUN_0c89a158(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb0);
  if (iVar1 != 0) {
    if ((param_2 < 0) || (*(int *)(param_1 + 0x90) <= param_2)) {
      return 0;
    }
    iVar1 = *(int *)(*(int *)(iVar1 + 0xe4) + param_2 * 4);
  }
  return iVar1;
}


