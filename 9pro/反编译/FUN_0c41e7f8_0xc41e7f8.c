// FUN_0c41e7f8 @ 0xc41e7f8  (thumb)

void FUN_0c41e7f8(uint param_1)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  
  if (param_1 == 1) {
    param_1 = 2;
  }
  else if ((param_1 - 1 & param_1) != 0) {
    param_1 = FUN_0c07c8dc();
  }
  uVar1 = uRam200d5d18;
  if (param_1 <= uRam200d5d18) {
    if (param_1 > uRam200d5d18 || uRam200d5d18 == param_1) {
      return;
    }
    if ((uRam200d5d18 < 3) || ((uRam200d5d18 - 1 & uRam200d5d18) != 0)) {
      fVar2 = (float)FUN_0c488238((float)uRam200d5d20 / fRam200d5d24);
      uVar3 = FUN_0c07c8dc((uint)(0.0 < fVar2) * (int)fVar2);
    }
    else {
      fVar2 = (float)FUN_0c488238((float)uRam200d5d20 / fRam200d5d24);
      uVar3 = (uint)(0.0 < fVar2) * (int)fVar2;
      if (1 < uVar3) {
        uVar3 = 1 << (0x20U - LZCOUNT(uVar3 - 1) & 0xff);
      }
    }
    if (uVar3 < param_1) {
      uVar3 = param_1;
    }
    param_1 = uVar3;
    if (uVar1 <= param_1) {
      return;
    }
  }
  FUN_0c41e710(param_1);
  return;
}


