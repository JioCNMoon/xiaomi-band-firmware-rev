// FUN_0c0feec4 @ 0xc0feec4  (thumb)

undefined4 FUN_0c0feec4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_r5;
  
  *unaff_r5 = param_1;
  unaff_r5[1] = param_2;
  *(undefined1 *)(unaff_r5 + 2) = 0x13;
  return 1;
}


