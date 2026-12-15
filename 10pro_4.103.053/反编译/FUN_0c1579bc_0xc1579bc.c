// FUN_0c1579bc @ 0xc1579bc  (thumb)

void FUN_0c1579bc(int param_1)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 4) != '\x02') || (iVar1 = *(int *)(param_1 + 0x20), iVar1 == 0)) {
    return;
  }
  if (-1 < *(int *)(iVar1 + 0x10)) {
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
    return;
  }
  FUN_0c17a334(*(undefined4 *)(iVar1 + 4));
  if ((*(int *)(param_1 + 0x20) != 0x20101378) && (*(int *)(param_1 + 0x20) != 0)) {
    FUN_0ca57f88();
    return;
  }
  return;
}


