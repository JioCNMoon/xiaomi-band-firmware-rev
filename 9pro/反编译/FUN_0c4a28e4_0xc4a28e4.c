// FUN_0c4a28e4 @ 0xc4a28e4  (thumb)

void FUN_0c4a28e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_4 + 0x188) = param_3;
  *(undefined4 *)(param_4 + 0x88) = param_3;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  func_0x0c434a48();
  bchlib_read(1);
  func_0x0c4347b0(10);
  FUN_0c001db0(1);
  iVar1 = func_0x0c434bc0();
  if (iVar1 == 0) {
    uVar2 = 0x60;
  }
  else {
    uVar2 = 200;
  }
  func_0x0c434b38(uVar2);
  iVar1 = func_0x0c434708();
  if (iVar1 == 1) {
    *(undefined **)(iRame000ed08 + 0x158) = &UNK_0c5228c9;
    DataSynchronizationBarrier(0xf);
  }
  else {
    FUN_0c498a40(0x46,&UNK_0c518a25,&UNK_0c5228c9);
  }
  uRame000e446 = 0xa0;
  uRame000e288 = 0x40;
  uRame000e108 = 0x40;
  return;
}


