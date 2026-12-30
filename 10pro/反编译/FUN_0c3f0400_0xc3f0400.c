// FUN_0c3f0400 @ 0xc3f0400  (thumb)

int FUN_0c3f0400(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = -(uint)(*(int *)(param_1 + 4) == 0);
  }
  return iVar1;
}


