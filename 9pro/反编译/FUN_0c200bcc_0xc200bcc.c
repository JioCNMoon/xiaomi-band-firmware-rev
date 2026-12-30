// FUN_0c200bcc @ 0xc200bcc  (thumb)

undefined1 FUN_0c200bcc(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)bRam200ca305;
  FUN_0c06b0e8(4,0x2c692316,0x2c68a8b2,0x2c69441e,param_1,uVar2);
  if ((bRam200ca305 == 0) && (param_1 == 0)) {
    bRam200ca305 = 1;
    uVar1 = FUN_0c4e1ccc();
    FUN_0c200ac0();
    FUN_0c06b0e8(4,0x2c68fba4,0x2c68a8b2,0x2c69441e,uVar1,uVar2);
  }
  FUN_0c06b0e8(4,0x2c692357,0x2c68a8b2,0x2c69441e,uRam200ca304,uVar2);
  return uRam200ca304;
}


