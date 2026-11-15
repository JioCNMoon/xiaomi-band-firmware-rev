// switch_theme_common_slot_info @ 0xc182a88  (thumb)

undefined4 switch_theme_common_slot_info(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = load_dial_slot_from_file(0x2c66e7cc);
  if ((int)uVar1 < 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    if ((int)uVar1 < 0x1e) {
      iVar3 = 1 << (uVar1 & 0xff);
    }
    else {
      iVar3 = *(int *)((uVar1 - 0x1e) * 4 + 0x2c66e7ac);
    }
    uVar2 = list_get_view_type(param_1,iVar3);
  }
  return uVar2;
}


