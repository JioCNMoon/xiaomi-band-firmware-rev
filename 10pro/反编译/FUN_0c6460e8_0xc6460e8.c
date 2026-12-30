// FUN_0c6460e8 @ 0xc6460e8  (thumb)

void FUN_0c6460e8(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_4c;
  int aiStack_48 [9];
  
  uVar2 = FUN_0c2e8f98(0x201264a6);
  FUN_0c130d20(6,0x2cc1298c,0x2cb9da58,0x2cd4a148,uVar2);
  uVar2 = FUN_0c2e8f98(0x201264b2);
  FUN_0c130d20(6,0x2cc129ac,0x2cb9da58,0x2cd4a148,uVar2);
  uVar2 = FUN_0c2e8f98(0x201264ac);
  FUN_0c130d20(6,0x2cc129c8,0x2cb9da58,0x2cd4a148,uVar2);
  uVar2 = FUN_0c2e8f98(0x201264b8);
  FUN_0c130d20(6,0x2cc129e8,0x2cb9da58,0x2cd4a148,uVar2);
  uVar2 = FUN_0c2e8f98(0x201264be);
  FUN_0c130d20(6,0x2cc12a08,0x2cb9da58,0x2cd4a148,uVar2);
  FUN_0c64ef60();
  if (cRam201264a5 == '\x01') {
    uVar2 = FUN_0c64b180();
    iVar4 = FUN_0c2efa48(uVar2,0x201264b8,aiStack_48);
    if ((iVar4 == 0) && (iVar4 = FUN_0c2e8f5c(0x201264b2,aiStack_48), iVar4 != 0)) {
      FUN_0c2e9048(0x201264b2,aiStack_48);
      uVar2 = FUN_0c2e8f98(0x201264b2);
      FUN_0c130d20(6,0x2cc12a24,0x2cb9da58,0x2cd4a148,uVar2);
    }
    uRam201264a4 = 1;
    if ((cRam201264a5 == '\x01') && (iVar4 = FUN_0c2e8f5c(0x201264ac), iVar4 != 0)) {
      iVar4 = 1;
      goto LAB_0c646188;
    }
  }
  else {
    uRam201264a4 = 1;
  }
  if (cRam201264a5 == '\0') {
    iVar4 = FUN_0c2e8f5c(0x201264a6);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
  }
  else {
    iVar4 = 0;
  }
LAB_0c646188:
  FUN_0c6496a8(1,iVar4);
  iVar4 = FUN_0c2e8f28(0x201264b2);
  if (iVar4 == 0) {
    FUN_0c2e9048(0x201264a6);
    FUN_0c646050(0x2cc12a58,0x201264a6);
  }
  if ((cRam201264a5 == '\x01') && (iVar4 = FUN_0c2e8f28(0x201264be), iVar4 == 0)) {
    FUN_0c2e9048(0x201264ac);
    FUN_0c646050(0x2cc12a7c,0x201264ac);
  }
  if (cRam201264a5 == '\0') {
    FUN_0c2e8f40(0x201264ac);
    FUN_0c646050(0x2cc12a7c,0x201264ac);
    FUN_0c645c70(1);
  }
  FUN_0c645d7c(0x201264a6,0);
  if (cRam201264a5 == '\x01') {
    uStack_4c = 0;
    aiStack_48[0] = 0;
    iVar4 = FUN_0c2e8f28(0x201264ac);
    if (iVar4 == 0) {
      uVar2 = FUN_0c64b180();
      FUN_0c2ef980(uVar2,0,aiStack_48,&uStack_4c,&UNK_0c70ada1);
      if (0 < uStack_4c) {
        iVar4 = 0;
        iVar5 = 0;
        do {
          while (iVar3 = FUN_0c2e8f5c(aiStack_48[0] + iVar4,0x201264ac), iVar3 == 0) {
            iVar5 = iVar5 + 1;
            iVar4 = iVar4 + 6;
            if (uStack_4c <= iVar5) goto LAB_0c646294;
          }
          uVar2 = FUN_0c2e8f98(0x201264ac);
          FUN_0c130d20(6,0x2cc12ac4,0x2cb9da58,0x2cd4a110,uVar2);
          uVar2 = FUN_0c64b180();
          iVar5 = iVar5 + 1;
          FUN_0c2ef948(uVar2,aiStack_48[0] + iVar4);
          iVar4 = iVar4 + 6;
        } while (iVar5 < uStack_4c);
      }
LAB_0c646294:
      if (aiStack_48[0] != 0) {
        aod_alarm_cb();
      }
    }
    else {
      FUN_0c130d20(3,0x2cc12aa4,0x2cb9da58,0x2cd4a110);
    }
    uVar2 = FUN_0c2e8f98(0x201264ac);
    FUN_0c130d20(6,0x2cc12adc,0x2cb9da58,0x2cd4a148,uVar2);
    uVar2 = FUN_0c64b180();
    CURLFTPSSL_CCC_NONE(uVar2,0x201264ac);
    FUN_0c645d7c(0x201264ac,1);
  }
  uVar1 = (uint)uStack_4c >> 0x10;
  uStack_4c = CONCAT22((ushort)uVar1 & 0xff00,0x101);
  iVar4 = FUN_0c9fdf38(3,5,&uStack_4c,3,aiStack_48,0x20);
  if (iVar4 == 0) {
    return;
  }
  FUN_0c648a1c(0xb,aiStack_48,iVar4);
  return;
}


