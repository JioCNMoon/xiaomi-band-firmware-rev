// reminder_password_close @ 0xc5b78c9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 reminder_password_close(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  if (param_2 == _DAT_0c5b7920) {
    func_0x0ca4ef40(6,0,_DAT_0c5b792c,_DAT_0c5b7928);
    func_0x0c5b76e8(param_1,param_4);
    return 0;
  }
  if (param_2 == _DAT_0c5b7924) {
    func_0x0ca4ef40(6,0,_DAT_0c5b7930,_DAT_0c5b7928);
    if (*param_4 == '\x04') {
      *(undefined1 *)(param_1 + 0x21) = 1;
    }
    else if (*param_4 == '\x05') {
      *(undefined1 *)(param_1 + 0x21) = 0;
    }
  }
  return 0;
}


