// message_btn_cb @ 0xc12c97e  (thumb)

uint message_btn_cb(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    uVar2 = LZCOUNT(param_2);
  }
  else {
    if (param_2 == 0) {
      return 0;
    }
    uVar1 = func_0x0c434c78();
    uVar2 = LZCOUNT(uVar1);
  }
  return uVar2 >> 5;
}


