// binary_parse_get_animation @ 0xc5f02a9  (thumb)

undefined4 binary_parse_get_animation(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x14) == '\v') {
    return 0;
  }
  if (*(char *)(param_1 + 0x14) == '\n') {
    uVar1 = 1;
  }
  else {
    uVar1 = 10;
  }
  return uVar1;
}


