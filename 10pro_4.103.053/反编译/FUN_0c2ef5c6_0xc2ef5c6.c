// FUN_0c2ef5c6 @ 0xc2ef5c6  (thumb)

undefined4 FUN_0c2ef5c6(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  
  *(uint *)(unaff_r4 + 4) =
       (*(ushort *)(param_3 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_3 + 1) >> 8);
  return 1;
}


