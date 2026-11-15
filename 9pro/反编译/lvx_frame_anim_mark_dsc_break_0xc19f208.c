// lvx_frame_anim_mark_dsc_break @ 0xc19f208  (thumb)

uint lvx_frame_anim_mark_dsc_break(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 0x12) {
    uVar1 = 0x28476U >> (param_1 & 0xff) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


