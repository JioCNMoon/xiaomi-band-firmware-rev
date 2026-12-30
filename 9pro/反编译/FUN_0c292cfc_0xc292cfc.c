// FUN_0c292cfc @ 0xc292cfc  (thumb)

uint FUN_0c292cfc(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6ca174,0x2c625a16);
    uVar4 = 0;
  }
  else {
    sVar1 = *(short *)(param_1 + 0x80);
    sVar2 = FUN_0c434ef0();
    sVar3 = FUN_0c1bbd02(param_1);
    uVar4 = (uint)(short)(sVar1 * (sVar2 + 0x70) + sVar3);
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  }
  return uVar4;
}


