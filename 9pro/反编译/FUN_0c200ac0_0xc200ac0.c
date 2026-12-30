// FUN_0c200ac0 @ 0xc200ac0  (thumb)

void FUN_0c200ac0(uint param_1)

{
  uint uVar1;
  
  uVar1 = (uint)bRam200ca304;
  FUN_0c06b0e8(4,0x2c69220d,0x2c68a8b2,0x2c694523,param_1,uVar1);
  if (bRam200ca304 != param_1) {
    uRam200ca305 = 0;
  }
  bRam200ca304 = (byte)param_1;
  FUN_0c06b0e8(4,0x2c692256,0x2c68a8b2,0x2c694523,uRam200ca305,uVar1);
  return;
}


