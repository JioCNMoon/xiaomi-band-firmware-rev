// FUN_0c475d44 @ 0xc475d44  (thumb)

void FUN_0c475d44(undefined4 param_1,undefined4 param_2,byte param_3)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(byte *)(unaff_r5 + 0x18) = *(byte *)(unaff_r5 + 0x18) & 0xfc | param_3 & 3;
  *(int *)(unaff_r4 + 0x34) = unaff_r5;
  *(undefined1 *)(unaff_r4 + 0x50) = 0;
  piVar1 = (int *)func_0x0c4c91a8(0x200d1310);
  *(undefined2 *)(unaff_r7 + 4) = 0;
  *piVar1 = unaff_r4;
  *(undefined1 *)(unaff_r7 + 6) = 0;
  func_0x0c4c8cb8();
  func_0x0c4c83f8();
  return;
}


