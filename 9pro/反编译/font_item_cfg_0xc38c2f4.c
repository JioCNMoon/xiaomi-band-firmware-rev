// font_item_cfg @ 0xc38c2f4  (thumb)

void font_item_cfg(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x2c65cac2;
  if ((*(byte *)(*(int *)(param_1 + 0x240) + 0x88) & 7) != 2) {
    uVar1 = 0x2c7a2240;
  }
  *param_2 = uVar1;
  return;
}


