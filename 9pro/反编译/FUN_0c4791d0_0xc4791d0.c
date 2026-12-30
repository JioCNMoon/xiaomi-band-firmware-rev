// FUN_0c4791d0 @ 0xc4791d0  (thumb)

void FUN_0c4791d0(uint param_1)

{
  uint auStack_18 [4];
  
  if (param_1 != 0) {
    auStack_18[0] = param_1 / 1000000;
    auStack_18[1] = 0;
    auStack_18[2] = ((int)((ulonglong)auStack_18[0] * 0xfff0bdc0) + param_1) * 1000;
    FUN_0c03dbb0(auStack_18,0,(int)((ulonglong)auStack_18[0] * 0xfff0bdc0 >> 0x20));
  }
  return;
}


