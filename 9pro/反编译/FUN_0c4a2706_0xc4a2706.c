// FUN_0c4a2706 @ 0xc4a2706  (thumb)

undefined4 FUN_0c4a2706(int param_1)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    if ((param_1 == 2) && (iRam20095c40 == 0)) {
      iRam20095c40 = 1;
      FUN_0c49ee10();
      uRame000e288 = 0x40;
      uRame000e188 = 0x40;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
      func_0x0c434a48();
      bchlib_read(1);
    }
  }
  else {
    uRam200e93d0 = 1;
    uRame000e288 = 0x40;
  }
  return 0;
}


