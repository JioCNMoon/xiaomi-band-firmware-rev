//  @ 0xc4d76d4  (thumb)

int FUN_0c4d76d4(int param_1)

{
  int iVar1;
  int iVar2;
  
  func_0x0c0ec354(*(undefined4 *)(param_1 + 0x4c));
  iVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 0x54); param_1 + 0x50 != iVar1; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + 1;
  }
  func_0x0c0ec37c(*(undefined4 *)(param_1 + 0x4c));
  return iVar2;
}


