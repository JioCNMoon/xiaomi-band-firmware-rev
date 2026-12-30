// FUN_0c31484c @ 0xc31484c  (thumb)

undefined4 FUN_0c31484c(int param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uStack_144;
  undefined1 *puStack_140;
  undefined1 auStack_13c [4];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [16];
  uint uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  char cStack_114;
  undefined1 uStack_113;
  
  if (param_1 < 0) {
    FUN_0c130d20(3,0x2cb5bf98,0x2cd00cfc,0x112,param_1);
    return 0xffffffea;
  }
  uStack_144 = 0x10;
  uVar1 = FUN_0c13d570(param_1,&uStack_120,0x100,0x40,auStack_130,&uStack_144);
  if (uVar1 < 0x10) {
    FUN_0c130d20(3,0x2cb5bfc4,0x2cd00cfc,0x11f,uVar1,0x10);
    return 0xfffffffb;
  }
  if (uVar1 != iStack_11c + 0x10U) {
    FUN_0c130d20(3,0x2cb5bffc,0x2cd00cfc,0x127,uVar1,iStack_11c + 0x10U);
    return 0xfffffffb;
  }
  if (0x14 < uStack_120) {
    FUN_0c130d20(3,0x2cb5c034,0x2cd00cfc,0x12e,uStack_120);
    return 0xffffffea;
  }
  if (iStack_11c == 0) {
    uStack_113 = 0;
  }
  if (cStack_114 == '\0') {
    uVar4 = 0x59;
  }
  else {
    uVar4 = 0x4e;
  }
  FUN_0c130d20(6,0x2cb5c050,0x2cd00cfc,0x137,uStack_120,uStack_118,iStack_11c,uVar4);
  puStack_140 = (undefined1 *)0x0;
  pcVar3 = *(code **)(uStack_120 * 4 + 0x2cd00d54);
  if (pcVar3 == (code *)0x0) {
    uVar4 = 0xffffffda;
    if (cStack_114 != '\0') {
      return 0xffffffda;
    }
  }
  else {
    uVar4 = (*pcVar3)(&uStack_120,&puStack_140);
    if (cStack_114 != '\0') {
      return uVar4;
    }
    puVar2 = puStack_140;
    if (puStack_140 != (undefined1 *)0x0) goto LAB_0c3148da;
  }
  puVar2 = auStack_13c;
  uStack_138 = 0;
  uStack_134 = uVar4;
LAB_0c3148da:
  uVar4 = FUN_0c31475c(param_1,puVar2,auStack_130,uStack_144);
  if (puStack_140 != (undefined1 *)0x0) {
    aod_alarm_cb(puStack_140);
    return uVar4;
  }
  return uVar4;
}


