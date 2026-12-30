// on_language_changed @ 0xc151f40  (thumb)

uint on_language_changed(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 0x30;
  if (9 < uVar1) {
    if (param_1 - 0x41U < 0x1a) {
      uVar1 = param_1 - 0x37;
    }
    else if (param_1 - 0x61U < 0x1a) {
      uVar1 = param_1 - 0x57;
    }
    else {
      uVar1 = 0x24;
    }
  }
  return uVar1;
}


