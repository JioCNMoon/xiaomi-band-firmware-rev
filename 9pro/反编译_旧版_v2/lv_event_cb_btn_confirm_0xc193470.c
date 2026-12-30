// lv_event_cb_btn_confirm @ 0xc193470  (thumb)

void lv_event_cb_btn_confirm(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  func_0x0c068350(param_1 + 0x40c,0x100,0x2c673599,0x200be3b2,*(undefined4 *)(param_1 + 0xd4),
                  *(undefined4 *)(param_1 + 0xd0));
  if (*(char *)(*(int *)(param_1 + 0x108) + 8) != '\0') {
    iVar1 = char_bar_style_set(param_1 + 100,param_1 + 0x40c,6,0x1b6);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)func_0x0c064120();
      uVar3 = func_0x0c068494(*puVar2);
      puVar2 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c6735cb,0x2c670e35,0x2c674d59,uVar3,*puVar2);
    }
    else {
      on_signal(param_1 + 100,param_1 + 0x50c,8);
    }
  }
  return;
}


