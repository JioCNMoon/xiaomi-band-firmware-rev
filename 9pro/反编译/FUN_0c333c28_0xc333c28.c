//  @ 0xc333c28  (thumb)

void FUN_0c333c28(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int unaff_r4;
  int unaff_r5;
  
  *(char *)(unaff_r4 + 0xc) = (char)(param_4 >> 4);
  if ((param_4 >> 4) - 4 < 6) {
    if (*(int *)(unaff_r4 + 4) == 0) {
      *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)*puRam200d5140;
    }
    func_0x0c30e976(unaff_r5 + 0x20);
    if (*(int *)(unaff_r5 + 0x20) == unaff_r4) {
      FUN_0c333bbc(unaff_r5 + 0x10);
      return;
    }
  }
  else {
    func_0x0c31a1a8(param_1,*(undefined2 *)(unaff_r5 + 0x10));
    *(undefined4 *)(unaff_r4 + 8) = 0;
  }
  func_0x0c070790(*(undefined4 *)(unaff_r4 + 8));
  func_0x0c070790(unaff_r4 + -4);
  return;
}


