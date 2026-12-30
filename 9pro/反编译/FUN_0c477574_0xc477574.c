// FUN_0c477574 @ 0xc477574  (thumb)

void FUN_0c477574(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  if (*(int *)(param_2 + 0x2c) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x2c) + 0x30) = *(undefined4 *)(param_2 + 0x30);
  }
  if (*(int *)(param_2 + 0x30) == 0) {
    *(undefined4 *)
     (*(int *)(param_1 + 0x1e0) + (*(int *)(param_1 + 0x1e4) - 1U & *(uint *)(param_2 + 8)) * 4) =
         *(undefined4 *)(param_2 + 0x2c);
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + 0x30) + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  }
  iVar1 = *(int *)(param_1 + 0x1d0);
  bVar2 = param_2 == iVar1;
  if (bVar2) {
    iVar1 = *(int *)(param_2 + 0x1c);
  }
  if (bVar2) {
    *(int *)(param_1 + 0x1d0) = iVar1;
  }
  if (*(int *)(param_2 + 0x20) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  }
  if (*(int *)(param_2 + 0x1c) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x20) = *(undefined4 *)(param_2 + 0x20);
  }
  *(int *)(param_1 + 0x1e8) = *(int *)(param_1 + 0x1e8) + -1;
  return;
}


