// FUN_0c003c60 @ 0xc003c60  (thumb)

void FUN_0c003c60(int param_1)

{
  FUN_0c002b34();
  FUN_0c002a68(param_1,0xab,0);
  w11xx_check_dataready(0x28);
  FUN_0c002c28(param_1,0);
  FUN_0c002d78(param_1,0xeb);
  FUN_0c002ea4(param_1,0);
  uinput_button_initialize(param_1,0);
  FUN_0c002be0(param_1,0);
  btn_open(param_1);
  FUN_0c0029fc(param_1);
  FUN_0c002b34(param_1);
  FUN_0c00297c(param_1,0x2007fe5d,4);
  FUN_0c002a8c(param_1,0xff,4);
  FUN_0c002b04(param_1);
  FUN_0c002b50(param_1);
  FUN_0c002a8c(param_1,0x66,0);
  FUN_0c002a8c(param_1,0x99,0);
  w11xx_check_dataready(200);
  FUN_0c002a8c(param_1,0xe9,0);
  FUN_0c002b04(param_1);
  *(undefined1 *)(param_1 + 0x200819c8) = 0;
  *(undefined1 *)(param_1 + 0x200819c2) = 0;
  *(undefined1 *)(param_1 + 0x200819c4) = 0;
  *(undefined1 *)(param_1 + 0x200819c0) = 0;
  *(undefined4 *)(param_1 * 4 + 0x200819cc) = 0;
  *(undefined1 *)(param_1 + 0x200819d4) = 0;
  return;
}


