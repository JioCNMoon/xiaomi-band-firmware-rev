// FUN_0c700498 @ 0xc700498  (thumb)

int FUN_0c700498(void)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  
  iVar1 = FUN_0c70a7e4(0x30);
  uVar2 = 0x9fa88723;
  iVar4 = 0;
  uVar3 = 0x112f64d4;
LAB_0c7004c8:
  while (uVar3 == 0x734332aa) {
    FUN_0c6ffa3c(iVar1);
    FUN_0c6ffa4a(iVar1 + 0x14);
    uVar2 = extraout_r1_00;
    unaff_r4 = iVar1;
LAB_0c70053a:
    uVar3 = 0xe18153d3;
  }
  if (uVar3 < 0x734332ab) {
    if (uVar3 == 0x4fc75e9e) goto LAB_0c70053a;
    if (uVar3 < 0x4fc75e9f) {
      if (uVar3 == 0xa1821c9) {
        return iVar4;
      }
      if ((uVar3 == 0x112f64d4) && (uVar3 = 0xbd60bbf5, iVar1 != 0)) {
        uVar3 = 0x4fc75e9e;
      }
      goto LAB_0c7004c8;
    }
    if (uVar3 == 0x5085263d) {
      iVar4 = unaff_r4;
      uVar3 = 0xa1821c9;
      goto LAB_0c7004c8;
    }
    if (uVar3 != 0x6187706e) goto LAB_0c7004c8;
  }
  else {
    if (uVar3 == 0xe18153d3) {
      FUN_0c6ffa3c(iVar1);
      FUN_0c6ffa4a(iVar1 + 0x14);
      uVar3 = 0xfa42b804;
      unaff_r4 = iVar1;
      uVar2 = extraout_r1;
      goto LAB_0c7004c8;
    }
    if (0xe18153d3 < uVar3) {
      if (uVar3 == 0xfa42b804) {
        uVar3 = uVar2;
      }
      goto LAB_0c7004c8;
    }
    if (uVar3 != uVar2) {
      if (uVar3 == 0xbd60bbf5) {
        unaff_r4 = 0;
        uVar3 = uVar2;
      }
      goto LAB_0c7004c8;
    }
  }
  uVar3 = 0x5085263d;
  goto LAB_0c7004c8;
}


