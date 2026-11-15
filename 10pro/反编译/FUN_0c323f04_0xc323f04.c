// FUN_0c323f04 @ 0xc323f04  (FUN_0c3a2658)

void FUN_0c323f04(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  func_0x0c141fe0(1,&uStack_28);
  uVar1 = iStack_20 / 1000000;
  uVar2 = ((iStack_24 +
           ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
            (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
          ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1);
  uVar3 = iRam201056cc + (uint)(0xffffff69 < uRam201056c8);
  if (((uVar3 <= uVar2 && (uint)(uStack_28 * 1000 + uVar1 <= uRam201056c8 + 0x96) <= uVar3 - uVar2)
      && (iRam201056d0 == 0)) && (cRam201056c0 != '\0')) {
    cRam201056c0 = '\0';
    func_0x0c325da8();
    func_0x0c4c8128(0x21,0);
    func_0x0c130d20(6,0x2cb6035c,0x2cb7af00);
  }
  return;
}


