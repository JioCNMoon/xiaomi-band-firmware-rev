// FUN_0c0eee74 @ 0xc0eee74  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0eee74(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  
  while( true ) {
    FUN_0c3451e0(param_1);
    FUN_0c06b0e8(6);
    FUN_0c3451e0(unaff_r4 + 0x16);
    FUN_0c06b0e8(6,_FUN_0c0eeee4);
    unaff_r5 = unaff_r5 + 1;
    if (unaff_r7[1] <= unaff_r5) break;
    unaff_r4 = unaff_r5 * 0x1c + *unaff_r7;
    param_1 = unaff_r4 + 0x10;
  }
  if (*unaff_r7 != 0) {
    FUN_0c070790();
  }
  FUN_0c06b0e8(6,0x2c64406e,0x2c7439c5,0x2c6462fb);
  multi_heap_free_impl(0x200ba49e);
  return;
}


