// FUN_0c14b0ee @ 0xc14b0ee  (thumb)

void FUN_0c14b0ee(int param_1,int param_2)

{
  int *piVar1;
  
  for (piVar1 = (int *)(*(int *)(param_1 + 0xd4) +
                       (*(uint *)(param_2 + 0x1c) >> (0x20U - *(int *)(param_1 + 200) & 0xff)) * 4);
      *piVar1 != param_2; piVar1 = (int *)(*piVar1 + 0x30)) {
  }
  *piVar1 = *(int *)(param_2 + 0x30);
  *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + -1;
  return;
}


