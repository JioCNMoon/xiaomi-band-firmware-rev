// FUN_0c323bf8 @ 0xc323bf8  (FUN_0c3a2658)

void FUN_0c323bf8(void)

{
  uint uVar1;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (cRam200cb28d == '\0') {
    func_0x0c141fe0(1,&uStack_28);
    uVar1 = iStack_20 / 1000000;
    iRam201056c8 = uStack_28 * 1000 + uVar1;
    iRam201056cc = ((iStack_24 +
                    ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                     (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                   ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1);
    func_0x0c14a59c(0,0x20105698,&UNK_0c3e3e3d,0,0);
    if ((uRam201056d0 & 2) == 0) {
      func_0x0c14a59c(0,0x20105670,&UNK_0c3e3f05,0,0x708,0);
      return;
    }
  }
  return;
}


