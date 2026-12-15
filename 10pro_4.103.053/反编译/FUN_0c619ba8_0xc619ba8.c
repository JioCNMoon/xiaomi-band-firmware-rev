// FUN_0c619ba8 @ 0xc619ba8  (thumb)

void FUN_0c619ba8(int param_1)

{
  if (*(int *)(param_1 + 0x3f4) != 0) {
    FUN_0c8d9ed4(*(int *)(param_1 + 0x3f4),2);
    FUN_0c8d961c(*(undefined4 *)(param_1 + 0x3f4));
    *(undefined4 *)(param_1 + 0x3f4) = 0;
  }
  if (*(int *)(param_1 + 0x3f0) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x3f0) = 0;
  }
  if (iRam201057e8 != param_1) {
    return;
  }
  FUN_0c8da010(&UNK_0c61a659);
  iRam201057e8 = 0;
  return;
}


