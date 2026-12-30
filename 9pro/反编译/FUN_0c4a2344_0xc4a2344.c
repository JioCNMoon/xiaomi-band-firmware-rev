// FUN_0c4a2344 @ 0xc4a2344  (thumb)

void FUN_0c4a2344(int *param_1)

{
  if (*param_1 != 0) {
    hal_uart_writable();
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    hal_uart_writable();
    param_1[1] = 0;
  }
  if (param_1[9] != 0) {
    hal_uart_writable();
    param_1[9] = 0;
  }
  FUN_0c4a2124();
  iRam200e53bc = iRam200e53bc + -1;
  if (iRam200e53bc == 0) {
    FUN_0c4a21ea();
    return;
  }
  return;
}


