// FUN_0c457370 @ 0xc457370  (thumb)

void FUN_0c457370(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 == 0) {
    iVar1 = 1;
    *(undefined4 *)(param_1 + 0x44) = 1;
  }
  iVar1 = (param_2 << 8) / iVar1;
  *(int *)(param_1 + 0x50) = iVar1;
  *(int *)(param_1 + 0x54) = iVar1;
  return;
}


