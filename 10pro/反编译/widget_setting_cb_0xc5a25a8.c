// widget_setting_cb @ 0xc5a25a8  (thumb)

void widget_setting_cb(void)

{
  int iVar1;
  
  iVar1 = FUN_0c5a7370();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x10) = 0;
    SeApi_Set_DefaulCard_lower_layer(0x2cbe5bfc);
    iVar1 = FUN_0c59e6ec();
    FUN_0c5a23b8(*(undefined4 *)(iVar1 + 4),0,*(undefined1 *)(iVar1 + 0x14));
  }
  return;
}


