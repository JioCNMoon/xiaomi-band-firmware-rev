// hal_uart_change_baud_rate @ 0xc4a280e  (thumb)

void hal_uart_change_baud_rate
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c434bc0();
  if ((int)uVar2 == 0) {
    uVar1 = 0x60;
  }
  else {
    uVar1 = 200;
  }
  (*(code *)0x27994d)(uVar1,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4);
  return;
}


