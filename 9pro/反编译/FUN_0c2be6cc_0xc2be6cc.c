// FUN_0c2be6cc @ 0xc2be6cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2be6cc(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  if (param_1 == 0) {
    FUN_0c42ca78();
  }
  else {
    bRam200cfe85 = (0.0 < *(float *)(param_1 + 0x18)) * (char)(int)*(float *)(param_1 + 0x18);
    bRam200cfe84 = (0.0 < *(float *)(param_1 + 0x14)) * (char)(int)*(float *)(param_1 + 0x14);
    bRam200cfe8a = (0.0 < *(float *)(param_1 + 0x10)) * (char)(int)*(float *)(param_1 + 0x10);
    bRam200cfe8b = (0.0 < *(float *)(param_1 + 0x28)) * (char)(int)*(float *)(param_1 + 0x28);
    bRam200cfe86 = (0.0 < *(float *)(param_1 + 8)) * (char)(int)*(float *)(param_1 + 8);
    bRam200cfe87 = (0.0 < *(float *)(param_1 + 0x20)) * (char)(int)*(float *)(param_1 + 0x20);
    bRam200cfe88 = (0.0 < *(float *)(param_1 + 0xc)) * (char)(int)*(float *)(param_1 + 0xc);
    bRam200cfe89 = (0.0 < *(float *)(param_1 + 0x24)) * (char)(int)*(float *)(param_1 + 0x24);
  }
  uVar5 = (uint)bRam200cfe84;
  uVar6 = (uint)bRam200cfe85;
  uVar7 = (uint)bRam200cfe8b;
  uVar8 = (uint)bRam200cfe89;
  uVar9 = (uint)bRam200cfe87;
  uVar10 = (uint)bRam200cfe8a;
  uVar11 = (uint)bRam200cfe88;
  uVar12 = (uint)bRam200cfe86;
  FUN_0c06b0e8(6,0x2c6d7d7f,0x2c6d196d,0x2c6d9803,uVar12,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,uVar5
              );
  if (iRam200cf7fc == 0) {
    FUN_0c06b0e8(3,0x2c6d7dd3,0x2c6d196d,0x2c6d9803,uVar12,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,
                 uVar5);
    return;
  }
  if ((((((bRam200cfe85 == 0 && bRam200cfe8b == 0) && bRam200cfe8a == 0) && bRam200cfe86 == 0) &&
       bRam200cfe87 == 0) && bRam200cfe88 == 0) && bRam200cfe89 == 0) {
    FUN_0c1baf58(iRam200cf7fc,0x148,0xe8);
    FUN_0c2bc1ac();
    goto LAB_0c2be7c2;
  }
  FUN_0c1baf58(iRam200cf7fc,0x148,0x2b2);
  FUN_0c1bc880(iRam200cfde0);
  FUN_0c1bc880(iRam200cfdd0);
  FUN_0c1bc880(iRam200cfdc0);
  iVar3 = (int)(short)((*(short *)(iRam200cfde0 + 0x1a) + 1) - *(short *)(iRam200cfde0 + 0x16));
  iVar4 = iVar3;
  if (0x25 < iVar3) {
    iVar4 = 1;
  }
  if (iVar3 < 0x26) {
    iVar4 = 0;
  }
  if (0x25 < (short)((*(short *)(iRam200cfdd0 + 0x1a) + 1) - *(short *)(iRam200cfdd0 + 0x16))) {
    iVar4 = iVar4 + 1;
  }
  if ((short)((*(short *)(iRam200cfdc0 + 0x1a) + 1) - *(short *)(iRam200cfdc0 + 0x16)) < 0x26) {
    if (iVar4 != 0) goto LAB_0c2be906;
  }
  else {
    iVar4 = iVar4 + 1;
LAB_0c2be906:
    FUN_0c1baf58(iRam200cf7fc,0x148,(int)(short)((short)iVar4 * 0x25 + 0x2b2));
  }
  FUN_0c2bc238();
LAB_0c2be7c2:
  watch_sport_swim_outdoor(uRam200cfe10,iRam200cf7fc,0xe,0,8);
  watch_sport_swim_outdoor(uRam200cf828,uRam200cfe10,0xe,0,8);
  puVar1 = _FUN_0c2be95c;
  FUN_0c1dbc38(uRam200cf8c8,bRam200cfe84,0);
  check_support_language(*puVar1,0x2c7af0ac,bRam200cfe84);
  check_support_language(uRam200cfe68,0x2c7af0ac,bRam200cfe85);
  FUN_0c1bafe2(*puVar1,2,0,0xe0);
  uVar2 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,bRam200cfe87);
  FUN_0c068350(0x200cfca2,0x80,uVar2,bRam200cfe87);
  vibrate_custom_timer_cb(uRam200cfdc4,0x200cfca2);
  if (bRam200cfe86 == 0) {
    uVar2 = 0x2c7af0ac;
  }
  else {
    uVar2 = 0x2c69ff5b;
  }
  check_support_language(uRam200cfdc8,uVar2);
  uVar2 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,bRam200cfe89);
  FUN_0c068350(_FUN_0c2be974,0x80,uVar2,bRam200cfe89);
  vibrate_custom_timer_cb(uRam200cfdd4,_FUN_0c2be974);
  if (bRam200cfe88 == 0) {
    uVar2 = 0x2c7af0ac;
  }
  else {
    uVar2 = 0x2c69ff5b;
  }
  check_support_language(uRam200cfdd8,uVar2);
  uVar2 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,bRam200cfe8b);
  FUN_0c068350(0x200cf90a,0x80,uVar2,bRam200cfe8b);
  vibrate_custom_timer_cb(uRam200cfde4,0x200cf90a);
  if (bRam200cfe8a == 0) {
    uVar2 = 0x2c7af0ac;
  }
  else {
    uVar2 = 0x2c69ff5b;
  }
  check_support_language(uRam200cfde8,uVar2);
  return;
}


