// FUN_0c429310 @ 0xc429310  (thumb)

void FUN_0c429310(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piStack_40;
  undefined4 *puStack_3c;
  int aiStack_38 [5];
  
  iVar1 = FUN_0c1debbc();
  uVar2 = FUN_0c2f3b20(0x200ca520);
  iVar6 = 0;
  FUN_0c1c305a(iVar1,uVar2,0);
  FUN_0c1c303a(iVar1,0xff999999,0);
  FUN_0c1b913a(iVar1,0x130);
  vibrate_custom_timer_cb(iVar1,uRam200cf744);
  watch_sport_swim_outdoor(iVar1,param_1,2,0,0);
  uRam200cf630 = FUN_0c3be1e4();
  func_0x0c4349c0(aiStack_38,0);
  puStack_3c = (undefined4 *)0x200cf7b0;
  piStack_40 = (int *)0x200cf65c;
  piVar7 = aiStack_38;
  puVar8 = (undefined4 *)0x200cf730;
  do {
    iVar3 = FUN_0c1f02b4(param_1);
    uVar2 = *puVar8;
    *piVar7 = iVar3;
    system_network_init(iVar3,0,uVar2,0,0,0,6);
    uVar2 = *(undefined4 *)(iVar3 + 0x50);
    check_support_language(uVar2,*puVar8,*puStack_3c);
    iVar4 = FUN_0c2e6c74();
    if ((iVar4 != 0) && (iVar6 != 0)) {
      FUN_0c1c30aa(uVar2,0,0);
      FUN_0c1c308a(uVar2,3,0);
    }
    uVar2 = *(undefined4 *)(iVar3 + 0x60);
    FUN_0c3be218(uRam200cf630,uVar2);
    close_sync_timer(uVar2,&UNK_0c336961,7,4);
    FUN_0c1bbaba(uVar2,4);
    iVar4 = iVar1;
    if (iVar6 != 0) {
      iVar4 = piVar7[-1];
    }
    watch_sport_swim_outdoor(iVar3,iVar4,0xe,0,8);
    iVar6 = iVar6 + 1;
    *piStack_40 = iVar3;
    piVar7 = piVar7 + 1;
    puVar8 = puVar8 + 1;
    piStack_40 = piStack_40 + 1;
    puStack_3c = puStack_3c + 1;
  } while (iVar6 != 4);
  if (cRam200c9316 == '\x01') {
    if (cRam200c9317 == 'P') {
      uVar5 = 3;
    }
    else if (cRam200c9317 == 'U') {
      uVar5 = 2;
    }
    else {
      uVar5 = (uint)(cRam200c9317 == 'Z');
    }
  }
  else {
    uVar5 = 0;
  }
  FUN_0c3be240(*(undefined4 *)(aiStack_38[uVar5] + 0x60));
  return;
}


