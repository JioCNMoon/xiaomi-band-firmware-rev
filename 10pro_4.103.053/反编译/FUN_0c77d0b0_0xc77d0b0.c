// FUN_0c77d0b0 @ 0xc77d0b0  (thumb)

uint FUN_0c77d0b0(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  float fVar4;
  uint uVar3;
  
  uVar2 = FUN_0c76ba24(7);
  if (uVar2 != 0) {
    if (param_1 < 0x39) {
      uVar1 = *(undefined1 *)(param_1 + 0x2cddd388);
    }
    else {
      uVar1 = 1;
    }
    uVar3 = FUN_0c77b58c(uVar1,0);
    fVar4 = ((float)uVar3 / (float)uVar2) * 100.0;
    uVar2 = (uint)(0.0 < fVar4) * (int)fVar4;
  }
  return uVar2;
}


