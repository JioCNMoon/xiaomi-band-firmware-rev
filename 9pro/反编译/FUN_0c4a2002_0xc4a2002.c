//  @ 0xc4a2002  (thumb)

void thunk_FUN_0c4a28e0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uRame000e288 = 0x40;
  uRame000e188 = 0x40;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  func_0x0c434a48();
  func_0x0c001e14(1);
  func_0x0c4347b0(10);
  func_0x0c001db0(1);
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
    *(undefined4 *)(iRame000ed08 + 0x158) = 0xc5228c9;
    DataSynchronizationBarrier(0xf);
  }
  else {
    func_0x0c498a40(0x46,0xc518a25,0xc5228c9);
  }
  uRame000e446 = 0xa0;
  uRame000e288 = 0x40;
  uRame000e108 = 0x40;
  return;
}


