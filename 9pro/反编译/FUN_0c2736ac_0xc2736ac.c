// FUN_0c2736ac @ 0xc2736ac  (thumb)

void FUN_0c2736ac(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6b9f99,0x2c6bf31a,0x2c6bccd4);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0xc);
    uRam200cdb42 = 0;
    if (5 < uVar1) {
      FUN_0c06b0e8(6,0x2c6b9fad,0x2c6bf31a,0x2c6bccd4,uVar1,0);
      dateYearDigit2(uVar1,0);
    }
  }
  return;
}


