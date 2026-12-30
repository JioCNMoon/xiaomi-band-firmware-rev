// FUN_0c164c44 @ 0xc164c44  (FUN_0c3a2658)

void FUN_0c164c44(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_4 + 0x188) = param_3;
  *(undefined4 *)(param_4 + 0x88) = param_3;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  func_0x0c4c8868();
  func_0x0c001864(1);
  func_0x0c4c8398(10);
  func_0x0c001800(1);
  iVar1 = func_0x0c4c7de8();
  if (iVar1 == 0) {
    uVar2 = 0x60;
  }
  else {
    uVar2 = 200;
  }
  func_0x0c4c82f0(uVar2);
  iVar1 = func_0x0c4c8080();
  if (iVar1 == 1) {
    *(undefined **)(iRame000ed08 + 0x158) = &UNK_0c224c29;
    DataSynchronizationBarrier(0xf);
  }
  else {
    u0F(0x46,&UNK_0c220325,&UNK_0c224c29);
  }
  uRame000e446 = 0xa0;
  uRame000e288 = 0x40;
  uRame000e108 = 0x40;
  return;
}


