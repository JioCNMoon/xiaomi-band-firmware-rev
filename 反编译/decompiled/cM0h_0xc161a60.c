/* cM0h @ 0xc161a60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cM0h(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *unaff_r5;
  uint *unaff_r6;
  
  *unaff_r6 = (uint)*(ushort *)(*(int *)(param_4 + param_3 * 4) + 0x10);
  if (unaff_r5 != (uint *)0x0) {
    *unaff_r5 = (uint)*(byte *)(*(int *)(_DAT_0c161a90 +
                                        (uint)*(byte *)(_DAT_0c161a8c + param_1) * 4) + 3);
  }
  return 0;
}

