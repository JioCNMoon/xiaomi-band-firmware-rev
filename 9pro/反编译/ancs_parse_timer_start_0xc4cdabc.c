// ancs_parse_timer_start @ 0xc4cdabc  (thumb)

undefined4 ancs_parse_timer_start(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0c4ca1c8(0x2c7b12e0);
  if (3 < uVar1) {
    func_0x0c0ec318(0x2c7b2998);
  }
  uRam200ee49c = param_1;
  func_0x0c4349c0(0x200ee4a4,0xffff,0x22);
  uVar1 = (uint)bRam200ee470;
  if (uVar1 != 4) {
    bRam200ee470 = bRam200ee470 + 1;
    *(undefined4 *)(uVar1 * 4 + 0x200ee460) = 0xc54d1c5;
  }
  uVar1 = (uint)bRam200ee498;
  if (uVar1 != 4) {
    bRam200ee498 = bRam200ee498 + 1;
    *(undefined4 *)(uVar1 * 4 + 0x200ee488) = 0xc54cb9d;
  }
  uVar1 = (uint)bRam200ee484;
  if (uVar1 != 4) {
    bRam200ee484 = bRam200ee484 + 1;
    *(undefined4 *)(uVar1 * 4 + 0x200ee474) = 0xc54ca55;
  }
  uVar1 = (uint)bRam200ee45c;
  if (uVar1 != 4) {
    bRam200ee45c = bRam200ee45c + 1;
    *(undefined4 *)(uVar1 * 4 + 0x200ee44c) = 0xc54cd59;
  }
  uVar1 = FUN_0c4ca1c8(0x2c7b12e0);
  if (2 < uVar1) {
    func_0x0c0ec318(0x2c7b29c4,5);
  }
  uVar1 = FUN_0c4ca1c8(0x2c7b12e0);
  if (2 < uVar1) {
    func_0x0c0ec318(0x2c7b2a00,0x2c7b29e4);
  }
  uVar1 = FUN_0c4ca1c8(0x2c7b12e0);
  if (uVar1 < 3) {
    return 0;
  }
  func_0x0c0ec318(0x2c7b2a28,2,1,10,0);
  return 0;
}


