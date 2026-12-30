// FUN_0c164a26 @ 0xc164a26  (FUN_0c3a2658)

undefined4 FUN_0c164a26(int param_1)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    if ((param_1 == 2) && (iRam200c6878 == 0)) {
      iRam200c6878 = 1;
      func_0x0c4c8678();
      uRame000e288 = 0x40;
      uRame000e188 = 0x40;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
      func_0x0c4c8868();
      func_0x0c001864(1);
    }
  }
  else {
    uRam200f99c0 = 1;
    uRame000e288 = 0x40;
  }
  return 0;
}


