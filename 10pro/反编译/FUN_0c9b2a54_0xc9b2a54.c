// FUN_0c9b2a54 @ 0xc9b2a54  (thumb)

int * FUN_0c9b2a54(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)async_complete_screen_state_change(1,0x20);
  if (piVar1 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccadd70,0x2ccad3b4,0x2cdbbd6c,param_1);
  }
  else {
    piVar1[2] = param_1;
    piVar1[6] = -1;
    piVar1[1] = 0x2013f440;
    piVar1[3] = -1;
    *piVar1 = (int)piRam2013f440;
    piRam2013f440[1] = (int)piVar1;
    piRam2013f440 = piVar1;
    FUN_0c130d20(6,0x2ccadd48,0x2ccad3b4,0x2cdbbd6c,param_1,piVar1);
  }
  return piVar1;
}


