// miwear_sar_info_free_buf @ 0xc4df860  (thumb)

void miwear_sar_info_free_buf(int param_1,int param_2)

{
  undefined1 *puVar1;
  uint uStack_4;
  
  for (uStack_4 = 0; uStack_4 < 8; uStack_4 = uStack_4 + 1) {
    puVar1 = (undefined1 *)((7 - uStack_4) * 4 + param_1);
    *puVar1 = (char)((uint)*(undefined4 *)(uStack_4 * 4 + param_2) >> 0x18);
    puVar1[1] = (char)((uint)*(undefined4 *)(uStack_4 * 4 + param_2) >> 0x10);
    puVar1[2] = (char)((uint)*(undefined4 *)(uStack_4 * 4 + param_2) >> 8);
    puVar1[3] = (char)*(undefined4 *)(uStack_4 * 4 + param_2);
  }
  return;
}


