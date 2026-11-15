// next_click_cb @ 0xc1054e8  (thumb)

undefined4 next_click_cb(int param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  
  if (param_1 == 0) {
    unaff_r4 = 0;
  }
  else {
    func_0x0c10889c();
    iVar1 = release_timer();
    if (iVar1 == 0) {
      unaff_r4 = 0;
    }
    FUN_0c0ffd16();
  }
  return unaff_r4;
}


