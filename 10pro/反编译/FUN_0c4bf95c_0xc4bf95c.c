// FUN_0c4bf95c @ 0xc4bf95c  (thumb)

void FUN_0c4bf95c(int param_1)

{
  undefined1 auStack_14 [8];
  
  if (cRam200d4907 != '\0') {
    FUN_0c130d20(6,0x2cbb1e08,0x2cb7aa24,0x2cd26ebc,param_1);
    auStack_14[0] = (undefined1)param_1;
    if ((param_1 == 4) && (cRam20114178 == '\0')) {
      uRam20113de8 = 0;
    }
    cRam20114178 = 0;
    FUN_0c4befe8(0x31,0x25,auStack_14,1);
    return;
  }
  FUN_0c130d20(6,0x2cbb1db0,0x2cb7aa24,0x2cd26ebc);
  return;
}


