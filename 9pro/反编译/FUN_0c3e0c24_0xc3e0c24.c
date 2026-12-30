// FUN_0c3e0c24 @ 0xc3e0c24  (thumb)

undefined4 FUN_0c3e0c24(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int unaff_r5;
  int unaff_r6;
  
  for (; param_4 < (int)param_3; param_4 = param_4 + 1) {
    *(uint *)(*(int *)(unaff_r5 + 0x1c) + param_4 * 4) = (uint)*(ushort *)(unaff_r6 + param_4 * 2);
    param_3 = (uint)*(byte *)(unaff_r5 + 0x1a);
  }
  return 0;
}


