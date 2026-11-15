//  @ 0xc0b49ce  (thumb)

void FUN_0c0b49ce(int param_1)

{
  func_0x0c0afbf0();
  func_0x0c070790(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0c0a6bcc();
    func_0x0c070790(*(undefined4 *)(param_1 + 0x4c));
  }
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}


