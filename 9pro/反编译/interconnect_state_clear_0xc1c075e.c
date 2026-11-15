// interconnect_state_clear @ 0xc1c075e  (thumb)

int interconnect_state_clear(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


