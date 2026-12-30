// FUN_0c435610 @ 0xc435610  (thumb)

void FUN_0c435610(int param_1)

{
  short sVar1;
  float fVar2;
  
  sVar1 = *(short *)(param_1 + 0x18);
  fVar2 = fRam200d6c48;
  if ((sVar1 == 0x2b18) || (fVar2 = fRam200d6c44, sVar1 == 0x2b20)) {
    FUN_0c3d4528(param_1,(int)fVar2,0);
    FUN_0c3d2d40();
  }
  else {
    FUN_0c06b0e8(6,0x2c75220a,0x2c69dc67,0x2c76fc7d,sVar1);
  }
  return;
}


