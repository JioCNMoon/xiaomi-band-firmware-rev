// FUN_0c14b0f2 @ 0xc14b0f2  (thumb)

void FUN_0c14b0f2(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  
  for (piVar1 = (int *)(*(int *)(param_1 + 0xd4) +
                       (*(uint *)(param_2 + 0x1c) >> (0x20U - param_4 & 0xff)) * 4);
      *piVar1 != param_2; piVar1 = (int *)(*piVar1 + 0x30)) {
  }
  *piVar1 = *(int *)(param_2 + 0x30);
  *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + -1;
  return;
}


