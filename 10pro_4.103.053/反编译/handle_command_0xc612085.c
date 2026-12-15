// handle_command @ 0xc612085  (thumb)

void handle_command(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  if (param_3 < 7) {
    func_0x0c611eac(param_2,param_3,param_4 + param_3 * 0x1c + 0x10);
    param_4 = param_4 + param_3 * 0x1c;
    func_0x0c5f7534(param_2,0,*(undefined4 *)(param_4 + 0x10),0,0,*(undefined1 *)(param_4 + 0x18));
    return;
  }
  return;
}


