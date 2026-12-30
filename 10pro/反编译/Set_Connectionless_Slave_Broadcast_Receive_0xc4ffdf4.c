// Set_Connectionless_Slave_Broadcast_Receive @ 0xc4ffdf4  (thumb)

void Set_Connectionless_Slave_Broadcast_Receive(int param_1)

{
  int *piVar1;
  
  if ((param_1 != 9) && (param_1 != 0xd0)) {
    return;
  }
  piVar1 = (int *)report_screen_on_count_power_event(8);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    *(undefined1 *)(piVar1 + 1) = 0;
    FUN_0c4c31fc(param_1,piVar1,8);
  }
  FUN_0c4c2fec(piVar1);
  return;
}


