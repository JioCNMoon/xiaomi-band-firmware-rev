// FUN_0c3de908 @ 0xc3de908  (thumb)

void FUN_0c3de908(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0x40) = param_2;
  *(undefined4 *)(unaff_r4 + 0x44) = param_1;
  *(uint *)(unaff_r4 + 0x3c) = param_4 | param_3 << 0x15 | *(uint *)(unaff_r4 + 0x3c) & 0x300;
  ingore_call_or_msg();
  return;
}


