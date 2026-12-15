// FUN_0c1a210e @ 0xc1a210e  (thumb)

void FUN_0c1a210e(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  
  *(int *)(unaff_r4 + 8) = param_1;
  *unaff_r4 = param_4;
  *(uint *)(*(int *)(*unaff_r5 + 0x34) + param_1 * 4) =
       *(uint *)(*(int *)(*unaff_r5 + 0x34) + param_1 * 4) & 0xffff807f | (unaff_r6 & 0xff) << 7;
  *(uint *)(unaff_r4 + 8) = unaff_r6;
  *unaff_r4 = 8;
  return;
}


