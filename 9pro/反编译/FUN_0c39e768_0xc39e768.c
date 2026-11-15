//  @ 0xc39e768  (thumb)

undefined4 FUN_0c39e768(int param_1)

{
  func_0x0c382d5a();
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x244) != 0) {
      func_0x0c1d8698();
      *(undefined4 *)(param_1 + 0x244) = 0;
    }
    if (*(int *)(param_1 + 0x248) != 0) {
      func_0x0c1d8698();
      *(undefined4 *)(param_1 + 0x248) = 0;
    }
    func_0x0c1c2784(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x240) = 0;
    func_0x0c1d9b8c(param_1 + 0x2b4);
    func_0x0c1d9b8c(param_1 + 700);
  }
  return 0;
}


