// FUN_0ca3720c @ 0xca3720c  (thumb)

void FUN_0ca3720c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    return;
  }
  if (*(int *)(param_1 + 0xa4) == 0) {
    *(undefined4 *)(param_1 + 0xa4) = 0xca36bed;
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  else {
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xa8) = 0xca36ef5;
    iVar1 = *(int *)(param_1 + 0xac);
  }
  else {
    iVar1 = *(int *)(param_1 + 0xac);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 0xca36d19;
    iVar1 = *(int *)(param_1 + 0xb0);
  }
  else {
    iVar1 = *(int *)(param_1 + 0xb0);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xb0) = 0xca36b89;
    return;
  }
  return;
}


