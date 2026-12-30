// FUN_0c025454 @ 0xc025454  (thumb)

uint FUN_0c025454(uint param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  undefined8 uVar4;
  
  uVar2 = FUN_0c028ce8();
  if (uRam200b05f0 != param_1) {
    uRam200b05f0 = param_1;
    FUN_0c0251e0();
    FUN_0c0251d0();
    iVar3 = 0x40160000;
    uRam40160028 = 1;
    if (cRam200b25bd == '\0') {
      FUN_0c025034();
      iVar3 = extraout_r1;
    }
    *(undefined4 *)(iVar3 + 0xc4) = 0xff;
    cRam200b25bd = param_1 < 0x3197501;
    if ((bool)cRam200b25bd) {
      uVar4 = FUN_0c025198();
      if ((int)uVar4 != 0) {
        *(undefined4 *)((int)((ulonglong)uVar4 >> 0x20) + 4) = 0x20;
        FUN_0c0291f0(0x96);
      }
    }
    uRam40160028 = 1;
    animation_start(param_1);
    SleepStageSummary(param_1,0);
    func_0x0c029424(param_1);
    uRam4016804c = uRam4016804c & 0xfffffffe;
    uRam40168050 = uRam40168050 & 0xfffffffe;
    uRam40168048 = uRam40168048 & 0xfffffffe;
    Fkh(param_1);
    FUN_0c0253b4(param_1);
    if (cRam200b25bd == '\0') {
      uRam40168054 = uRam200b25b8;
      FUN_0c024f74(uRam200b25b4);
    }
    uRam401600c4 = 0;
    if (cRam200b25bd == '\0') {
      FUN_0c025110();
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


