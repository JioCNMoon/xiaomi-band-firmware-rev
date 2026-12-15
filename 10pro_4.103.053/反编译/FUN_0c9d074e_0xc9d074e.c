// FUN_0c9d074e @ 0xc9d074e  (thumb)

undefined4 FUN_0c9d074e(int param_1)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    if ((param_1 == 2) && (iRam200ccf8c == 0)) {
      iRam200ccf8c = 1;
      func_0x0cbbb1f0();
      uRame000e288 = 0x40;
      uRame000e188 = 0x40;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
      func_0x0cbbb2b8();
      FUN_0c0c1008(1);
    }
  }
  else {
    uRam201227ec = 1;
    uRame000e288 = 0x40;
  }
  return 0;
}


