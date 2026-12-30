// FUN_0c39e67c @ 0xc39e67c  (thumb)

void FUN_0c39e67c(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = interconnect_state_clear(*(undefined4 *)(param_1 + 0x2b0));
  iVar2 = *(int *)(param_1 + 0x27c);
  if (*(char *)(param_1 + 0x2ac) == '\0') {
    iVar2 = iVar1 * iVar2;
  }
  *param_2 = iVar2 << 1;
  if (*(char *)(param_1 + 0x2ac) == '\0') {
    iVar1 = *(int *)(param_1 + 0x27c) << 1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x27c) * iVar1 * 2;
  }
  *param_3 = iVar1;
  return;
}


