// FUN_0c241410 @ 0xc241410  (thumb)

void FUN_0c241410(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char unaff_r4;
  
  FUN_0c1c309a(param_1,0x22);
  FUN_0c1c2faa();
  watch_sport_swim_outdoor();
  render_categories_list_item();
  FUN_0c1bbaba();
  uVar1 = FUN_0c1deba0();
  FUN_0c1bafe2(uVar1,9);
  FUN_0c1bbaba(uVar1,0x10);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c2be881);
  if (cRam200cbf05 == '\x03') {
    uVar2 = 0x2c6a8b42;
  }
  else if (cRam200cbf05 == '\x05') {
    uVar2 = 0x2c6a8b6e;
  }
  else {
    uVar2 = 0x2c6a8b9a;
    cRam200cbf05 = unaff_r4;
  }
  ingore_call_or_msg(uVar1,uVar2);
  uRam200cbea0 = bg_grad_stop(7,&UNK_0c2c1cbd,0);
  uRam200cc47c = 2;
  return;
}


