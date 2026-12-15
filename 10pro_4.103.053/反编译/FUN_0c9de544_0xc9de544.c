// FUN_0c9de544 @ 0xc9de544  (thumb)

void FUN_0c9de544(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  *param_3 = (char)param_4;
  uRame000e288 = 0x2000;
  uRame000e188 = 0x2000;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  uRam401f000c = uRam401f000c & 0xfffffffe;
  uRam401f0008 = uRam401f0008 & 0xfffffffe;
  uRam401f1000 = uRam401f1000 & 0xfffffffe;
  uRam20127a50 = param_4;
  if (-1 < (int)uRam200ed4d8) {
    FUN_0c9dac48(uRam200ed4d8 & 0xff);
    uRam200ed4d8 = 0xffffffff;
  }
  if (-1 < (int)uRam200ed4d4) {
    FUN_0c9dac48(uRam200ed4d4 & 0xff);
    uRam200ed4d4 = 0xffffffff;
  }
  return;
}


