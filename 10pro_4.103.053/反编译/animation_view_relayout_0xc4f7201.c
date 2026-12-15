// animation_view_relayout @ 0xc4f7201  (thumb)

void animation_view_relayout(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(uint *)(param_1 + 0x24) < 0xfffffff5) {
    return;
  }
  func_0x0c4c1044(*(undefined4 *)(param_1 + 0x28),param_2,*(undefined4 *)(param_1 + 0x20),
                  *(uint *)(param_1 + 0x24),param_4);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 3;
  return;
}


