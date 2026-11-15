// FUN_0c3261e4 @ 0xc3261e4  (FUN_0c3a2658)

void FUN_0c3261e4(void)

{
  uint uVar1;
  int iVar2;
  uint uStack_120;
  int iStack_11c;
  int iStack_118;
  undefined1 auStack_10a [238];
  
  func_0x0c1315c8(&uStack_120,0);
  uVar1 = iStack_118 / 1000;
  iVar2 = uStack_120 * 1000 + uVar1;
  if (iRam20105704 == 0 && iRam20105700 == 0) {
    iRam20105700 = iVar2;
    iRam20105704 = ((iStack_11c +
                    ((((iStack_11c << 5 | uStack_120 >> 0x1b) - iStack_11c) -
                     (uint)(uStack_120 * 0x20 < uStack_120)) * 4 | uStack_120 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_120 * 0x7c,uStack_120)) * 8 | uStack_120 * 0x7d >> 0x1d) +
                   ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_120 * 1000,uVar1);
  }
  func_0x0c12a83c(&uStack_120,0x2cb60f08,iVar2 - iRam20105700);
  func_0x0c12a8fc(auStack_10a,0x2cb60f1c);
  func_0x0c130d20(6,0x2cb417c4,&uStack_120);
  return;
}


