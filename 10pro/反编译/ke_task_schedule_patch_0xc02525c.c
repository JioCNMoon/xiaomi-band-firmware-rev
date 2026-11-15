// ke_task_schedule_patch @ 0xc02525c  (FUN_0c3a2658)

void ke_task_schedule_patch(uint param_1)

{
  undefined4 extraout_r1;
  int iVar1;
  
  co_mod(8,3);
  if (param_1 < 0x3ef1481) {
    iVar1 = 0;
  }
  else if (param_1 < 0x67f3541) {
    iVar1 = 1;
  }
  else if (param_1 < 0x7ed6b41) {
    iVar1 = 2;
  }
  else if (param_1 < 0x9e4f581) {
    iVar1 = 3;
  }
  else {
    iVar1 = 4;
  }
  co_mod(0,iVar1 << 2 | 3);
  FZ0(&stack0xfffffff4,1);
  func_0x0c02520c();
  uRam40160008 = 4;
  uRam40160004 = 5;
  uRam4016000c = extraout_r1;
  do {
    iVar1 = func_0x0c0251c0();
  } while (iVar1 != 8);
  do {
  } while (iRam40160404 << 0x1f < 0);
  return;
}


