// text_color @ 0xc3b49f0  (thumb)

void text_color(int param_1,int param_2)

{
  if (param_2 < *(short *)(param_1 + 0x2d4)) {
    if (*(char *)(param_1 + 0x2db) == '\x01') {
      param_2 = param_2 + *(short *)(param_1 + 0x2d4) * 2;
    }
    func_0x0c3c0e70(param_1,param_2,(int)*(short *)(param_1 + 0x2d6));
  }
  return;
}


