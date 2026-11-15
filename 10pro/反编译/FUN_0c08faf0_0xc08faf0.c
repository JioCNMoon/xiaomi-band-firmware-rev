// FUN_0c08faf0 @ 0xc08faf0  (FUN_0c3a2658)

void FUN_0c08faf0(int param_1)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 4) == '\x02') && (iVar1 = *(int *)(param_1 + 0x20), iVar1 != 0)) {
    if (-1 < *(int *)(iVar1 + 0x10)) {
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
      return;
    }
    func_0x0c0adae4(*(undefined4 *)(iVar1 + 4));
    func_0x0c0adae4(*(undefined4 *)(param_1 + 0x20));
    return;
  }
  return;
}


