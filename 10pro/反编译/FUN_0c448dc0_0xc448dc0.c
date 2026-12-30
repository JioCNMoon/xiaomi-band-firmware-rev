// FUN_0c448dc0 @ 0xc448dc0  (thumb)

void FUN_0c448dc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  func_0x0c4c8cb8(param_1,param_2,0x30000);
  *(undefined1 *)(unaff_r7 + 6) = 0x40;
  *(undefined2 *)(unaff_r7 + 4) = 0x4040;
  func_0x0c4c8cb8(*unaff_r6,*(undefined4 *)(unaff_r7 + 4),0x20000);
  FUN_0c998768(*unaff_r6,1);
  ls_prop_change_sleep_state_cb(*unaff_r6,3);
  func_0x0c4c8628(*unaff_r6,0x146,0x1d6);
  uVar1 = uRam2011002c;
  func_0x0c4c8930(0x2010ffc8);
  uRam2010ffec = 0xb2;
  uRam2010fff0 = 0x80000000;
  uRam2010fff4 = 0xff;
  puRam2010ffcc = &UNK_0c50835d;
  uRam2010fff8 = 1000;
  puRam2010ffd8 = &UNK_0c508349;
  uRam2010ffc8 = uVar1;
  func_0x0c4c7ce0(0x2010ffc8);
  func_0x0c4c9188(*unaff_r6,8,0xfffffffc);
  FUN_0c9a0e08();
  return;
}


