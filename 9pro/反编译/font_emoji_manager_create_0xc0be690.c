// font_emoji_manager_create @ 0xc0be690  (thumb)

undefined4 font_emoji_manager_create(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 - 0x30 < 10) {
    uVar1 = 1;
  }
  else if ((param_1 & 0xffffffdf) - 0x41 < 0x1a) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


