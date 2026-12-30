// FUN_0c1b4040 @ 0xc1b4040  (FUN_0c3a2658)

ulonglong FUN_0c1b4040(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  uint uStack_18;
  int iStack_14;
  uint uStack_10;
  
  func_0x0c1315c8(&uStack_18,0);
  iVar4 = iStack_14 +
          ((((iStack_14 << 5 | uStack_18 >> 0x1b) - iStack_14) -
           (uint)(uStack_18 * 0x20 < uStack_18)) * 0x200 | uStack_18 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_18 * 0x3e00,uStack_18);
  uVar1 = uStack_18 * 1000000 + uStack_10;
  if (iStack_14 +
      (((iVar4 * 0x40 | uStack_18 * 0x3e01 >> 0x1a) - iVar4) -
      (uint)(uStack_18 * 0xf8040 < uStack_18 * 0x3e01)) + (uint)CARRY4(uStack_18 * 999999,uStack_18)
      + ((int)uStack_10 >> 0x1f) + (uint)CARRY4(uStack_18 * 1000000,uStack_10) != (int)uVar1 >> 0x1f
     ) {
    uVar5 = func_0x0c67de50();
    uVar1 = (uint)((ulonglong)uVar5 >> 0x20);
    iVar4 = (int)uVar5;
    uVar2 = uVar1 & 0x7fffffff;
    if (uVar2 < 0x7ff00000 || 0x7ff00000 - uVar2 < (uint)(iVar4 == 0)) {
      iVar3 = uVar1 + 0x8007fff4;
    }
    else {
      iVar4 = 0;
      iVar3 = -0xc;
    }
    return CONCAT44(iVar3,iVar4);
  }
  return (ulonglong)uVar1;
}


