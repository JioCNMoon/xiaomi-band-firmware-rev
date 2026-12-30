// FUN_0c1b3fa4 @ 0xc1b3fa4  (FUN_0c3a2658)

ulonglong FUN_0c1b3fa4(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  func_0x0c1315c8(&uStack_20,0);
  uVar3 = iStack_18 / 1000;
  uVar1 = uStack_20 * 1000 + uVar3;
  if (((iStack_1c +
       ((((iStack_1c << 5 | uStack_20 >> 0x1b) - iStack_1c) - (uint)(uStack_20 * 0x20 < uStack_20))
        * 4 | uStack_20 * 0x1f >> 0x1e) + (uint)CARRY4(uStack_20 * 0x7c,uStack_20)) * 8 |
      uStack_20 * 0x7d >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000,uVar3) !=
      (int)uVar1 >> 0x1f) {
    uVar5 = func_0x0c67de50();
    uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
    iVar2 = (int)uVar5;
    uVar1 = uVar3 & 0x7fffffff;
    if (uVar1 < 0x7ff00000 || 0x7ff00000 - uVar1 < (uint)(iVar2 == 0)) {
      iVar4 = uVar3 + 0x8007fff4;
    }
    else {
      iVar2 = 0;
      iVar4 = -0xc;
    }
    return CONCAT44(iVar4,iVar2);
  }
  return (ulonglong)uVar1;
}


