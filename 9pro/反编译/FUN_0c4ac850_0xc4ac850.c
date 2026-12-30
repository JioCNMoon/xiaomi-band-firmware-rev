// FUN_0c4ac850 @ 0xc4ac850  (thumb)

void FUN_0c4ac850(void)

{
  uRam200ea208 = 0;
  uRam200ea200 = 0;
  uRame000e288 = 0x2000;
  uRame000e188 = 0x2000;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  uRam401f000c = uRam401f000c & 0xfffffffe;
  uRam401f0008 = uRam401f0008 & 0xfffffffe;
  uRam401f1000 = uRam401f1000 & 0xfffffffe;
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


