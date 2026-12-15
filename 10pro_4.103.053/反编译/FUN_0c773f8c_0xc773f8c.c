// FUN_0c773f8c @ 0xc773f8c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7e364a) */

void FUN_0c773f8c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar2 = (uint)*(byte *)(param_1 + 8);
  FUN_0ca4ef40(6,0,0x2cc8dfa8,0x2cc8dec8,0x2cddcc48,uVar2);
  switch(*(undefined1 *)(param_1 + 8)) {
  case 0x31:
    if (*(int *)(param_1 + 4) == 0) {
      FUN_0ca4ef40(3,0,0x2cc8dfd4,0x2cc8dec8,0x2cddcc48,uVar2);
    }
    else {
      uVar2 = (uint)bRam200e3579;
      uVar1 = (uint)bRam200e3578;
      uRam200e357a = 1;
      iRam200e3588 = *(int *)(param_1 + 4);
      FUN_0ca4ef40(6,0,0x2cc8dff0,0x2cc8dec8,0x2cddcc48,uVar1,uVar2);
      if ((bRam200e3578 == 0) || (bRam200e3579 == 0)) {
        FUN_0c773dcc();
        FUN_0ca4ef40(4,0,0x2cc8e00c,0x2cc8dec8,0x2cddcc48,uVar1,uVar2);
      }
    }
    break;
  case 0x33:
    goto joined_r0x0c773fe6;
  case 0x34:
    uVar2 = (uint)bRam200e3579;
    uVar1 = (uint)bRam200e3578;
    FUN_0ca4ef40(6,0,0x2cc8e068,0x2cc8dec8,0x2cddcc48,uVar1,uVar2);
    if ((bRam200e3578 == 0) || (bRam200e3579 == 0)) {
      FUN_0c773dcc();
      FUN_0ca4ef40(4,0,0x2cc8e084,0x2cc8dec8,0x2cddcc48,uVar1,uVar2);
    }
    else if (cRam200e357c == '\0') {
      uRam200e35a0 = 500;
    }
    break;
  case 0x37:
    if ((bRam200e3578 == 0) || (bRam200e3579 == 0)) {
      FUN_0c773dcc();
      FUN_0ca4ef40(4,0,0x2cc8e0e4,0x2cc8dec8,0x2cddcc48,uVar2);
      return;
    }
    if (cRam200e357c == '\0') {
      FUN_0ca61a5c(2,&uStack_28);
      uVar1 = iStack_20 / 1000000;
      uVar4 = uStack_28 * 1000 + uVar1;
      iVar3 = ((iStack_24 +
               ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
              ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1);
      if (cRam200e357d == '\0') {
        cRam200e357d = '\x01';
        uVar2 = 0;
        uRam200e3598 = uVar4;
        iRam200e359c = iVar3;
        FUN_0c280bc0(0x200e35a8,0xc774185,0,0,0,0);
      }
      if (-((iVar3 - iRam200e359c) - (uint)(uVar4 < uRam200e3598)) <
          (uint)(uVar4 - uRam200e3598 <= uRam200e35a0)) {
        return;
      }
      uRam200e358c = 0;
      if (uRam200e35a0 != 60000) {
        uRam200e35a0 = 60000;
      }
      uRam200e3598 = uVar4;
      iRam200e359c = iVar3;
      FUN_0ca4ef40(6,0,0x2cc8e140,0x2cc8dec8,0x2cddcc48,uVar2,uVar4,iVar3);
      return;
    }
joined_r0x0c773fe6:
    if (cRam200e3584 == '\a') {
      uStack_1c = 0;
      FUN_0c8fb0e8(&uStack_1c);
      return;
    }
  }
  return;
}


