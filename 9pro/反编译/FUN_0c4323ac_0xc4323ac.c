// FUN_0c4323ac @ 0xc4323ac  (thumb)

/* WARNING: Instruction at (ram,0x0c432332) overlaps instruction at (ram,0x0c432330)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4323ac(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5)

{
  short sVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar3;
  undefined4 *unaff_r6;
  undefined4 uVar4;
  int unaff_r7;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 unaff_r8;
  uint uVar8;
  undefined4 *puVar9;
  char in_NG;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [132];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  if (in_NG != '\0') {
    if (unaff_r4 == 0x76) {
LAB_0c432406:
      uStack_14 = unaff_r6[1];
      uStack_c = unaff_r6[2];
      puVar9 = (undefined4 *)auStack_a0;
      puVar7 = auStack_98;
      uStack_10 = unaff_r5;
      iStack_8 = unaff_r7;
      if (param_1 == (undefined4 *)0x0) {
        FUN_0c06b0e8(6,_TAI_close,0x2c6cd062,0x2c76d91c);
        return;
      }
      iVar5 = FUN_0c1bf09c(param_1,param_2,param_3,*unaff_r6);
      FUN_0c1ba638();
      FUN_0c2f3a00(iVar5);
      FUN_0c1bbaba(iVar5,0x10);
      FUN_0c1baf58(iVar5,0x150,0x1e0);
      nuttx_audio_decode_open(iVar5,10);
      uVar4 = FUN_0c1debbc(iVar5);
      close_audio_opus();
      param_1 = (undefined4 *)0x2c6cb8d2;
    }
    else {
      if (unaff_r4 == 0x6c) {
        *(short *)((int)unaff_r6 + 0x1e) = (short)param_1;
        goto LAB_0c432334;
      }
      if (unaff_r4 == 0x6c) goto LAB_0c4322da;
      iVar5 = *(int *)(*(int *)(*(int *)(unaff_r6[2] + 8) + 0x1c) + 0x2c);
      param_2 = *(undefined4 *)(iVar5 + 0x1c);
      param_1 = *(undefined4 **)(iVar5 + 0x30);
      puVar3 = *(undefined4 **)(iVar5 + 0x38);
      iVar6 = *(int *)(iVar5 + 0x3c);
      iVar5 = *(int *)(iVar6 + 4);
      uVar4 = *(undefined4 *)(iVar6 + 8);
      puVar7 = *(undefined1 **)(iVar6 + 0xc);
      puVar9 = (undefined4 *)register0x00000054;
      if ((iVar5 == 0x76) || (iVar5 != 0x76)) {
        if (iVar5 == 0x76) goto LAB_0c4324c2;
        param_3 = *puVar3;
        unaff_r5 = puVar3[3];
        unaff_r6 = (undefined4 *)puVar3[4];
        unaff_r7 = puVar3[5];
        goto LAB_0c432406;
      }
    }
    uVar2 = FUN_0c0645e0(param_1);
    vibrate_custom_timer_cb(uVar4,uVar2);
    FUN_0c1b913a(uVar4,0x138);
    FUN_0c1c308a(uVar4,2,0);
    get_connect_state(uVar4,3);
    FUN_0c1bafe2(uVar4,2,0);
    param_1 = (undefined4 *)FUN_0c1debbc(iVar5);
    FUN_0c1b913a(param_1,0x138);
    FUN_0c2eee14(param_1,0x200ca520,0xff,0);
    uVar2 = FUN_0c0645e0(0x2c6c7156);
    vibrate_custom_timer_cb(param_1,uVar2);
    puVar3 = param_1;
LAB_0c4324c2:
    FUN_0c1c308a(param_1,2,0);
    FUN_0c1c303a(puVar3,0xff999999,0);
    FUN_0c45c938(puVar7);
    vibrate_custom_timer_cb(puVar3,puVar7);
    get_connect_state(puVar3,3);
    *puVar9 = 0x10;
    watch_sport_swim_outdoor(puVar3,uVar4,0xe,0);
    uVar4 = lv_led(iVar5);
    FUN_0c1baf58(uVar4,0xf0,0x60);
    FUN_0c3bdaba(uVar4,0xff222222);
    *puVar9 = 0x18;
    watch_sport_swim_outdoor(uVar4,puVar3,0xe,0);
    FUN_0c2eee14(uVar4,0x200ba28c,0xff,0);
    uVar2 = FUN_0c0645e0(0x2c689911);
    FUN_0c3bdb78(uVar4,uVar2);
    FUN_0c1c309a(uVar4,0x32,0);
    uVar2 = async_cb();
    FUN_0c3bdb30(uVar4,uVar2);
    FUN_0c1bba44(uVar4,2);
    close_sync_timer(uVar4,&UNK_0c31aaa9,7,0);
    return;
  }
  vibrate_custom_timer_cb();
  unaff_r5 = FUN_0c3beedc();
  FUN_0c1c2f4a(unaff_r5,0);
  FUN_0c1c2faa(unaff_r5,0);
  FUN_0c1baf58(unaff_r5,0x20);
  param_5 = 0;
  watch_sport_swim_outdoor(unaff_r5);
  unaff_r8 = FUN_0c1deba0(unaff_r5);
  uVar8 = (uint)*(ushort *)((int)unaff_r6 + 2);
  param_5 = uVar8;
  FUN_0c06b0e8(6,0x2c76d0bd,uRam0c4323b0,_FUN_0c4323ac);
  if (99 < uVar8) {
    uVar4 = 0x2c76cd3a;
    if (uVar8 == 0x12d) {
      uVar4 = 0x2c76ce29;
    }
    goto LAB_0c4322d2;
  }
  switch(uVar8) {
  case 0:
  case 99:
    iVar5 = FUN_0c2929d4();
    uVar4 = 0x2c76cd69;
    if (iVar5 != 0) {
      uVar4 = 0x2c76cd3a;
    }
    break;
  case 1:
    iVar5 = FUN_0c2929d4();
    uVar4 = 0x2c76cdcb;
    uVar2 = _BreamHelper_SetPowerModePreset;
    goto LAB_0c432360;
  case 2:
    uVar4 = 0x2c76d08d;
    break;
  case 3:
  case 8:
  case 0x15:
    uVar4 = 0x2c76ce86;
    break;
  case 4:
    uVar4 = 0x2c76cf16;
    break;
  case 5:
    uVar4 = 0x2c76ce58;
    break;
  case 6:
  case 0x13:
    uVar4 = 0x2c76cee4;
    break;
  case 7:
    uVar4 = 0x2c76ce29;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    uVar4 = 0x2c76ceb5;
    break;
  case 0xd:
  case 0xe:
  case 0x21:
    uVar4 = 0x2c76cfa5;
    break;
  case 0xf:
  case 0x1a:
    uVar4 = 0x2c76cf76;
    break;
  case 0x10:
  case 0x11:
  case 0x1b:
  case 0x1c:
    uVar4 = 0x2c76cf47;
    break;
  case 0x12:
  case 0x20:
  case 0x31:
  case 0x39:
  case 0x3a:
    iVar5 = FUN_0c2929d4();
    uVar4 = _media_data_auto_change_song;
    uVar2 = 0x2c76d05f;
LAB_0c432360:
    if (iVar5 == 0) {
      uVar4 = uVar2;
    }
    break;
  case 0x14:
  case 0x1f:
    uVar4 = 0x2c76d002;
    break;
  case 0x1d:
  case 0x1e:
    uVar4 = 0x2c76cfd4;
    break;
  default:
LAB_0c432334:
    uVar4 = 0x2c76cd3a;
    break;
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
    uVar4 = 0x2c76d031;
  }
LAB_0c4322d2:
  ingore_call_or_msg(unaff_r8,uVar4);
LAB_0c4322da:
  uVar4 = FUN_0c1debbc();
  FUN_0c2eee14(uVar4,0x200ceb60,0xff,0);
  sVar1 = *(short *)(unaff_r6 + 1);
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  uVar2 = FUN_0c29b6d0((int)sVar1);
  FUN_0c068350(unaff_r7 + 8,0xf,0x2c6c1e55,uVar2);
  vibrate_custom_timer_cb(uVar4,unaff_r7 + 8);
  FUN_0c1c308a(uVar4,2,0);
  param_5 = 0;
  watch_sport_swim_outdoor(uVar4,unaff_r5,0xe,0);
  return;
}


