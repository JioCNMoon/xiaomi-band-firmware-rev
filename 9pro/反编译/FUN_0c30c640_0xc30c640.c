// FUN_0c30c640 @ 0xc30c640  (thumb)

void FUN_0c30c640(int param_1)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 8;
  uStack_1c = *(undefined4 *)(param_1 + 0x104);
  uStack_18 = *(undefined4 *)(param_1 + 0x130);
  uStack_14 = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(param_1 + 0x10c) = 0x10;
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_0c30c408(&uStack_20);
  }
  func_0x0c4349f0(*(undefined4 *)(param_1 + 0x110),&uStack_20,0x10);
  return;
}


