// FUN_0c4817e4 @ 0xc4817e4  (thumb)

void FUN_0c4817e4(int param_1,int param_2,undefined4 param_3)

{
  if (iRam20111604 == 0) {
    iRam20111604 = FUN_0c981450(0x310001,&UNK_0c5434a5,param_2);
  }
  uRam20111610 = 1;
  uRam20111624 = 1;
  uRam20111612 = 0;
  iRam20111608 = param_1;
  iRam2011160c = param_2;
  uRam20111620 = param_3;
  func_0x0c4c7f68(0x20111614,0x24);
  *(undefined4 *)(iRam2011160c + 0x18) = 0x20111608;
  *(undefined4 *)(param_1 + 0x3c) = 0x20111608;
  FUN_0c4833a0(0x20111608);
  return;
}


