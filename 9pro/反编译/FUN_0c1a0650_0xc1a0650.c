// FUN_0c1a0650 @ 0xc1a0650  (thumb)

undefined4 FUN_0c1a0650(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(6,0x2c6767ba,0x2c675111);
  uVar2 = get_audbits_by_samplebits(0x2c63c580);
  *(undefined4 *)(param_1 + 8) = uVar2;
  FUN_0c1a05f0(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x10) = 8;
  uVar2 = refresh_cur_watchface();
  uVar1 = page_out(uVar2,0x18);
  *(undefined1 *)(param_1 + 0x19) = uVar1;
  return 0;
}


