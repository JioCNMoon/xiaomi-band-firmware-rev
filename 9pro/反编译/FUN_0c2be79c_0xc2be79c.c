// FUN_0c2be79c @ 0xc2be79c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2be79c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  
  if ((((((param_4 == 0 && param_3 == 0) && unaff_r4[6] == '\0') && unaff_r4[2] == '\0') &&
       unaff_r4[3] == '\0') && unaff_r4[4] == '\0') && unaff_r4[5] == '\0') {
    FUN_0c1baf58(param_1,0x148,0xe8);
    FUN_0c2bc1ac();
    goto LAB_0c2be7c2;
  }
  FUN_0c1baf58(param_1,0x148,0x2b2);
  FUN_0c1bc880(*(undefined4 *)(unaff_r5 + 0x24));
  FUN_0c1bc880(*(undefined4 *)(unaff_r5 + 0x14));
  FUN_0c1bc880(*(undefined4 *)(unaff_r5 + 4));
  iVar3 = (int)(short)((*(short *)(*(int *)(unaff_r5 + 0x24) + 0x1a) + 1) -
                      *(short *)(*(int *)(unaff_r5 + 0x24) + 0x16));
  iVar4 = iVar3;
  if (0x25 < iVar3) {
    iVar4 = 1;
  }
  if (iVar3 < 0x26) {
    iVar4 = 0;
  }
  if (0x25 < (short)((*(short *)(*(int *)(unaff_r5 + 0x14) + 0x1a) + 1) -
                    *(short *)(*(int *)(unaff_r5 + 0x14) + 0x16))) {
    iVar4 = iVar4 + 1;
  }
  if ((short)((*(short *)(*(int *)(unaff_r5 + 4) + 0x1a) + 1) -
             *(short *)(*(int *)(unaff_r5 + 4) + 0x16)) < 0x26) {
    if (iVar4 != 0) goto LAB_0c2be906;
  }
  else {
    iVar4 = iVar4 + 1;
LAB_0c2be906:
    FUN_0c1baf58(*unaff_r6,0x148,(int)(short)((short)iVar4 * 0x25 + 0x2b2));
  }
  FUN_0c2bc238();
LAB_0c2be7c2:
  watch_sport_swim_outdoor(uRam200cfe10,*unaff_r6,0xe,0);
  watch_sport_swim_outdoor(uRam200cf828,uRam200cfe10,0xe,0);
  puVar1 = _FUN_0c2be95c;
  FUN_0c1dbc38(uRam200cf8c8,*unaff_r4,0);
  check_support_language(*puVar1,0x2c7af0ac,*unaff_r4);
  check_support_language(uRam200cfe68,0x2c7af0ac,unaff_r4[1]);
  FUN_0c1bafe2(*puVar1,2,0,0xe0);
  uVar2 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[3]);
  FUN_0c068350(0x200cfca2,0x80,uVar2,unaff_r4[3]);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r5 + 8),0x200cfca2);
  if (unaff_r4[2] == '\0') {
    uVar2 = 0x2c7af0ac;
  }
  else {
    uVar2 = 0x2c69ff5b;
  }
  check_support_language(*(undefined4 *)(unaff_r5 + 0xc),uVar2);
  uVar2 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[5]);
  FUN_0c068350(_FUN_0c2be974,0x80,uVar2,unaff_r4[5]);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r5 + 0x18),_FUN_0c2be974);
  if (unaff_r4[4] == '\0') {
    uVar2 = 0x2c7af0ac;
  }
  else {
    uVar2 = 0x2c69ff5b;
  }
  check_support_language(*(undefined4 *)(unaff_r5 + 0x1c),uVar2);
  uVar2 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[7]);
  FUN_0c068350(0x200cf90a,0x80,uVar2,unaff_r4[7]);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r5 + 0x28),0x200cf90a);
  if (unaff_r4[6] == '\0') {
    uVar2 = 0x2c7af0ac;
  }
  else {
    uVar2 = 0x2c69ff5b;
  }
  check_support_language(*(undefined4 *)(unaff_r5 + 0x2c),uVar2);
  return;
}


