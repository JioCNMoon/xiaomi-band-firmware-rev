// FUN_0cb419c0 @ 0xcb419c0  (thumb)

int FUN_0cb419c0(void)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  
  iVar1 = FUN_0cb4bc3c(0x30);
  uVar2 = 0x9fa88723;
  iVar4 = 0;
  uVar3 = 0x112f64d4;
LAB_0cb4191c:
  while (uVar3 == 0x734332aa) {
    FUN_0cb40e90(iVar1);
    FUN_0cb40e9e(iVar1 + 0x14);
    uVar2 = extraout_r1_00;
    unaff_r4 = iVar1;
LAB_0cb4198e:
    uVar3 = 0xe18153d3;
  }
  if (uVar3 < 0x734332ab) {
    if (uVar3 == 0x4fc75e9e) goto LAB_0cb4198e;
    if (uVar3 < 0x4fc75e9f) {
      if (uVar3 == 0xa1821c9) {
        return iVar4;
      }
      if ((uVar3 == 0x112f64d4) && (uVar3 = 0xbd60bbf5, iVar1 != 0)) {
        uVar3 = 0x4fc75e9e;
      }
      goto LAB_0cb4191c;
    }
    if (uVar3 == 0x5085263d) {
      iVar4 = unaff_r4;
      uVar3 = 0xa1821c9;
      goto LAB_0cb4191c;
    }
    if (uVar3 != 0x6187706e) goto LAB_0cb4191c;
  }
  else {
    if (uVar3 == 0xe18153d3) {
      FUN_0cb40e90(iVar1);
      FUN_0cb40e9e(iVar1 + 0x14);
      uVar3 = 0xfa42b804;
      unaff_r4 = iVar1;
      uVar2 = extraout_r1;
      goto LAB_0cb4191c;
    }
    if (0xe18153d3 < uVar3) {
      if (uVar3 == 0xfa42b804) {
        uVar3 = uVar2;
      }
      goto LAB_0cb4191c;
    }
    if (uVar3 != uVar2) {
      if (uVar3 == 0xbd60bbf5) {
        unaff_r4 = 0;
        uVar3 = uVar2;
      }
      goto LAB_0cb4191c;
    }
  }
  uVar3 = 0x5085263d;
  goto LAB_0cb4191c;
}


