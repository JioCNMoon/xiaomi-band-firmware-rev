/* WEY1 @ 0xc19428a */

uint WEY1(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r7;
  
  if (param_4 != 0xc) {
    param_1 = param_1 | *(byte *)(*(int *)(unaff_r7 + 0x38) + 0xc) ^ *(byte *)(unaff_r7 + 0x14);
    if (*(int *)(unaff_r7 + 0x3c) != 0xd) {
      param_1 = param_1 | *(byte *)(*(int *)(unaff_r7 + 0x38) + 0xd) ^ *(byte *)(unaff_r7 + 0x15);
      if (*(int *)(unaff_r7 + 0x3c) != 0xe) {
        param_1 = param_1 | *(byte *)(*(int *)(unaff_r7 + 0x38) + 0xe) ^ *(byte *)(unaff_r7 + 0x16);
        if (*(int *)(unaff_r7 + 0x3c) != 0xf) {
          param_1 = param_1 | *(byte *)(*(int *)(unaff_r7 + 0x38) + 0xf) ^
                              *(byte *)(unaff_r7 + 0x17);
        }
      }
    }
  }
  if (param_1 != 0) {
    func_0x0c199744(*(undefined4 *)(unaff_r7 + 0x44));
    param_1 = 0xffffffee;
  }
  return param_1;
}

