// FUN_0c4d3234 @ 0xc4d3234  (thumb)

void FUN_0c4d3234(void)

{
  uint uVar1;
  
  uVar1 = FUN_0c4ca1c8(0x2c7b4ffc);
  if (4 < uVar1) {
    draw_alipay_select_list(0x2c7b500c);
  }
  if (cRam200ee4e0 != '\0') {
    uVar1 = FUN_0c4ca1c8(0x2c7b4ffc);
    if (4 < uVar1) {
      draw_alipay_select_list(0x2c7b5060,0,0x200ee4e0,uRam200ee514);
    }
    uVar1 = FUN_0c4ca1c8(0x2c7b4ffc);
    if (4 < uVar1) {
      nfc_bridge_app_msgq_init(0x2c7b504c,0x200ee501);
    }
  }
  if (cRam200ee518 != '\0') {
    uVar1 = FUN_0c4ca1c8(0x2c7b4ffc);
    if (4 < uVar1) {
      draw_alipay_select_list(0x2c7b5060,1);
    }
    uVar1 = FUN_0c4ca1c8(0x2c7b4ffc);
    if (4 < uVar1) {
      nfc_bridge_app_msgq_init(0x2c7b504c,0x200ee539);
      uVar1 = FUN_0c4ca1c8(0x2c7b4ffc);
      goto joined_r0x0c4d32b2;
    }
  }
  uVar1 = FUN_0c4ca1c8(0x2c7b4ffc);
joined_r0x0c4d32b2:
  if (4 < uVar1) {
    FUN_0c06aeb8(6,0x2c7b500c);
    return;
  }
  return;
}


