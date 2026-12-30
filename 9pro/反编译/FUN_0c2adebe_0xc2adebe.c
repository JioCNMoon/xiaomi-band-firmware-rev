// FUN_0c2adebe @ 0xc2adebe  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2adebe(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint auStack_30 [5];
  
  FUN_0c1c2cf2(uRam200cf5d8,param_2,&DAT_0c2ae12c);
  FUN_0c2ade14();
  FUN_0c3ce970(uRam200cf5d4);
  if ((iRam200cf41c == 0) || (uVar7 = (uint)bRam200cf425, uVar7 != 0)) {
    auStack_30[2] = 0;
    auStack_30[3] = 0;
    auStack_30[1] = 5;
    FUN_0c3ddc68(auStack_30 + 1);
    if (bRam200cf425 == 10) {
      uVar3 = 0x2c6d315b;
    }
    else {
      switch(bRam200cf425) {
      case 5:
      case 8:
        uVar3 = 0x2c6d3183;
        break;
      case 6:
      case 9:
        uVar3 = 0x2c6d316c;
        break;
      default:
        uVar3 = 0x2c6d3193;
      }
    }
    uVar3 = FUN_0c0645e0(uVar3);
    uVar4 = FUN_0c1deba0(uRam200cf5d8);
    ingore_call_or_msg(uVar4,0x2c6d0179);
    FUN_0c1bafe2(uVar4,2,0,6);
    uVar5 = FUN_0c1debbc(uRam200cf5d8);
    uVar6 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c1c305a(uVar5,uVar6,0);
    FUN_0c1b913a(uVar5,0x130);
    FUN_0c1c308a(uVar5,2,0);
    watch_sport_swim_outdoor(uVar5,uVar4,0xe,0,0);
    vibrate_custom_timer_cb(uVar5,uVar3);
    uVar3 = uRam200cf5d8;
    uVar4 = FUN_0c0645e0(0x2c6d31a7);
    uVar3 = FUN_0c2a4fc4(uVar3,uVar4,&UNK_0c32d3ed,0);
    FUN_0c1baf58(uVar3,0x144,0x50);
    FUN_0c1bafe2(uVar3,2,0,0x11c);
    uVar3 = uRam200cf5d8;
    uVar4 = FUN_0c0645e0(0x2c6d31b6);
    uVar3 = FUN_0c2a4fc4(uVar3,uVar4,&UNK_0c32d3ed,1);
    FUN_0c1baf58(uVar3,0x144,0x50);
  }
  else {
    auStack_30[1] = 3;
    auStack_30[2] = uVar7;
    auStack_30[3] = uVar7;
    FUN_0c3ddc68(auStack_30 + 1);
    auStack_30[0] = uVar7;
    iVar2 = FUN_0c4536d4(auStack_30);
    uVar7 = auStack_30[0];
    if (iVar2 < 0) {
      return;
    }
    if (*(int *)(auStack_30[0] + 0x14) == 0) {
      return;
    }
    uVar3 = FUN_0c1deba0(uRam200cf5d8);
    FUN_0c1bafe2(uVar3,2,0,0x5d);
    uVar4 = FUN_0c3beedc(uRam200cf5d8);
    FUN_0c1bafe2(uVar4,2,0,0xbe);
    uVar5 = FUN_0c2f3b20(0x200ba284);
    FUN_0c3c8384(uVar4,uVar5,0x2c7af0ac,*(undefined1 *)(uVar7 + 0x10));
    uVar4 = FUN_0c1debbc(uRam200cf5d8);
    FUN_0c2eee14(uVar4,0x200ba28c,0xff,0);
    FUN_0c1bafe2(uVar4,2,0,0x108);
    bVar1 = *(byte *)(uVar7 + 0x10);
    if (bVar1 < 0x1a) {
      FUN_0c1c303a(uVar4,0xff00dcc7,0);
      uVar5 = FUN_0c0645e0(0x2c6d2b8f);
      vibrate_custom_timer_cb(uVar4,uVar5);
      uVar4 = 0x2c63bb0b;
    }
    else if (bVar1 < 0x33) {
      FUN_0c1c303a(uVar4,0xffb0f314,0);
      uVar5 = FUN_0c0645e0(0x2c6d2bd5);
      vibrate_custom_timer_cb(uVar4,uVar5);
      uVar4 = 0x2c63bb37;
    }
    else if (bVar1 < 0x51) {
      FUN_0c1c303a(uVar4,0xffffbb00,0);
      uVar5 = FUN_0c0645e0(0x2c6d2c19);
      vibrate_custom_timer_cb(uVar4,uVar5);
      uVar4 = 0x2c63bb62;
    }
    else {
      FUN_0c1c303a(uVar4,0xffff8a05,0);
      uVar5 = FUN_0c0645e0(0x2c6d2c65);
      vibrate_custom_timer_cb(uVar4,uVar5);
      uVar4 = _FUN_0c2ae170;
    }
    ingore_call_or_msg(uVar3,uVar4);
    uVar3 = uRam200cf5d8;
    uVar4 = FUN_0c0645e0(0x2c63bbbe);
    uVar3 = FUN_0c2a4fc4(uVar3,uVar4,&UNK_0c32d3ed,1);
    FUN_0c1baf58(uVar3,0x144,0x50);
  }
  FUN_0c1bafe2(uVar3,5,0,0xffffffe4);
  return;
}


