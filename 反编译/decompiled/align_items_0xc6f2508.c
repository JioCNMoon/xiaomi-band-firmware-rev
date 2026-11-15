/* align_items @ 0xc6f2508 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void align_items(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined2 unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x24) = unaff_r4;
  if (*(int *)(_DAT_0c6f2544 + 8) != 0) {
    (**(code **)(_DAT_0c6f2544 + 8))(0x13,param_2,param_3,param_4);
  }
  return;
}

