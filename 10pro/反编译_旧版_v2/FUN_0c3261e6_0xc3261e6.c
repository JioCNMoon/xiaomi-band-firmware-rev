// FUN_0c3261e6 @ 0xc3261e6  (FUN_0c3a2658)

void FUN_0c3261e6(void)

{
  uint uVar1;
  int iVar2;
  uint uStack_118;
  int iStack_114;
  int iStack_110;
  undefined1 auStack_102 [238];
  
  func_0x0c1315c8(&uStack_118,0);
  uVar1 = iStack_110 / 1000;
  iVar2 = uStack_118 * 1000 + uVar1;
  if (iRam20105704 == 0 && iRam20105700 == 0) {
    iRam20105700 = iVar2;
    iRam20105704 = ((iStack_114 +
                    ((((iStack_114 << 5 | uStack_118 >> 0x1b) - iStack_114) -
                     (uint)(uStack_118 * 0x20 < uStack_118)) * 4 | uStack_118 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_118 * 0x7c,uStack_118)) * 8 | uStack_118 * 0x7d >> 0x1d) +
                   ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_118 * 1000,uVar1);
  }
  func_0x0c12a83c(&uStack_118,0x2cb60f08,iVar2 - iRam20105700);
  func_0x0c12a8fc(auStack_102,0x2cb60f1c);
  func_0x0c130d20(6,0x2cb417c4,&uStack_118);
  return;
}


