// FUN_0ca2fb88 @ 0xca2fb88  (thumb)

bool FUN_0ca2fb88(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((0 < *(int *)(param_1 + 0xd7c)) &&
     (*(int *)(param_1 + 0xd7c) <
      (((*(int *)(param_1 + 0x100) - *(int *)(param_1 + 0xfc)) * *(int *)(param_1 + 0xc) +
       *(int *)(param_1 + 0xc)) - *(int *)(param_1 + 0xd78)) + param_2)) {
    return false;
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar1 = FUN_0ca38f90(param_1);
  return *(int *)(param_1 + 0xc) * (iVar2 + iVar1) + param_2 < *(int *)(param_1 + 0xd78);
}


