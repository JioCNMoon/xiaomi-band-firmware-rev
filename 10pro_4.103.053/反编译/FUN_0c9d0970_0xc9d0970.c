// FUN_0c9d0970 @ 0xc9d0970  (thumb)

void FUN_0c9d0970(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_4 + 0x188) = param_3;
  *(undefined4 *)(param_4 + 0x88) = param_3;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  func_0x0cbbb2b8();
  FUN_0c0c1008(1);
  func_0x0cbbb268(10);
  FUN_0c0c0fa4(1);
  iVar1 = func_0x0cbbb030();
  if (iVar1 == 0) {
    uVar2 = 0x60;
  }
  else {
    uVar2 = 200;
  }
  func_0x0cbbae88(uVar2);
  iVar1 = func_0x0cbbb140();
  if (iVar1 == 1) {
    *(undefined4 *)(iRame000ed08 + 0x158) = 0xc9d0951;
    DataSynchronizationBarrier(0xf);
  }
  else {
    FUN_0c9cba24(0x46,&UNK_0c9cba09,0xc9d0951);
  }
  uRame000e446 = 0xa0;
  uRame000e288 = 0x40;
  uRame000e108 = 0x40;
  return;
}


