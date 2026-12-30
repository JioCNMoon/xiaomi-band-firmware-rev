// FUN_0c4395dc @ 0xc4395dc  (thumb)

void FUN_0c4395dc(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  
  FUN_0c1bba44(uRam200cc170,1);
  FUN_0c1bbaba(uRam200cc158,1);
  FUN_0c1bba44(uRam200cc128,1);
  FUN_0c1c2eea(uRam200cc158,0);
  FUN_0c1c2efa(uRam200cc158,0x78,0);
  uVar3 = uRam200cc158;
  if (iRam200cc15c == 0) {
    uVar2 = FUN_0c0645e0(0x2c76dded);
    iRam200cc15c = FUN_0c4340b0(uVar3,uVar2,1,0);
  }
  iVar4 = iRam200cc134;
  iVar10 = *(int *)(iRam200cc134 + 4);
  if (bRam200cc130 == 0) {
    if (iVar10 != 0) {
      FUN_0c1bba44(iVar10,1);
    }
    FUN_0c2404c0();
    iVar4 = 0x86;
  }
  else {
    if (iVar10 == 0) {
      uVar3 = FUN_0c1debbc(uRam200cc158);
      *(undefined4 *)(iVar4 + 4) = uVar3;
      FUN_0c2eee14(*(undefined4 *)(iRam200cc134 + 4),0x200c90a0,0xff,0);
      FUN_0c1c303a(*(undefined4 *)(iRam200cc134 + 4),0xff666666,0);
    }
    FUN_0c1baf58(*(undefined4 *)(iRam200cc134 + 4),0x172,0x28);
    uVar2 = *(undefined4 *)(iRam200cc134 + 4);
    uVar3 = FUN_0c0645e0(0x2c76f2cc);
    vibrate_custom_timer_cb(uVar2,uVar3);
    FUN_0c1c308a(*(undefined4 *)(iRam200cc134 + 4),2,0);
    get_connect_state(*(undefined4 *)(iRam200cc134 + 4),0);
    FUN_0c1bafe2(*(undefined4 *)(iRam200cc134 + 4),2,0,0x86);
    FUN_0c1bbaba(*(undefined4 *)(iRam200cc134 + 4),1);
    FUN_0c2404c0();
    if (*(char *)(iRam200cc12c + 0x46) != '\x02') {
      iVar4 = iRam200cc12c;
      for (iVar10 = 1; iVar7 = iVar4 + 0x47, iVar10 < (int)(uint)bRam200cc130; iVar10 = iVar10 + 1)
      {
        if (*(char *)(iVar4 + 0x8d) == '\x02') {
          FUN_0c24044c(0x200cc430);
          FUN_0c24044c(iRam200cc12c,iVar7);
          FUN_0c24044c(iVar7,0x200cc430);
          break;
        }
        iVar4 = iVar7;
      }
    }
    iVar4 = 0;
    while (iVar4 < (int)(uint)bRam200cc130) {
      iVar7 = iVar4 + 2;
      iVar10 = iVar4 * 0x47 + iRam200cc12c;
      iVar11 = iVar4 * 4;
      if (*(int *)(iRam200cc134 + iVar7 * 4) != 0) {
        FUN_0c1c2784();
        iVar9 = iRam200cc134 + iVar11;
        *(undefined4 *)(iVar9 + 8) = 0;
        *(undefined4 *)(iVar9 + 0x30) = 0;
        *(undefined4 *)(iVar9 + 0x58) = 0;
      }
      iVar9 = iRam200cc134;
      uVar3 = FUN_0c1f02b4(uRam200cc158);
      iVar12 = iRam200cc134;
      *(undefined4 *)(iVar9 + iVar7 * 4) = uVar3;
      FUN_0c1baf58(*(undefined4 *)(iVar12 + iVar7 * 4),0x1a2,0x78);
      FUN_0c2eee14(*(undefined4 *)(iRam200cc134 + iVar7 * 4),0x200c90a8,0xff,0x90000);
      system_network_init(*(undefined4 *)(iRam200cc134 + iVar7 * 4),0x2c6a5a74,iVar10 + 6,0,0,0,0);
      FUN_0c1bafe2(*(undefined4 *)(*(int *)(iRam200cc134 + iVar7 * 4) + 0x48),1,0x18,0x1c);
      FUN_0c24995c(*(undefined4 *)(iRam200cc134 + iVar7 * 4),0xeb);
      FUN_0c1c11e4(*(undefined4 *)(iRam200cc134 + iVar7 * 4),&UNK_0c2c3979);
      close_sync_timer(*(undefined4 *)(iRam200cc134 + iVar7 * 4),&UNK_0c2c3979,7,iVar4);
      FUN_0c1bbaba(*(undefined4 *)(iRam200cc134 + iVar7 * 4),1);
      iVar12 = iVar4 + 0xc;
      iVar9 = iRam200cc134 + iVar11;
      if (*(int *)(iVar9 + 0x30) == 0) {
        uVar3 = lv_led(*(undefined4 *)(iVar9 + 8));
        *(undefined4 *)(iVar9 + 0x30) = uVar3;
        FUN_0c1c2f4a(*(undefined4 *)(iRam200cc134 + iVar12 * 4),0);
        FUN_0c1baf58(*(undefined4 *)(iRam200cc134 + iVar12 * 4),0x30);
      }
      FUN_0c1c11e4(*(undefined4 *)(iRam200cc134 + iVar12 * 4),&UNK_0c2c048d);
      close_sync_timer(*(undefined4 *)(iRam200cc134 + iVar12 * 4),&UNK_0c2c048d,7,iVar4);
      FUN_0c1bbaba(*(undefined4 *)(iRam200cc134 + iVar12 * 4),1);
      iVar12 = iVar4 + 0x16;
      iVar9 = *(int *)(iRam200cc134 + iVar12 * 4);
      if (iVar9 != 0) {
        FUN_0c1bba44(iVar9,1);
        FUN_0c1d8710(*(undefined4 *)(iRam200cc134 + iVar12 * 4),&UNK_0c26f575);
      }
      cVar1 = *(char *)(iVar10 + 0x46);
      if (cVar1 == '\x02') {
        alarm_time_to_tp(*(undefined4 *)(iRam200cc134 + iVar7 * 4),0xff0d84ff);
        uVar3 = 0x2c76f2e2;
LAB_0c4399de:
        FUN_0c3bda96(*(undefined4 *)(iRam200cc134 + (iVar4 + 0xc) * 4),uVar3);
        uVar13 = 0x24;
        uVar2 = *(undefined4 *)(iRam200cc134 + iVar11 + 8);
        uVar3 = *(undefined4 *)(iRam200cc134 + iVar11 + 0x30);
      }
      else {
        if (cVar1 != '\x01') {
          alarm_time_to_tp(*(undefined4 *)(iRam200cc134 + iVar7 * 4),0xff222222);
          uVar3 = 0x2c6a8e76;
          goto LAB_0c4399de;
        }
        FUN_0c1bba44(*(undefined4 *)(iRam200cc134 + (iVar4 + 0xc) * 4));
        iVar10 = iRam200cc134 + iVar11;
        if (*(int *)(iVar10 + 0x58) == 0) {
          uVar3 = FUN_0c1f0478(*(undefined4 *)(iVar10 + 8));
          *(undefined4 *)(iVar10 + 0x58) = uVar3;
        }
        FUN_0c1bbaba(*(undefined4 *)(iRam200cc134 + iVar12 * 4),1);
        FUN_0c1f041c(*(undefined4 *)(iRam200cc134 + iVar12 * 4));
        FUN_0c44f130(*(undefined4 *)(iRam200cc134 + iVar12 * 4),0x99);
        iVar10 = *(int *)(iRam200cc134 + iVar12 * 4);
        iVar9 = (int)*(short *)(iVar10 + 0x2c);
        if (iVar9 != 0) {
          FUN_0c1def2c(iVar10,0x2400 / iVar9 & 0xffff);
        }
        uVar13 = 0x1c;
        uVar2 = *(undefined4 *)(iRam200cc134 + iVar11 + 8);
        uVar3 = *(undefined4 *)(iRam200cc134 + iVar11 + 0x58);
      }
      watch_sport_swim_outdoor(uVar3,uVar2,1,0x15a,uVar13);
      if (iVar4 == 0) {
        uVar13 = 10;
        uVar2 = *(undefined4 *)(iRam200cc134 + 4);
        uVar3 = *(undefined4 *)(iRam200cc134 + 8);
      }
      else {
        uVar13 = 8;
        uVar2 = *(undefined4 *)(iRam200cc134 + (iVar4 + 1) * 4);
        uVar3 = *(undefined4 *)(iRam200cc134 + iVar7 * 4);
      }
      watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,uVar13);
      iVar4 = iVar4 + 1;
    }
    iVar4 = (int)(short)((ushort)bRam200cc130 * 0x80 + 0xce);
  }
  FUN_0c2404e4(iVar4);
  if (cRam200cc368 != '\0') {
    if (iRam200cc160 == 0) {
      iRam200cc160 = FUN_0c1bf09c(uRam200cc158);
      FUN_0c1c2f4a(iRam200cc160,0,0);
      FUN_0c1baf58(iRam200cc160,0x27d1,0x40);
      FUN_0c1c2faa(iRam200cc160,0,0);
      FUN_0c1f0074(iRam200cc160,0,0);
    }
    if (iRam200cc164 == 0) {
      iRam200cc164 = FUN_0c1f0478(iRam200cc160);
    }
    if (iRam200cc160 != 0) {
      FUN_0c1bbaba(iRam200cc160,1);
    }
    if (iRam200cc16c != 0) {
      FUN_0c1bba44(iRam200cc16c,1);
    }
    FUN_0c44f130(iRam200cc164,0x99);
    if (bRam200cc130 == 0) {
      sVar6 = (ushort)bRam200cc13c * 0x80 + 0xb8;
    }
    else {
      uVar8 = bRam200cc130 - 1 & 0xffff;
      if (bRam200cc13c == 0) {
        iVar4 = uVar8 + (uint)bRam200cc130 * 0xf + 0x18;
      }
      else {
        iVar4 = uVar8 + (uint)bRam200cc130 * 0xf + (uint)bRam200cc13c * 0x10 + 0x21;
      }
      sVar6 = (short)(iVar4 << 3);
    }
    FUN_0c1bafe2(iRam200cc160,2,0,(int)sVar6);
    if (*(short *)(iRam200cc164 + 0x2c) != 0) {
      FUN_0c1def2c(iRam200cc164,0x2400 / (int)*(short *)(iRam200cc164 + 0x2c) & 0xffff);
    }
    if (iRam200cc168 == 0) {
      iRam200cc168 = FUN_0c1debbc(iRam200cc160);
    }
    iVar4 = iRam200cc168;
    uVar3 = FUN_0c2f3b20(0x200c9c9c);
    FUN_0c1c305a(iVar4,uVar3,0);
    FUN_0c4336a0(iRam200cc168);
    FUN_0c1baf58(iRam200cc168,0x27d1);
    FUN_0c1c308a(iRam200cc168,2,0);
    iVar4 = iRam200cc168;
    uVar3 = FUN_0c0645e0(0x2c6b8643);
    vibrate_custom_timer_cb(iVar4,uVar3);
    FUN_0c1c303a(iRam200cc168,0xffaaaaaa,0);
    watch_sport_swim_outdoor(iRam200cc168,iRam200cc164,0x14,0xfffffffc,0);
    goto LAB_0c43982e;
  }
  if (iRam200cc16c == 0) {
    iRam200cc16c = lv_led(uRam200cc158);
    close_sync_timer(iRam200cc16c,&UNK_0c2c67d9,7,0);
  }
  if (iRam200cc160 != 0) {
    FUN_0c1bba44(iRam200cc160,1);
  }
  if (iRam200cc16c != 0) {
    FUN_0c1bbaba(iRam200cc16c,1);
  }
  iVar4 = iRam200cc16c;
  uVar3 = FUN_0c0645e0(0x2c76f311);
  FUN_0c3bdb78(iVar4,0x2c64bb12,uVar3);
  FUN_0c1baf58(iRam200cc16c,0xf0,0x5a);
  FUN_0c3bdaba(iRam200cc16c,0xff222222);
  bVar5 = bRam200cc13c;
  if (bRam200cc130 == 0) {
    if (bRam200cc13c != 0) {
      sVar6 = (ushort)bRam200cc13c * 0x80 + 0xc0;
      goto LAB_0c439b48;
    }
    iVar4 = 0xc3;
  }
  else if (bRam200cc13c == 0) {
    iVar4 = (int)(short)(((bRam200cc130 - 1) + (ushort)bRam200cc130 * 0xf + 0x19) * 8);
  }
  else {
    sVar6 = ((bRam200cc130 - 1) + (ushort)bRam200cc130 * 0xf + (ushort)bRam200cc13c * 0xf +
             (ushort)bRam200cc13c + 0x22) * 8;
LAB_0c439b48:
    iVar4 = (int)sVar6;
    bVar5 = 0;
  }
  FUN_0c1bafe2(iRam200cc16c,2,bVar5,iVar4);
  uVar3 = async_cb();
  FUN_0c3bdb30(iRam200cc16c,uVar3);
  iVar4 = iRam200cc16c;
  uVar3 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c3bdb54(iVar4,uVar3);
LAB_0c43982e:
  FUN_0c1bc880(uRam200cc158);
  FUN_0c1c2ca0(uRam200cc158,0,1);
  return;
}


