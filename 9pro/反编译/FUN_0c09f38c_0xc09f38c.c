// FUN_0c09f38c @ 0xc09f38c  (thumb)

void FUN_0c09f38c(int param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)(param_2 + -4);
  for (iVar2 = 0; iVar2 != param_1; iVar2 = iVar2 + 1) {
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar1 & param_4 - 1U | -param_4 & *(uint *)(param_3 + iVar2 * 4);
  }
  return;
}


