// FUN_0c634c18 @ 0xc634c18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c634c18(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined1 auStack_348 [624];
  undefined1 auStack_d8 [160];
  undefined4 uStack_38;
  undefined1 auStack_34 [24];
  
  uVar4 = 0;
  pcStack_360 = (char *)0x0;
  uStack_35c = 0;
  func_0x0c4c8980(auStack_348,0,0x328);
  while( true ) {
    iVar2 = devices_view_sport_idle(param_1,param_2,0x2cc0a2d4,0x200dea50,0);
    if (iVar2 == -1) goto LAB_0c634cb8;
    if (iVar2 == 0x68) break;
    if (iVar2 == 0x76) {
      FUN_0c12a810(0x2cc0a2c4);
      FUN_0c12bd08(0);
      break;
    }
    if (iVar2 == 0x61) {
      FUN_0c12ab30(0x2cc0a2a4);
      return -1;
    }
  }
  FUN_0c12ab30(0x2cc09fd0);
  FUN_0c12ab30(0x2cc0a008);
  FUN_0c12ab30(0x2cb57b54);
  puVar3 = (undefined4 *)0x2cd486b4;
  do {
    puVar5 = puVar3 + 4;
    FUN_0c12a810(0x2cb57b60,*puVar3,puVar3[3]);
    puVar3 = puVar5;
  } while (puVar5 != (undefined4 *)0x2cd488d4);
  FUN_0c12ab30(0x2cc0a028);
  FUN_0c12bd08(0);
  uVar4 = 0x2cd488d4;
LAB_0c634cb8:
  uStack_358 = 1;
  uStack_354 = 0x2000;
  uStack_350 = uVar4;
  iVar2 = FUN_0c21ce98(auStack_34,0);
  if (iVar2 == 0) {
    iVar2 = FUN_0c21cbdc(&uStack_38,&uStack_358,&UNK_0c6f3ee1,auStack_348);
    if (iVar2 != 0) {
      FUN_0c12a810(0x2cc0a2fc,iVar2);
      return iVar2;
    }
    FUN_0c129a54(uStack_38,0x2cc0a320);
    cHdI(auStack_34);
    FUN_0c21ceb4(auStack_34);
    while( true ) {
      FUN_0c12a810(0x2cc0a330);
      FUN_0c12bc8c(1);
      FUN_0c12b678();
      uVar4 = FUN_0c12bc8c(0);
      iVar2 = FUN_0c12b3a4(&pcStack_360,&uStack_35c,uVar4);
      pcVar1 = pcStack_360;
      if (iVar2 == -1) break;
      pcStack_360[iVar2] = '\0';
      if (*pcStack_360 == '!') {
        FUN_0c180398(pcStack_360 + 1);
      }
      else {
        if (pcStack_360[iVar2 + -1] == '\n') {
          pcStack_360[iVar2 + -1] = '\0';
        }
        iVar2 = func_0x0c4c9518(pcStack_360,0x2cb47d40);
        if ((iVar2 == 0) || ((*pcVar1 == 'q' && (pcVar1[1] == '\0')))) {
          FUN_0c224384(auStack_d8,pcVar1);
          goto LAB_0c634d80;
        }
        FUN_0c224384(auStack_d8,pcVar1);
        pcStack_360 = (char *)0x0;
      }
    }
    puVar3 = (undefined4 *)report_screen_on_count_power_event(5);
    uVar4 = uRam2cb47d44;
    *puVar3 = uRam2cb47d40;
    *(char *)(puVar3 + 1) = (char)uVar4;
    FUN_0c224384(auStack_d8,puVar3);
LAB_0c634d80:
    FUN_0c21ccbc(&uStack_38);
    iVar2 = 0;
  }
  else {
    FUN_0c12a810(_FUN_0c634df0,0x2cd48640,iVar2);
  }
  return iVar2;
}


