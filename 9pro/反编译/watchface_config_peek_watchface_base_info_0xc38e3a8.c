// watchface_config_peek_watchface_base_info @ 0xc38e3a8  (thumb)

void watchface_config_peek_watchface_base_info
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  iVar1 = FUN_0c37e3fc(param_1,0x200d5e00,unaff_r7 + 4,param_3);
  if (iVar1 != 0) {
    FUN_0c386008(param_1,*(undefined4 *)(unaff_r7 + 4));
  }
  return;
}


