// watch_wrist_on_4 @ 0xc732940  (thumb)

void watch_wrist_on_4(int param_1)

{
  short *psVar1;
  undefined4 auStack_168 [80];
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x118) != 0)) {
    psVar1 = *(short **)(param_1 + 0x114);
    if (*psVar1 != 0x7402) {
      return;
    }
    FUN_0c54c84c(0x2cc848ac,(char)psVar1[8]);
    FUN_0c54c84c(0x2cc848d0,*(undefined1 *)((int)psVar1 + 0x11));
    uStack_20 = (uint)*(byte *)((int)psVar1 + 0x11);
    uStack_24 = (uint)*(byte *)(psVar1 + 8);
    uStack_28 = 0x2cdd8aac;
    FUN_0ca4ef40(6,0,0x2cc84974,0x2cc87ddc);
    if (iRam2010c9e4 != 0) {
      FUN_0c5f5820(iRam2010c9e4,1,0);
    }
    if (iRam2010c9e4 != 0) {
      FUN_0c5f5820(iRam2010c9e4,0);
    }
    func_0x0c596e18(auStack_168,0,0x160);
    auStack_168[0] = 0x647402;
    FUN_0c8ee6ac(auStack_168,0);
    return;
  }
  return;
}


