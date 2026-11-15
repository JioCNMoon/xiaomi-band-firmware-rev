/* General @ 0xc04905c */

void General(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r7;
  
  *(short *)(unaff_r7 + 0xc) = (short)param_4;
  *(char *)(unaff_r7 + 0xe) = (char)((uint)param_4 >> 0x10);
  func_0x0c048b78(param_1,0x23,*(undefined4 *)(unaff_r7 + 0xc));
  return;
}

