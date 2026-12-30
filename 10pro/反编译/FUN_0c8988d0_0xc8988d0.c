// FUN_0c8988d0 @ 0xc8988d0  (thumb)

void FUN_0c8988d0(int *param_1)

{
  int unaff_r4;
  
  (**(code **)(*param_1 + 4))();
  *(undefined4 *)(unaff_r4 + 0x260) = 0;
  if (*(int *)(unaff_r4 + 0x14) != 0) {
    func_0x0c4c8de8();
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
  }
  if (*(int *)(unaff_r4 + 0x25c) != 0) {
    func_0x0c4c8340();
    *(undefined4 *)(unaff_r4 + 0x25c) = 0;
  }
  FUN_0c8c903c();
  return;
}


