// FUN_0c676946 @ 0xc676946  (thumb)

void FUN_0c676946(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (*(char *)(param_1 + 1) == '\x01') {
    if ((cRam20128d64 == '\0') || (FUN_0c65de70(), cRam20128d64 == '\0')) {
      iVar2 = FUN_0c6751c4(iRam200e0bac + 0xa8,10,0);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cc1a57c,0x2cd529ac,0x2cc1ad8c);
        FUN_0c130d20(3,0x2cc1adc8,0x2cd529ac);
      }
      iRam20128e80 = iRam20128e80 + 1;
      if (((iRam200e0c0c != 0xffff) && (FUN_0c656650(), iRam200e0c0c != 0xffff)) ||
         (iRam200e0c0c = FUN_0c656538(0), iRam200e0c0c != 0xffff)) {
        iRam20128e80 = iRam20128e80 + 1;
        FUN_0c141fe0(1,&uStack_30);
        uVar1 = iStack_28 / 1000000;
        iRam20128e88 = uStack_30 * 1000 + uVar1;
        iRam20128e8c = ((iStack_2c +
                        ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                         (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                        (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
                       ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1);
        FUN_0c6565b0(iRam200e0c0c,3000,&UNK_0c7361c5,iRam20128e80);
      }
      uRam20128d28 = 1;
      if (cRam20128d64 == '\0') {
        return;
      }
    }
    uRam20128d28 = 1;
    uRam20128d63 = 4;
    uRam20128d0c = 0;
    delegation(0x20128d2c);
    FUN_0c130d20(6,0x2cc1adec,0x2cd529ac);
    evt_sendconfirm(0x20128d38);
  }
  else {
    iRam20128e80 = iRam20128e80 + 1;
    if (iRam200e0c0c != 0xffff) {
      FUN_0c656650();
      return;
    }
  }
  return;
}


