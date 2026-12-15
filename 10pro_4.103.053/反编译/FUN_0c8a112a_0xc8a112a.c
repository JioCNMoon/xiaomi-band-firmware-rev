// FUN_0c8a112a @ 0xc8a112a  (thumb)

void FUN_0c8a112a(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x568) == 0) {
    func_0x0c596b38();
    *(undefined4 *)(param_2 + 0x560) = 0;
    return;
  }
  if (0 < *(int *)(param_2 + 0x568)) {
    iVar1 = 0;
    do {
      FUN_0ca57f88(*(undefined4 *)(param_1 + iVar1 * 8));
      iVar1 = iVar1 + 1;
      param_1 = *(int *)(param_2 + 0x560);
    } while (iVar1 < *(int *)(param_2 + 0x568));
  }
  func_0x0c596b38();
  *(undefined4 *)(param_2 + 0x560) = 0;
  return;
}


