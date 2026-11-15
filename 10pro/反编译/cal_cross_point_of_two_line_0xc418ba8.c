// cal_cross_point_of_two_line @ 0xc418ba8  (FUN_0c3a2658)

void cal_cross_point_of_two_line(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = iVar1;
  func_0x0c130d20(4,0x2cb901a4,0x2cb8e884,0x2cd1c844,iVar1);
  if (iVar1 != 1) {
    if (iRam2010e56c == 0) {
      func_0x0c130d20(3,0x2cb901d0,0x2cb8e884,0x2cd1c844,iVar2);
    }
    else {
      if (iRam2010e564 != 0) {
        func_0x0c4c8de8(iRam2010e564);
        iRam2010e564 = 0;
      }
      draw_stop_find(iRam2010e56c,0);
    }
  }
  return;
}


