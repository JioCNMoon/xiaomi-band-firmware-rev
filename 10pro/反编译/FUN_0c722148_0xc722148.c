// FUN_0c722148 @ 0xc722148  (thumb)

int FUN_0c722148(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0c642828(*(undefined4 *)(param_1 + 0x4c));
  iVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 0x54); param_1 + 0x50 != iVar1; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + 1;
  }
  FUN_0c642850(*(undefined4 *)(param_1 + 0x4c));
  return iVar2;
}


