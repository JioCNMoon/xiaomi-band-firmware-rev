// start_sport_cb @ 0xc1bef54  (thumb)

void start_sport_cb(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x20) | param_2;
  if ((param_2 & ~(uint)*(ushort *)(param_1 + 0x20)) != 0) {
    if ((int)(uVar1 << 0x18) < 0) {
      FUN_0c1ba14c();
    }
    get_category_info_by_index(param_1,uVar1);
  }
  return;
}


