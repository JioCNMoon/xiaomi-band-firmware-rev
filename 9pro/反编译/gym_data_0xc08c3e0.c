// gym_data @ 0xc08c3e0  (thumb)

int gym_data(int param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x2c) + 0x20);
      (iVar1 != 0 &&
      ((*(int *)(param_1 + 0x20) != *(int *)(iVar1 + 0x20) ||
       (*(short *)(iVar1 + 0x10) != *(short *)(param_1 + 0x24))))); iVar1 = *(int *)(iVar1 + 0x4c))
  {
  }
  return iVar1;
}


