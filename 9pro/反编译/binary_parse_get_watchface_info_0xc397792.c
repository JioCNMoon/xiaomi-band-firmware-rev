// binary_parse_get_watchface_info @ 0xc397792  (thumb)

void binary_parse_get_watchface_info(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
  if (param_4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xc;
  }
  func_0x0c1bea14(*(undefined4 *)(param_1 + 0x14),uVar1 | uVar2);
  return;
}


