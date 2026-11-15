// update_lv_root_pos @ 0xc37bbba  (thumb)

uint update_lv_root_pos(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (param_2 << 0x18 < 0) {
    uVar1 = 0;
  }
  else if ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 8) + param_2 * 4) & param_3) == 0) {
    uVar1 = 0;
    if (param_2 == 0x5f) {
      uVar1 = (param_3 << 0x15) >> 0x1f;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


