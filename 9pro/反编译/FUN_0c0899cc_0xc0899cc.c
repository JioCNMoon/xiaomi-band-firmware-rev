// FUN_0c0899cc @ 0xc0899cc  (thumb)

void FUN_0c0899cc(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(uint *)(param_2 + 0x14) & 2) == 0) {
    *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) | 0x26;
    *(undefined4 *)(param_2 + 0x28) = 0;
    iVar1 = *(int *)(param_1 + 0x1cc);
    *(int *)(param_2 + 0x24) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x28) = param_2;
    }
    *(int *)(param_1 + 0x1cc) = param_2;
    if (*(int *)(param_1 + 0x1c8) == 0) {
      *(int *)(param_1 + 0x1c8) = param_2;
    }
  }
  return;
}


