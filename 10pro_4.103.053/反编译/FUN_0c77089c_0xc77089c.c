// FUN_0c77089c @ 0xc77089c  (thumb)

undefined4 FUN_0c77089c(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  if (uRam2010e130 != 0 || iRam2010e134 != 0) {
    uVar3 = uRam2010e128;
    iVar4 = iRam2010e12c;
    if (uRam2010e128 == 0 && iRam2010e12c == 0) {
      FUN_0ca61a5c(5,&uStack_20);
      uVar1 = iStack_18 / 1000000;
      uVar3 = uStack_20 * 1000 + uVar1;
      iVar4 = ((iStack_1c +
               ((((iStack_1c << 5 | uStack_20 >> 0x1b) - iStack_1c) -
                (uint)(uStack_20 * 0x20 < uStack_20)) * 4 | uStack_20 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_20 * 0x7c,uStack_20)) * 8 | uStack_20 * 0x7d >> 0x1d) +
              ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000,uVar1);
    }
    uVar2 = FUN_0ca9dd58(uVar3 - uRam2010e130,(iVar4 - iRam2010e134) - (uint)(uVar3 < uRam2010e130),
                         1000,0);
    return uVar2;
  }
  return 0;
}


