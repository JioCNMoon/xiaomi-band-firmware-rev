// FUN_0c3b2c1c @ 0xc3b2c1c  (thumb)

undefined4 FUN_0c3b2c1c(int param_1)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = *(short *)(param_1 + 0x80);
  sVar3 = *(short *)(param_1 + 0x82);
  if ((((int)sVar2 & 0x6000U) == 0x2000) && (uVar1 = (int)sVar2 & 0xffff9fff, (int)uVar1 < 0x7d1)) {
    if (1000 < (int)uVar1) {
      uVar1 = 1000 - uVar1;
    }
    sVar2 = (short)((int)(uVar1 * (int)*(short *)(param_1 + 0x7a)) / 100);
  }
  if ((((int)sVar3 & 0x6000U) == 0x2000) && (uVar1 = (int)sVar3 & 0xffff9fff, (int)uVar1 < 0x7d1)) {
    if (1000 < (int)uVar1) {
      uVar1 = 1000 - uVar1;
    }
    sVar3 = (short)((int)(uVar1 * (int)*(short *)(param_1 + 0x7c)) / 100);
  }
  return CONCAT22(sVar3,sVar2);
}


