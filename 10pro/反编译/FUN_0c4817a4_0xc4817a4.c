// FUN_0c4817a4 @ 0xc4817a4  (thumb)

void FUN_0c4817a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  uRam20111608 = 0;
  uRam2011160c = 0;
  uRam20111610 = 0;
  uRam20111612 = 0;
  uRam20111620 = 0;
  uRam20111624 = 0;
  func_0x0c4c8cd8(0x20111614,0,param_3,0x20111608,param_4);
  iVar1 = iRam20111604;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (iVar1 != 0) {
    FUN_0c98151c();
    iRam20111604 = 0;
  }
  FUN_0c480db8(0);
  return;
}


