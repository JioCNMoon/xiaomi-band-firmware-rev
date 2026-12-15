// _is_exist_property_3 @ 0xc5a5b68  (thumb)

undefined4 _is_exist_property_3(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xc);
  if ((((uint)(iVar1 * -0x789abcdf) >> 4 | iVar1 * 0x10000000) < 0x123457) &&
     (iVar1 = FUN_0c922e04(0x500000), iVar1 == 0)) {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x7c) = 0x16;
    return 1;
  }
  return 0;
}


