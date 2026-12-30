// FUN_0c35bdbc @ 0xc35bdbc  (thumb)

void FUN_0c35bdbc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = ((iRam2010913c - iRam2010916c) * 0x15e) / iRam200cc4e0;
  iVar1 = FUN_0c35866c();
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cb6ffe8,iRam2010913c,iRam2010916c,iVar2);
  }
  if ((0 < iRam200cc46c) && (0 < iRam200cc464)) {
    uVar3 = (int)(uRam200cc470 * (iRam200cc460 / iRam200cc46c) * 100) / iRam200cc464;
    iVar1 = FUN_0c35866c();
    if (iVar1 != 0) {
      FUN_0c130d20(6,0x2cb7000c,uVar3,0x37);
    }
    if ((uVar3 < 0x37) && (sRam201090e0 == 0)) {
      iRam200cc468 = iRam200cc468 + iVar2;
      iRam200cc464 = iRam200cc464 + iVar2;
      iRam200cc478 = iRam200cc478 + iVar2;
      iRam200cc45c = iRam200cc45c + iVar2;
      iRam200cc46c = iRam200cc46c + iVar2;
      uRam200cc470 = uRam200cc470 + iVar2;
      uVar3 = (iRam200cc478 * 10) / iRam200cc46c;
      iRam200cc47c = iRam200cc47c + iVar2;
      sRam201090e0 = 1;
      if ((uint)((iRam200cc47c * 10) / (int)uRam200cc470) < (uVar3 * 7) / 10) {
        uRam200cc470 = (uint)(iRam200cc47c * 10) / uVar3;
      }
      iRam200cc460 = iRam200cc460 + iVar2;
      iRam200cc474 = iVar2 + iRam200cc474;
      iVar1 = FUN_0c35866c();
      if (iVar1 != 0) {
        FUN_0c130d20(6,0x2cb70028);
      }
    }
  }
  iRam200cc484 = ((iRam200cc4e0 * 20000000) / iRam200cc480) / 0x23;
  if (0 < iRam200cc45c) {
    iRam200cc488 = (iRam200cc4e0 * iRam200cc45c) / 0x15e;
  }
  if (0 < iRam200cc460) {
    uRam200cc48c = (iRam200cc4e0 * iRam200cc460) / 0x15e;
    sRam200cc4bc = (short)(((uint)(((iRam200cc4e0 * iRam200cc46c) / 0x15e) * 0xfe01) / 0x3f) /
                          uRam200cc48c) + -0x3f;
    sRam201090e4 = (short)(((ulonglong)(uint)(((iRam200cc4e0 * iRam200cc478) / 0x15e) * 0xfe01) /
                           100) / (ulonglong)uRam200cc48c) + -100;
  }
  if (0 < iRam200cc464) {
    uRam200cc490 = (iRam200cc4e0 * iRam200cc464) / 0x15e;
    sRam200cc4ba = (short)(((uint)(((int)(iRam200cc4e0 * uRam200cc470) / 0x15e) * 0xfe01) / 0x3f) /
                          uRam200cc490) + -0x3f;
    sRam201090e2 = (short)(((ulonglong)(uint)(((iRam200cc47c * iRam200cc4e0) / 0x15e) * 0xfe01) /
                           100) / (ulonglong)uRam200cc490) + -100;
  }
  iVar1 = (int)sRam200cc4ba - (int)sRam200cc4bc;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (0xf < iVar1) {
    sRam200cc4ba = (short)(((int)sRam200cc4ba + (int)sRam200cc4bc) / 2);
  }
  iVar1 = (int)sRam201090e2 - (int)sRam201090e4;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (0xf < iVar1) {
    sRam201090e2 = (short)(((int)sRam201090e2 + (int)sRam201090e4) / 2);
  }
  iVar1 = FUN_0c35866c();
  if (iVar1 == 0) {
    return;
  }
  FUN_0c130d20(6,0x2cb6fb08,iRam200cc480);
  FUN_0c130d20(6,0x2cb70060,iRam200cc45c,iRam200cc460,iRam200cc464);
  FUN_0c130d20(6,0x2cb70088,iRam200cc468,iRam200cc46c,uRam200cc470);
  FUN_0c130d20(6,0x2cb700b0,iRam200cc474,iRam200cc478,iRam200cc47c);
  FUN_0c130d20(6,0x2cb700d8,iRam200cc488,uRam200cc48c,uRam200cc490);
  return;
}


