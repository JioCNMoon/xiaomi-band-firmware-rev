// FUN_0c0ff814 @ 0xc0ff814  (thumb)

void FUN_0c0ff814(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int unaff_r4;
  int unaff_r5;
  
  *(uint *)(unaff_r4 + unaff_r5 * 4) = param_4 & 0xffff807f | (uint)*(byte *)(param_1 + 0x34) << 7;
  FUN_0c0ff7a4(param_1,1);
  return;
}


