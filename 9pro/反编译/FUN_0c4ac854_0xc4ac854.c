// FUN_0c4ac854 @ 0xc4ac854  (thumb)

void FUN_0c4ac854(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  *param_3 = (char)param_4;
  uRame000e288 = 0x2000;
  uRame000e188 = 0x2000;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  uRam401f000c = uRam401f000c & 0xfffffffe;
  uRam401f0008 = uRam401f0008 & 0xfffffffe;
  uRam401f1000 = uRam401f1000 & 0xfffffffe;
  uRam200ea200 = param_4;
  if (-1 < (int)uRam200aed2c) {
    FUN_0c4ad11c(uRam200aed2c & 0xff);
    uRam200aed2c = 0xffffffff;
  }
  if (-1 < (int)uRam200aed24) {
    FUN_0c4ad11c(uRam200aed24 & 0xff);
    uRam200aed24 = 0xffffffff;
  }
  return;
}


