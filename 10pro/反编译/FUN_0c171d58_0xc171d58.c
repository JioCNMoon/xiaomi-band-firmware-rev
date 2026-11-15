// FUN_0c171d58 @ 0xc171d58  (FUN_0c3a2658)

void FUN_0c171d58(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  *param_3 = (char)param_4;
  uRame000e288 = 0x2000;
  uRame000e188 = 0x2000;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  uRam401f000c = uRam401f000c & 0xfffffffe;
  uRam401f0008 = uRam401f0008 & 0xfffffffe;
  uRam401f1000 = uRam401f1000 & 0xfffffffe;
  uRam200feac4 = param_4;
  if (-1 < (int)uRam200c968c) {
    func_0x0c16e658(uRam200c968c & 0xff);
    uRam200c968c = 0xffffffff;
  }
  if (-1 < (int)uRam200c9688) {
    func_0x0c16e658(uRam200c9688 & 0xff);
    uRam200c9688 = 0xffffffff;
  }
  return;
}


