// FUN_0c0be9f4 @ 0xc0be9f4  (thumb)

void FUN_0c0be9f4(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint unaff_r4;
  int unaff_r5;
  
  while ((param_4 < unaff_r4 &&
         (uVar1 = (uint)CONCAT11(*(undefined1 *)(unaff_r5 + param_4 * 2),
                                 *(undefined1 *)(unaff_r5 + 1 + param_4 * 2)), uVar1 != 0))) {
    if (0x5f < uVar1 - 0x20) {
      uVar1 = 0x3f;
    }
    *(char *)(param_1 + param_4) = (char)uVar1;
    param_4 = param_4 + 1;
  }
  *(undefined1 *)(param_1 + param_4) = 0;
  return;
}


