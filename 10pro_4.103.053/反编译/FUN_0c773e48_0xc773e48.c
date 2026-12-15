// FUN_0c773e48 @ 0xc773e48  (thumb)

void FUN_0c773e48(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_4c0;
  int iStack_4bc;
  int iStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined1 uStack_4a8;
  undefined1 auStack_4a7 [1024];
  undefined1 auStack_a7 [131];
  undefined *puStack_24;
  
  uVar1 = uRam200e3580;
  if (cRam200e3584 == '\x05') {
    uRam200e357a = 1;
    uRam200e357d = 1;
    FUN_0ca61a5c(2,&uStack_4c0);
    uVar1 = iStack_4b8 / 1000000;
    iRam200e3598 = uStack_4c0 * 1000 + uVar1;
    iRam200e359c = ((iStack_4bc +
                    ((((iStack_4bc << 5 | uStack_4c0 >> 0x1b) - iStack_4bc) -
                     (uint)(uStack_4c0 * 0x20 < uStack_4c0)) * 4 | uStack_4c0 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_4c0 * 0x7c,uStack_4c0)) * 8 | uStack_4c0 * 0x7d >> 0x1d) +
                   ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_4c0 * 1000,uVar1);
    FUN_0c280bc0(0x200e35a8,&UNK_0c774185,0,0,0,0);
    return;
  }
  uVar4 = (uint)bRam200e357e;
  uVar3 = (uVar4 * 60000) / uRam200e3580;
  uRam200e357c = 1000 < uVar3;
  uRam200e357a = 0;
  func_0x0c596e18(&uStack_4c0,0,0x4a0);
  puStack_24 = &UNK_0c773f8d;
  uStack_4b4 = 0x2cc8df80;
  uStack_4b0 = 0x2cc8df80;
  uStack_4ac = 1;
  uStack_4a8 = 1;
  func_0x0c596e18(auStack_a7,0,0x80);
  uVar2 = 0x2cc8df44;
  if (1000 < uVar3) {
    uVar2 = 0x2cc8df08;
  }
  FUN_0ca46938(auStack_4a7,0x400,uVar2,(uVar1 << 1) / uVar4);
  FUN_0ca4ef40(6,0,0x2cc8df8c,0x2cc8dec8,0x2cddcc5c,auStack_4a7);
  FUN_0c8f8d24(&uStack_4c0);
  return;
}


