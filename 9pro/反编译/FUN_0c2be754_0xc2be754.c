// FUN_0c2be754 @ 0xc2be754  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2be754(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *unaff_r4;
  int *unaff_r6;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  uint uStack00000014;
  undefined4 uStack00000018;
  
  uStack00000014 = (uint)(byte)unaff_r4[7];
  uStack00000010 = (uint)(byte)unaff_r4[5];
  uStack0000000c = (uint)(byte)unaff_r4[3];
  uStack00000008 = (uint)(byte)unaff_r4[6];
  uStack00000004 = (uint)(byte)unaff_r4[4];
  uStack00000000 = (uint)(byte)unaff_r4[2];
  uStack00000018 = param_4;
  FUN_0c06b0e8(param_1,0x2c6d7d7f,0x2c6d196d,0x2c6d9803);
  iVar2 = *unaff_r6;
  if (iVar2 == 0) {
    FUN_0c06b0e8(3,0x2c6d7dd3,0x2c6d196d,0x2c6d9803);
    return;
  }
  if ((((((unaff_r4[1] == '\0' && unaff_r4[7] == '\0') && unaff_r4[6] == '\0') &&
        unaff_r4[2] == '\0') && unaff_r4[3] == '\0') && unaff_r4[4] == '\0') && unaff_r4[5] == '\0')
  {
    FUN_0c1baf58(iVar2,0x148,0xe8);
    FUN_0c2bc1ac();
    goto LAB_0c2be7c2;
  }
  FUN_0c1baf58(iVar2,0x148,0x2b2);
  FUN_0c1bc880(iRam200cfde0);
  FUN_0c1bc880(iRam200cfdd0);
  FUN_0c1bc880(iRam200cfdc0);
  iVar4 = (int)(short)((*(short *)(iRam200cfde0 + 0x1a) + 1) - *(short *)(iRam200cfde0 + 0x16));
  iVar2 = iVar4;
  if (0x25 < iVar4) {
    iVar2 = 1;
  }
  if (iVar4 < 0x26) {
    iVar2 = 0;
  }
  if (0x25 < (short)((*(short *)(iRam200cfdd0 + 0x1a) + 1) - *(short *)(iRam200cfdd0 + 0x16))) {
    iVar2 = iVar2 + 1;
  }
  if ((short)((*(short *)(iRam200cfdc0 + 0x1a) + 1) - *(short *)(iRam200cfdc0 + 0x16)) < 0x26) {
    if (iVar2 != 0) goto LAB_0c2be906;
  }
  else {
    iVar2 = iVar2 + 1;
LAB_0c2be906:
    FUN_0c1baf58(*unaff_r6,0x148,(int)(short)((short)iVar2 * 0x25 + 0x2b2));
  }
  FUN_0c2bc238();
LAB_0c2be7c2:
  uStack00000000 = 8;
  watch_sport_swim_outdoor(uRam200cfe10,*unaff_r6,0xe,0);
  uStack00000000 = 8;
  watch_sport_swim_outdoor(uRam200cf828,uRam200cfe10,0xe,0);
  puVar1 = _FUN_0c2be95c;
  FUN_0c1dbc38(uRam200cf8c8,*unaff_r4,0);
  check_support_language(*puVar1,0x2c7af0ac,*unaff_r4);
  check_support_language(uRam200cfe68,0x2c7af0ac,unaff_r4[1]);
  FUN_0c1bafe2(*puVar1,2,0,0xe0);
  uVar3 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[3]);
  FUN_0c068350(0x200cfca2,0x80,uVar3,unaff_r4[3]);
  vibrate_custom_timer_cb(uRam200cfdc4,0x200cfca2);
  if (unaff_r4[2] == '\0') {
    uVar3 = 0x2c7af0ac;
  }
  else {
    uVar3 = 0x2c69ff5b;
  }
  check_support_language(uRam200cfdc8,uVar3);
  uVar3 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[5]);
  FUN_0c068350(_FUN_0c2be974,0x80,uVar3,unaff_r4[5]);
  vibrate_custom_timer_cb(uRam200cfdd4,_FUN_0c2be974);
  if (unaff_r4[4] == '\0') {
    uVar3 = 0x2c7af0ac;
  }
  else {
    uVar3 = 0x2c69ff5b;
  }
  check_support_language(uRam200cfdd8,uVar3);
  uVar3 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[7]);
  FUN_0c068350(0x200cf90a,0x80,uVar3,unaff_r4[7]);
  vibrate_custom_timer_cb(uRam200cfde4,0x200cf90a);
  if (unaff_r4[6] == '\0') {
    uVar3 = 0x2c7af0ac;
  }
  else {
    uVar3 = 0x2c69ff5b;
  }
  check_support_language(uRam200cfde8,uVar3);
  return;
}


