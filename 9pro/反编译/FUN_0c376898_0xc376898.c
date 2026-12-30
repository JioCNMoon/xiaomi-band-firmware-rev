// FUN_0c376898 @ 0xc376898  (thumb)

void FUN_0c376898(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *unaff_r4;
  int unaff_r7;
  
  for (; param_4 != unaff_r4; param_4 = param_4 + 2) {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = param_3;
      param_4[1] = param_3;
    }
  }
  *(undefined4 **)(unaff_r7 + 0xc) = param_4;
  FUN_0c187582();
  FUN_0c469b2e(unaff_r7 + 4);
  return;
}


