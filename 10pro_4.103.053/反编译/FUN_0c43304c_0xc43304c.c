// FUN_0c43304c @ 0xc43304c  (thumb)

void FUN_0c43304c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_4 == 3) {
    func_0x0c5960e0(*(undefined4 *)(param_1 + 8),0);
    *(undefined1 *)(param_1 + 0x12) = 0;
    return;
  }
  if (param_4 != 4) {
    if (param_4 != 1) {
      *(undefined1 *)(param_1 + 0x12) = 0;
      return;
    }
    func_0x0c5974f0(*(undefined4 *)(param_1 + 8));
    iVar1 = func_0x0c596060(*(undefined4 *)(param_1 + 8));
    iVar2 = func_0x0c596ae8(*(undefined4 *)(param_1 + 8));
    func_0x0c596e38(*(undefined4 *)(param_1 + 8),0,-(iVar1 + iVar2 & ~(iVar1 + iVar2 >> 0x1f)));
    *(undefined1 *)(param_1 + 0x12) = 0;
    return;
  }
  func_0x0c597148(*(undefined4 *)(param_1 + 8),0);
  *(undefined1 *)(param_1 + 0x12) = 0;
  return;
}


