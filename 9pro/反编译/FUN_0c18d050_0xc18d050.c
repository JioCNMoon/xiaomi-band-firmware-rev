// FUN_0c18d050 @ 0xc18d050  (thumb)

void FUN_0c18d050(undefined4 param_1,short param_2,short param_3,short param_4)

{
  int unaff_r4;
  ushort *unaff_r6;
  
  if (param_4 == (short)(param_3 * param_2)) {
    FUN_0c06b0e8(6,0x2c672568,0x2c6710c2);
    binary_search_dst_data_index();
  }
  if ((uint)*(ushort *)(unaff_r4 + 10) % 0x5a0 == 0) {
    *(undefined2 *)(unaff_r4 + 10) = 0;
    FUN_0c18cf44();
  }
  if (((uint)*(ushort *)(unaff_r4 + 10) < (uint)*unaff_r6) &&
     (1000 < (int)((uint)*unaff_r6 - (uint)*(ushort *)(unaff_r4 + 10)))) {
    FUN_0c18cf44();
  }
  return;
}


