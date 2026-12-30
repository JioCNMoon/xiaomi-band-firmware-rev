// change_code_click_qrcode @ 0xc0f0064  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void change_code_click_qrcode(void)

{
  int *piVar1;
  
  piVar1 = _message_create_after;
  if (*_message_create_after != 0) {
    FUN_0c0961e8(*_message_create_after,&UNK_0c16f767);
    *piVar1 = 0;
  }
  if (iRam200bb6a8 != 0) {
    FUN_0c0961e8(iRam200bb6a8,&UNK_0c16f767);
    iRam200bb6a8 = 0;
  }
  piVar1 = _FUN_0c0f00c4;
  if (*_FUN_0c0f00c4 != 0) {
    if (*_enter_bind_tip == 0) {
      FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649bbb,0x2c64736d);
    }
    else {
      (**(code **)(*_enter_bind_tip + 8))();
    }
    *piVar1 = 0;
  }
  return;
}


