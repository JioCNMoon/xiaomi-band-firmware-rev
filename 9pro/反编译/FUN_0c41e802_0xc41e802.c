//  @ 0xc41e802  (thumb)

void FUN_0c41e802(uint param_1)

{
  uint uVar1;
  uint unaff_r4;
  float fVar2;
  uint uVar3;
  
  if ((param_1 - 1 & param_1) != 0) {
    unaff_r4 = func_0x0c07c8dc();
  }
  uVar1 = uRam200d5d18;
  if (unaff_r4 <= uRam200d5d18) {
    if (unaff_r4 > uRam200d5d18 || uRam200d5d18 == unaff_r4) {
      return;
    }
    if ((uRam200d5d18 < 3) || ((uRam200d5d18 - 1 & uRam200d5d18) != 0)) {
      fVar2 = (float)func_0x0c488238((float)uRam200d5d20 / fRam200d5d24);
      uVar3 = func_0x0c07c8dc((uint)(0.0 < fVar2) * (int)fVar2);
    }
    else {
      fVar2 = (float)func_0x0c488238((float)uRam200d5d20 / fRam200d5d24);
      uVar3 = (uint)(0.0 < fVar2) * (int)fVar2;
      if (1 < uVar3) {
        uVar3 = 1 << (0x20U - LZCOUNT(uVar3 - 1) & 0xff);
      }
    }
    if (uVar3 < unaff_r4) {
      uVar3 = unaff_r4;
    }
    unaff_r4 = uVar3;
    if (uVar1 <= unaff_r4) {
      return;
    }
  }
  FUN_0c41e710(unaff_r4);
  return;
}


