// reminder_password_close_3 @ 0xc5b78c8  (thumb)

undefined4 reminder_password_close_3(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  if (param_2 != 0x2ce0a7e0) {
    if (param_2 == 0x2ce0a778) {
      FUN_0ca4ef40(6,0,0x2cc388d4,0x2cc37ff0);
      if (*param_4 == '\x04') {
        *(undefined1 *)(param_1 + 0x21) = 1;
      }
      else if (*param_4 == '\x05') {
        *(undefined1 *)(param_1 + 0x21) = 0;
      }
    }
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cc388b0,0x2cc37ff0);
  FUN_0c5b76e8(param_1,param_4);
  return 0;
}


