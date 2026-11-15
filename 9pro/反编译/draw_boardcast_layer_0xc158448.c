// draw_boardcast_layer @ 0xc158448  (thumb)

uint draw_boardcast_layer(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = settings_item_get_by_index(*(undefined4 *)(param_1 + 0x40));
  if (iVar1 < 0x31) {
    if (iVar1 < 0x23) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0x3865U >> (iVar1 - 0x23U & 0xff) & 1 ^ 1;
    }
  }
  else if (iVar1 == 0x6e) {
    uVar2 = 0;
  }
  else if (iVar1 < 0x6f) {
    uVar2 = iVar1 - 0x6b;
    if (uVar2 != 0) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = (uint)(1 < iVar1 - 0xeaU);
  }
  return uVar2;
}


