// FUN_0c025914 @ 0xc025914  (thumb)

void FUN_0c025914(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  func_0x0c029424(uRam200b05f0);
  FUN_0c029084(1);
  FUN_0c029044(1);
  FUN_0c022d00(6);
  FUN_0c0224ec(0x5a);
  FUN_0c0224ec(0x60);
  FUN_0c022720(0x5a);
  FUN_0c022720(0x60);
  uVar2 = (uint)bRam200b25bd;
  if (uVar2 == 0) {
    uRam401600c4 = 0xff;
    Fkh(48000000);
    FUN_0c0291f0(100);
    FUN_0c024d8c(48000000);
    FUN_0c024ec8();
    uRam40160004 = 0x20;
    FUN_0c0251d0();
    FUN_0c025168();
    FUN_0c0251f4();
    uRam40160004 = 0xff;
    FUN_0c0251d0();
    uVar1 = uRam200b05f0;
    if (uRam200b05f0 < 0x3197501) {
      uVar3 = 6;
    }
    else {
      uVar3 = 7;
    }
    animation_start(uRam200b05f0);
    FUN_0c022d00(uVar3);
    FUN_0c0291f0(500);
    FUN_0c024fb4(uVar1);
    FUN_0c025168();
    SleepStageSummary(uVar1,0);
    FUN_0c0291f0(100);
    FUN_0c025624();
    FUN_0c0258f4(uRam200b05f0);
    FUN_0c025614();
    FUN_0c025110();
    uRam401600c4 = uVar2;
    if (bRam200b25bd == 0) {
      uRam200b25b8 = uRam40168054;
      uRam200b25b4 = FUN_0c0256d8();
    }
    uRam200b25bc = 1;
    return;
  }
  Fkh(48000000);
  FUN_0c024d8c(48000000);
  FUN_0c024ec8();
  uRam40160004 = 0x20;
  FUN_0c0251f4();
  uRam40160004 = 0xff;
  FUN_0c0251d0();
  uVar2 = uRam200b05f0;
  animation_start(uRam200b05f0);
  FUN_0c0253b4(uVar2);
  SleepStageSummary(uRam200b05f0,0);
  uRam40160044 = uRam40160044 & 0xfffffff7;
  return;
}


