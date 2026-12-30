// FUN_0c8c67ee @ 0xc8c67ee  (thumb)

void FUN_0c8c67ee(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_4 == 3) {
    func_0x0ca00510(*(undefined4 *)(param_1 + 0x14),0);
    *(undefined1 *)(param_1 + 0x4c) = 0;
    return;
  }
  if (param_4 != 4) {
    if (param_4 != 1) {
      *(undefined1 *)(param_1 + 0x4c) = 0;
      return;
    }
    func_0x0ca00dc0(*(undefined4 *)(param_1 + 0x14));
    iVar1 = func_0x0ca00ff8(*(undefined4 *)(param_1 + 0x14));
    iVar2 = func_0x0ca012c8(*(undefined4 *)(param_1 + 0x14));
    func_0x0ca00460(*(undefined4 *)(param_1 + 0x14),0,-(iVar1 + iVar2 & ~(iVar1 + iVar2 >> 0x1f)));
    *(undefined1 *)(param_1 + 0x4c) = 0;
    return;
  }
  func_0x0ca01230(*(undefined4 *)(param_1 + 0x14),0);
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return;
}


