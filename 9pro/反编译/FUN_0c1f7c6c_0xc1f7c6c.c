// FUN_0c1f7c6c @ 0xc1f7c6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1f7c6c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  short sVar10;
  uint uVar11;
  int iVar12;
  undefined4 auStack_a8 [4];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar6 = auStack_a8;
  uVar1 = FUN_0c1f08c0(param_2);
  iVar9 = 0;
  FUN_0c1bba44(uVar1,0x4000);
  auStack_a8[0] = 0;
  auStack_a8[1] = 0;
  auStack_a8[2] = 0;
  iVar2 = interconnect_state_clear(uVar1);
  if (iVar2 == 0) {
    uVar3 = FUN_0c1deba0(uVar1);
    if (cRam200a03b4 == '\0') {
      uVar5 = 0x2c68df57;
    }
    else {
      uVar5 = 0x2c68df15;
    }
    ingore_call_or_msg(uVar3,uVar5);
    FUN_0c1bafe2(uVar3,0,0xfffffffb);
    uVar3 = _FUN_0c1f8044;
    iVar2 = 0;
    do {
      uVar5 = FUN_0c1debbc(uVar1);
      *puVar6 = uVar5;
      vibrate_custom_timer_cb(uVar5,uVar3);
      iVar2 = iVar2 + 1;
      FUN_0c2eee14(uVar5,0x200c9c9c,0xff,0);
      puVar6 = puVar6 + 1;
    } while (iVar2 != 3);
    iRam200c9d4c = FUN_0c1f79a4(uVar1);
    uStack_50 = uRam2c6909dc;
    uStack_4c = uRam2c6909e0;
    uStack_48 = uRam2c6909e4;
    uStack_44 = uRam2c6909e8;
    uStack_40 = uRam2c6909ec;
    uStack_3c = uRam2c6909f0;
    uStack_38 = uRam2c6909f4;
    uStack_34 = uRam2c6909f8;
    uStack_30 = uRam2c6909fc;
    uStack_2c = uRam2c690a00;
    uStack_78 = uRam2c690a04;
    uStack_74 = uRam2c690a08;
    uStack_70 = uRam2c690a0c;
    uStack_6c = uRam2c690a10;
    uStack_68 = uRam2c690a14;
    uStack_64 = uRam2c690a18;
    uStack_60 = uRam2c690a1c;
    uStack_5c = uRam2c690a20;
    uStack_58 = uRam2c690a24;
    uStack_54 = uRam2c690a28;
    uStack_84 = _FUN_0c1f7ff4;
    uStack_80 = 0xfff9ac1b;
    uStack_90 = _FUN_0c1f7ff4;
    uStack_8c = 0xfff9ac1b;
    uStack_88 = 0xff0997e9;
    uStack_7c = 0xff01af42;
    auStack_a8[3] = uRam2c690a2c;
    uStack_98 = uRam2c690a30;
    uStack_94 = uRam2c690a34;
    if (cRam200a03b4 == '\0') {
      FUN_0c433e06(iRam200c9d4c,&uStack_78,auStack_a8 + 3,10);
      puVar6 = &uStack_90;
    }
    else {
      FUN_0c433e06(iRam200c9d4c,&uStack_50,auStack_a8 + 3,10);
      puVar6 = &uStack_84;
    }
    sVar10 = 0;
    nuttx_audio_start(iRam200c9d4c,puVar6,3);
    FUN_0c1bafe2(iRam200c9d4c,0,0x53,0x13);
    FUN_0c1bbaba(iRam200c9d4c,2);
    iVar2 = 0;
    puVar6 = (undefined4 *)0x200c9a90;
    do {
      uVar3 = FUN_0c1bf09c(uVar1);
      *puVar6 = uVar3;
      FUN_0c1baf58(uVar3,0x6c,0x3c);
      FUN_0c1bafe2(*puVar6,4,(int)sVar10,0xfffffffe);
      FUN_0c1c2faa(*puVar6,0);
      FUN_0c1c2f4a(*puVar6,0);
      close_sync_timer(*puVar6,&UNK_0c276faf,0,iVar2);
      iVar2 = iVar2 + 1;
      FUN_0c1bbaba(*puVar6,0x4000);
      sVar10 = sVar10 + 0x6c;
      puVar6 = puVar6 + 1;
    } while (iVar2 != 3);
    iRam200c9aa0 = 1;
  }
  else {
    do {
      iVar9 = iVar9 + 1;
      uVar3 = FUN_0c1c073c(uVar1,iVar9);
      *puVar6 = uVar3;
      puVar6 = puVar6 + 1;
    } while (iVar9 != 3);
    iRam200c9d4c = FUN_0c1c073c(uVar1,4);
    if (iRam200c9aa0 == 0) {
      iVar2 = 0;
      puVar6 = (undefined4 *)0x200c9a90;
      do {
        iVar9 = iVar2 + 1;
        close_sync_timer(*puVar6,&UNK_0c276faf,0,iVar2);
        iVar2 = iVar9;
        puVar6 = puVar6 + 1;
      } while (iVar9 != 3);
      iRam200c9aa0 = 1;
    }
  }
  iVar2 = 0x200a0274;
  FUN_0c1bafe2(iRam200c9d4c,0,0x53,0x13);
  iVar12 = 4;
  iVar9 = 0;
  do {
    if ((*(char *)(iVar2 + 0x68) != '\0') && (iVar9 < 3)) {
      uVar3 = auStack_a8[iVar9];
      FUN_0c1c303a(uVar3,0xffffffff,0);
      uVar8 = *(uint *)(iVar2 + 4);
      if (uVar8 == 0) {
        vibrate_custom_timer_cb(uVar3,0x2c62b0ac);
      }
      else {
        uVar11 = 99999;
        if (uVar8 < 100000) {
          uVar11 = uVar8;
        }
        check_support_language(uVar3,0x2c69c717,uVar11);
      }
      iVar4 = watch_sleep(uVar3);
      FUN_0c06b0e8(6,0x2c68dfaa,0x2c68df98,_FUN_0c1f8014,iVar4);
      FUN_0c1bafe2(uVar3,1,(int)(short)(*(short *)(iVar9 * 2 + 0x2c6917e8) - (short)(iVar4 / 2)),
                   0x9e);
      iVar9 = iVar9 + 1;
    }
    iVar4 = iRam200c9d4c;
    iVar12 = iVar12 + -1;
    iVar2 = iVar2 + 0x6c;
  } while (iVar12 != 0);
  if (iRam200c9d4c == 0) {
    FUN_0c06b0e8(3,0x2c68dfcd,0x2c68dfbd,0x2c690b1c);
  }
  else {
    uStack_90 = uRam2c690a38;
    uStack_8c = uRam2c690a3c;
    uStack_88 = uRam2c690a40;
    puVar6 = &uStack_84;
    uStack_84 = uRam2c690a44;
    uStack_80 = uRam2c690a48;
    uStack_7c = uRam2c690a4c;
    if (cRam200a03b4 == '\0') {
      uVar3 = 0xff0997e9;
    }
    else {
      uVar3 = 0xff01af42;
      puVar6 = &uStack_90;
    }
    FUN_0c433d7a(iRam200c9d4c,puVar6,3,uVar3);
    uStack_70 = 0;
    FUN_0c1f1f64();
    uVar11 = (uint)uRam200ba45a;
    uStack_78 = uVar11;
    FUN_0c1f1f64();
    uVar8 = (uint)uRam200ba45c;
    uStack_74 = uVar8;
    if (cRam200a03b4 == '\0') {
      FUN_0c1f1f64();
      uStack_70 = (uint)uRam200ba464;
    }
    else {
      FUN_0c1f1f64();
      uStack_70 = (uint)bRam200ba466;
    }
    uVar7 = uRam200a03bc;
    if (cRam200a03b4 != '\0') {
      uVar7 = uRam200a0350;
    }
    uStack_48 = uStack_70 * 3;
    uStack_50 = uVar11 * 3;
    uStack_4c = uVar8 * 3;
    if (uRam200a0278 < uStack_50) {
      uStack_50 = uRam200a0278;
    }
    if (uRam200a02e4 < uStack_4c) {
      uStack_4c = uRam200a02e4;
    }
    if (uVar7 < uStack_48) {
      uStack_48 = uVar7;
    }
    FUN_0c433fae(iVar4,&uStack_78,3);
    FUN_0c433fc4(iVar4,&uStack_50,3);
  }
  FUN_0c1f0008(uVar1);
  return;
}


