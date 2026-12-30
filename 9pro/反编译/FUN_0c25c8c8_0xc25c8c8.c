// FUN_0c25c8c8 @ 0xc25c8c8  (thumb)

void FUN_0c25c8c8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = show_cur_battery();
  if (iVar1 != 0) {
    render_categories_list_item(iVar1,0);
    FUN_0c06b0e8(6,0x2c6b1e9a,0x2c6655dc,0x2c6b3f3e);
  }
  uRam200cd770 = param_2;
  FUN_0c258c18();
  FUN_0c1bbaba(uRam200cd770,0x10);
  uVar2 = FUN_0c1deba0(uRam200cd770);
  ingore_call_or_msg(uVar2,0x2c6b1ecb);
  FUN_0c06b0e8(6,0x2c6b1ef8,0x2c6655dc,0x2c6b3f3e,0x2c6b1ecb);
  FUN_0c1efff6(uVar2);
  FUN_0c2513fc(0x200cd774,800,&UNK_0c2dc3dd);
  return;
}


