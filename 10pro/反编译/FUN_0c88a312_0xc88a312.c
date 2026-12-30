// FUN_0c88a312 @ 0xc88a312  (thumb)

void FUN_0c88a312(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if ((*(byte *)(param_3 + 0xc) & 1) == 0) {
    iVar1 = param_3 + 0xd;
  }
  else {
    iVar1 = *(int *)(param_3 + 0x14);
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x78))
            (*(int **)(param_1 + 4),*(undefined4 *)(param_3 + 8),iVar1);
  return;
}


