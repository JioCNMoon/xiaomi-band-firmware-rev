// BreamHelper_SetPowerModePreset @ 0xc4323d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BreamHelper_SetPowerModePreset(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r5;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [132];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar7 = *(int *)(*(int *)(unaff_r5 + 0x1c) + 0x2c);
  puVar1 = *(undefined4 **)(iVar7 + 0x30);
  puVar4 = *(undefined4 **)(iVar7 + 0x38);
  iVar8 = *(int *)(iVar7 + 0x3c);
  iVar3 = *(int *)(iVar8 + 4);
  uVar5 = *(undefined4 *)(iVar8 + 8);
  puVar9 = *(undefined1 **)(iVar8 + 0xc);
  puVar10 = (undefined4 *)register0x00000054;
  if ((iVar3 == 0x76) || (iVar3 != 0x76)) {
    if (iVar3 == 0x76) goto LAB_0c4324c2;
    uStack_10 = puVar4[3];
    puVar6 = (undefined4 *)puVar4[4];
    uStack_8 = puVar4[5];
    uStack_14 = puVar6[1];
    uStack_c = puVar6[2];
    puVar10 = (undefined4 *)auStack_a0;
    puVar9 = auStack_98;
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0c06b0e8(6,_TAI_close,0x2c6cd062,0x2c76d91c);
      return;
    }
    iVar3 = FUN_0c1bf09c(puVar1,*(undefined4 *)(iVar7 + 0x1c),*puVar4,*puVar6);
    FUN_0c1ba638();
    FUN_0c2f3a00(iVar3);
    FUN_0c1bbaba(iVar3,0x10);
    FUN_0c1baf58(iVar3,0x150,0x1e0);
    nuttx_audio_decode_open(iVar3,10);
    uVar5 = FUN_0c1debbc(iVar3);
    close_audio_opus();
    puVar1 = (undefined4 *)0x2c6cb8d2;
  }
  uVar2 = FUN_0c0645e0(puVar1);
  vibrate_custom_timer_cb(uVar5,uVar2);
  FUN_0c1b913a(uVar5,0x138);
  FUN_0c1c308a(uVar5,2,0);
  get_connect_state(uVar5,3);
  FUN_0c1bafe2(uVar5,2,0);
  puVar1 = (undefined4 *)FUN_0c1debbc(iVar3);
  FUN_0c1b913a(puVar1,0x138);
  FUN_0c2eee14(puVar1,0x200ca520,0xff,0);
  uVar2 = FUN_0c0645e0(0x2c6c7156);
  vibrate_custom_timer_cb(puVar1,uVar2);
  puVar4 = puVar1;
LAB_0c4324c2:
  FUN_0c1c308a(puVar1,2,0);
  FUN_0c1c303a(puVar4,0xff999999,0);
  FUN_0c45c938(puVar9);
  vibrate_custom_timer_cb(puVar4,puVar9);
  get_connect_state(puVar4,3);
  *puVar10 = 0x10;
  watch_sport_swim_outdoor(puVar4,uVar5,0xe,0);
  uVar5 = lv_led(iVar3);
  FUN_0c1baf58(uVar5,0xf0,0x60);
  FUN_0c3bdaba(uVar5,0xff222222);
  *puVar10 = 0x18;
  watch_sport_swim_outdoor(uVar5,puVar4,0xe,0);
  FUN_0c2eee14(uVar5,0x200ba28c,0xff,0);
  uVar2 = FUN_0c0645e0(0x2c689911);
  FUN_0c3bdb78(uVar5,uVar2);
  FUN_0c1c309a(uVar5,0x32,0);
  uVar2 = async_cb();
  FUN_0c3bdb30(uVar5,uVar2);
  FUN_0c1bba44(uVar5,2);
  close_sync_timer(uVar5,&UNK_0c31aaa9,7,0);
  return;
}


