// FUN_0c99dbe8 @ 0xc99dbe8  (thumb)

void FUN_0c99dbe8(int param_1,int param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((int)((uint)*(byte *)(param_1 + 0xb9) << 0x1f) < 0) {
    return;
  }
  *(byte *)(param_1 + 0xb9) = *(byte *)(param_1 + 0xb9) | 1;
  *(char *)(param_1 + 0xb8) = (char)param_2;
  if (param_2 != 0) {
    if (param_2 == 1) {
      func_0x0ca00540(param_1,0x20);
      func_0x0ca00540(param_1,0x10);
      func_0x0ca00540(param_1,0x300);
      func_0x0ca000c0(param_1,0x2000);
      func_0x0ca000c0(param_1,2);
      func_0x0ca000c0(param_1,0x20);
      func_0x0ca000c0(param_1,0x40);
      uStack_18 = 0;
      uStack_14 = 0;
      FUN_0c99d6b0(param_1,&uStack_18);
    }
    return;
  }
  if (uRam2013ea88 == 0) {
    uRam2013ea88 = func_0x0ca011a8(&UNK_0ca59375);
  }
  func_0x0ca01128(param_1,uRam2013ea88 & 0xffff,0);
  return;
}


