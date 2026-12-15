// FUN_0c9d074c @ 0xc9d074c  (thumb)

undefined4 FUN_0c9d074c(int param_1)

{
  if (param_1 == 3) {
    uRam201227ec = 1;
    uRame000e288 = 0x40;
  }
  else if ((param_1 == 2) && (iRam200ccf8c == 0)) {
    iRam200ccf8c = 1;
    func_0x0cbbb1f0();
    uRame000e288 = 0x40;
    uRame000e188 = 0x40;
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
    func_0x0cbbb2b8();
    FUN_0c0c1008(1);
  }
  return 0;
}


