/* app_watchface_pause @ 0xc004764 */

void app_watchface_pause(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0x200004;
  }
  *(undefined4 *)(param_4 + 0x204) = uVar1;
  return;
}

