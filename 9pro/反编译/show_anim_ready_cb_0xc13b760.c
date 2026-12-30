// show_anim_ready_cb @ 0xc13b760  (thumb)

undefined4 show_anim_ready_cb(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = _lv_img_decoder_init();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x2b;
  }
  return uVar2;
}


