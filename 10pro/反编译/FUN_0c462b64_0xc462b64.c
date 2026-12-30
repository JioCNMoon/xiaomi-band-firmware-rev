// FUN_0c462b64 @ 0xc462b64  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c462b64(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined4 uStack_228;
  undefined1 auStack_224 [24];
  char cStack_20c;
  char acStack_20b [227];
  undefined4 uStack_128;
  undefined1 auStack_124 [24];
  char cStack_10c;
  char acStack_10b [231];
  
  aod_alarm_cb(*param_1);
  aod_alarm_cb(param_1);
  FUN_0c12a8bc(&uStack_228,0x100,0x2cb4c494,0x2cb9c788,iRam20110ce4);
  pcVar11 = &cStack_20c;
  do {
    pcVar11 = pcVar11 + 1;
    if (*pcVar11 == '.') {
      *pcVar11 = '_';
    }
  } while (pcVar11 != acStack_20b + 0xe2);
  iVar1 = func_0x0c4c85b0(&uStack_228);
  *(undefined4 *)((int)&uStack_228 + iVar1) = uRam2cbc8160;
  auStack_224[iVar1] = uRam2cbc8164;
  FUN_0c9fe3bc(&uStack_228);
  iVar1 = FUN_0c9daefc();
  if (0 < iVar1) {
    iVar8 = 0;
    do {
      while( true ) {
        puVar2 = (undefined4 *)FUN_0c9db004(iVar8);
        uVar10 = *puVar2;
        iVar9 = puVar2[1];
        if (((-1 < iVar9) || (*(int *)puVar2[0x15] == 0)) ||
           (iVar3 = func_0x0c4c9518(*(undefined4 *)(*(int *)puVar2[0x15] + 4),iRam20110ce4),
           iVar3 != 0)) break;
        iVar8 = iVar8 + 1;
        FUN_0c9db0c0(uVar10,iVar9,puVar2[2],&uStack_228);
        if (iVar1 == iVar8) goto LAB_0c462c1e;
      }
      iVar8 = iVar8 + 1;
    } while (iVar1 != iVar8);
  }
LAB_0c462c1e:
  if (cRam20110ce1 == '\0') {
    cRam20110ce1 = '\x01';
    piVar4 = (int *)report_screen_on_count_power_event(0x40);
    if (piVar4 == (int *)0x0) {
      FUN_0c130d20(6,0x2cb9c840,0x2cb9d7e0,0x2cd21510);
    }
    else {
      puVar2 = (undefined4 *)report_screen_on_count_power_event(0xc);
      iVar1 = FUN_0c1306b4(iRam20110ce4);
      iVar8 = FUN_0c135784(_FUN_0c462e04,0);
      if (iVar8 != 0) {
        FUN_0c1105e8(_FUN_0c462e04,0x1ed);
      }
      pcVar11 = (char *)(iVar1 + -1);
      while (pcVar5 = (char *)func_0x0c4c85b0(iVar1), pcVar11 + (1 - iVar1) < pcVar5) {
        pcVar11 = pcVar11 + 1;
        if (*pcVar11 == '.') {
          *pcVar11 = '_';
        }
      }
      uVar10 = func_0x0c4c81e0(0);
      uVar6 = func_0x0c4c81e0(uVar10,0);
      func_0x0c4c7eb8();
      func_0x0c4c91b0(uVar6,0x10);
      func_0x0c4c8240(uVar6,0);
      func_0x0c4c8628(uVar6,0x30);
      func_0x0c4c9188(uVar6,9,0);
      FUN_0c12a8bc(&uStack_128,0x100,0x2cb4c494,0x2cb9c788,iVar1);
      pcVar11 = &cStack_10c;
      do {
        pcVar11 = pcVar11 + 1;
        if (*pcVar11 == '.') {
          *pcVar11 = '_';
        }
      } while (acStack_10b + 0xe2 != pcVar11);
      iVar8 = func_0x0c4c85b0(&uStack_128);
      *(undefined4 *)((int)&uStack_128 + iVar8) = uRam2cbc8160;
      auStack_124[iVar8] = uRam2cbc8164;
      uVar7 = func_0x0c4c8d58(uVar6,0);
      func_0x0c4c7fa0(uVar7,&uStack_128);
      func_0x0c4c81b8(uVar7,0x3a);
      func_0x0c4c9188(uVar7,9,0);
      uVar6 = FUN_0c99fb18(uVar6,0x10);
      func_0x0c4c8de8(uVar10);
      aod_alarm_cb(iVar1);
      *puVar2 = uVar6;
      uVar6 = FUN_0c1306b4(iRam20110ce4);
      uVar10 = uRam20125700;
      *(undefined1 *)(puVar2 + 2) = 1;
      *piVar4 = (int)puVar2;
      puVar2[1] = uVar6;
      iVar1 = FUN_0c2212ac(uVar10,piVar4,&UNK_0c522935,&UNK_0c523025);
      if (iVar1 == 0) goto LAB_0c462dc4;
      aod_alarm_cb(puVar2[1]);
      puVar2[1] = 0;
      FUN_0c99fb74(*puVar2);
      aod_alarm_cb(puVar2);
      FUN_0c130d20(6,0x2cb9c860,0x2cb9d7e0,0x2cd21510);
      aod_alarm_cb(piVar4);
    }
    cRam20110ce1 = '\0';
  }
  else {
    FUN_0c223b84(0x20110df8,&UNK_0c522135,30000,0,30000,0);
    FUN_0c462214();
LAB_0c462dc4:
    if (iRam20110ce4 != 0) {
      aod_alarm_cb();
      iRam20110ce4 = 0;
      return;
    }
  }
  return;
}


