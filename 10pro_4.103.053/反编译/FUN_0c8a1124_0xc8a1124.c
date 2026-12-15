// FUN_0c8a1124 @ 0xc8a1124  (thumb)

void FUN_0c8a1124(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x560);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x568) == 0) {
    func_0x0c596b38();
    *(undefined4 *)(param_2 + 0x560) = 0;
    return;
  }
  if (0 < *(int *)(param_2 + 0x568)) {
    iVar2 = 0;
    do {
      FUN_0ca57f88(*(undefined4 *)(iVar1 + iVar2 * 8));
      iVar2 = iVar2 + 1;
      iVar1 = *(int *)(param_2 + 0x560);
    } while (iVar2 < *(int *)(param_2 + 0x568));
  }
  func_0x0c596b38();
  *(undefined4 *)(param_2 + 0x560) = 0;
  return;
}


