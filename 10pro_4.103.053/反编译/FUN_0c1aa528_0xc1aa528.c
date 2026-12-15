// FUN_0c1aa528 @ 0xc1aa528  (thumb)

void FUN_0c1aa528(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(byte *)((int)param_2 + 5) = *(byte *)((int)param_2 + 5) & 0xe0 | 4;
  *(undefined4 *)(iVar1 + 0x58) = *param_2;
  *param_2 = *(undefined4 *)(iVar1 + 0x7c);
  *(undefined4 **)(iVar1 + 0x7c) = param_2;
  return;
}


