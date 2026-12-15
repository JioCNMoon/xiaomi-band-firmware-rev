// FUN_0c2ef6ec @ 0xc2ef6ec  (thumb)

undefined4 FUN_0c2ef6ec(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  
  *(ushort *)(unaff_r4 + 4) =
       (ushort)((*(ushort *)(param_3 + 1) & 0xff) << 8) | *(ushort *)(param_3 + 1) >> 8;
  *(ushort *)(unaff_r4 + 6) =
       (ushort)((*(ushort *)(param_3 + 3) & 0xff) << 8) | *(ushort *)(param_3 + 3) >> 8;
  return 1;
}


