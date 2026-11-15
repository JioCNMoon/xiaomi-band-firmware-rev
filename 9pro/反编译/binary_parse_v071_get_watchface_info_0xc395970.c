// binary_parse_v071_get_watchface_info @ 0xc395970  (thumb)

void binary_parse_v071_get_watchface_info(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x2c68ec59;
  if (*(char *)(param_1 + 0x24d) == '\0') {
    uVar1 = 0x2c6af372;
  }
  *param_2 = uVar1;
  return;
}


