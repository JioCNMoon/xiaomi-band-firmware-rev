// data_init @ 0xc10bf48  (thumb)

undefined4 data_init(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  puVar1 = (uint *)edit_cb(param_1,0xfff0b9d5);
  puVar1[6] = param_1;
  uVar4 = *puVar1;
  while( true ) {
    if (puVar1[4] < uVar4) {
      return 0;
    }
    *(undefined1 *)(puVar1 + 8) = 0;
    uVar2 = cross_view_snap_to_scrolling(puVar1 + 3,uVar4,puVar1[1]);
    if ((uVar2 != 0) && (puVar1[2] != uVar2)) break;
    uVar4 = uVar4 + 1;
  }
  puVar1[2] = uVar2;
  *puVar1 = uVar2;
  uVar3 = timer_done_screen_hold(puVar1 + 3,uVar4,uVar2);
  return uVar3;
}


