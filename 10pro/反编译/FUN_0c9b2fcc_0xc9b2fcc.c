// FUN_0c9b2fcc @ 0xc9b2fcc  (thumb)

void FUN_0c9b2fcc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)async_complete_screen_state_change(1,0xc,param_3,param_4,param_4);
  if (piVar1 != (int *)0x0) {
    piVar1[2] = param_1;
    *piVar1 = (int)piRam2013f8b4;
    piVar1[1] = 0x2013f8b4;
    piRam2013f8b4[1] = (int)piVar1;
    piRam2013f8b4 = piVar1;
  }
  return;
}


