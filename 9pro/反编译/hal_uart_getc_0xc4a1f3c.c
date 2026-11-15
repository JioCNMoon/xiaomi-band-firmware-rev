// hal_uart_getc @ 0xc4a1f3c  (thumb)

void hal_uart_getc(int param_1)

{
  uint uVar1;
  uint auStack_18 [4];
  
  uVar1 = param_1 * 1000;
  if (uVar1 != 0) {
    auStack_18[0] = uVar1 / 1000000;
    auStack_18[1] = 0;
    auStack_18[2] = ((int)((ulonglong)auStack_18[0] * 0xfff0bdc0) + uVar1) * 1000;
    func_0x0c45f23c(auStack_18,0,(int)((ulonglong)auStack_18[0] * 0xfff0bdc0 >> 0x20));
  }
  return;
}


