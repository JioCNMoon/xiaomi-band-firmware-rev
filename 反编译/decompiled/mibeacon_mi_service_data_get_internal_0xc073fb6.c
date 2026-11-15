/* mibeacon_mi_service_data_get_internal @ 0xc073fb6 */

undefined4 mibeacon_mi_service_data_get_internal(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  undefined4 in_lr;
  undefined4 in_cr4;
  
  coprocessor_load(10,in_cr4,in_lr);
  if (-1 < *(char *)(param_3 + unaff_r4)) {
    *(int *)(iRam0c074000 + (uint)(*(byte *)(param_3 + unaff_r4) >> 5) * 4) =
         1 << (*(byte *)(param_3 + unaff_r4) & 0x1f);
  }
  if (*(int *)(unaff_r4 * 0xc + iRam0c074004 + 8) != 0) {
    if (unaff_r4 == 0) {
      uRam400000b8 = 0x10;
    }
    else {
      uRam400000b8 = 0x20;
    }
  }
  func_0x0c0c7abc();
  return 0;
}

