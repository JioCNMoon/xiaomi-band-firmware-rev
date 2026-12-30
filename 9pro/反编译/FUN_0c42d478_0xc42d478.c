// FUN_0c42d478 @ 0xc42d478  (thumb)

int FUN_0c42d478(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [60];
  
  if (iRam200cd6ec == 0) {
    uVar6 = 0x2c76c329;
LAB_0c42d492:
    FUN_0c06b0e8(3,uVar6,0x2c6bf31a,0x2c76d645);
    return param_2;
  }
  if ((param_3 < 0) || ((int)(uint)*(byte *)(iRam200cd6ec + 1) <= param_3)) {
    FUN_0c06b0e8(3,0x2c6bd521,0x2c6bf31a,0x2c76d645,param_3);
    return param_2;
  }
  iVar8 = iRam200cd6ec + 4 + param_3 * 8;
  iVar2 = FUN_0c2586dc(*(undefined1 *)(iRam200cd6ec + 4 + param_3 * 8));
  if (iVar2 == 0) {
    uVar6 = 0x2c6b7d00;
    goto LAB_0c42d492;
  }
  uStack_60 = 0;
  func_0x0c4349c0(auStack_5c,0,0x3c);
  if (*(char *)(iVar8 + 1) == '\0') {
    uVar1 = *(undefined2 *)(iVar8 + 2);
    uVar7 = 0x2c6b0e16;
    uVar6 = 0x2c6b0e25;
  }
  else {
    if (*(char *)(iVar8 + 1) != '\x01') goto LAB_0c42d50a;
    uVar1 = *(undefined2 *)(iVar8 + 2);
    uVar7 = 0x2c6b0e33;
    uVar6 = 0x2c6b0e43;
  }
  uVar6 = FUN_0c0645fa(uVar6,uVar7,uVar1);
  FUN_0c068350(&uStack_60,0x40,uVar6,*(undefined2 *)(iVar8 + 2));
LAB_0c42d50a:
  iVar8 = (int)(short)((short)param_3 + 1);
  if (param_2 == 0) {
    param_2 = FUN_0c1f02b4(param_1);
    FUN_0c434002(param_2,0);
    *(undefined2 *)(param_2 + 0x5c) = 0x19;
    FUN_0c1b913a(param_2,0x130);
    FUN_0c1c309a(param_2,0);
    FUN_0c1c2f4a(param_2,0);
    uVar6 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c1c305a(param_2,uVar6,0x90000);
    FUN_0c1c304a(param_2,0xff,0x90000);
    uVar6 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(param_2,uVar6,0xa0000);
    FUN_0c1c304a(param_2,0x99,0xa0000);
    system_network_init(param_2,0,*(undefined4 *)(iVar2 + 8),&uStack_60,iVar8,0,10);
    iVar3 = FUN_0c1debbc(param_2);
    FUN_0c1baf58(iVar3,0x2a);
    uVar6 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c1c305a(iVar3,uVar6,0);
    FUN_0c1c308a(iVar3,2,0);
    check_support_language(iVar3,0x2c7af0ac,iVar8);
    FUN_0c1bafe2(iVar3,1,0,0);
    *(int *)(param_2 + 0x10) = iVar3;
  }
  else {
    FUN_0c1f6ae4(param_2,0,*(undefined4 *)(iVar2 + 8),&uStack_60,iVar8,0);
    iVar3 = *(int *)(param_2 + 0x10);
    if (iVar3 != 0) {
      check_support_language(iVar3,0x2c7af0ac,iVar8);
    }
  }
  iVar4 = *(int *)(param_2 + 0x4c);
  if (iVar4 != 0) {
    FUN_0c1b913a(iVar4,0xfe);
    FUN_0c1bafe2(iVar4,1,0x32,0);
  }
  iVar4 = *(int *)(param_2 + 0x50);
  if (iVar4 != 0) {
    FUN_0c1b916c(iVar4,0x27d1);
    uStack_64 = 0;
    if (cRam200c9008 == '\t') {
      FUN_0c1baf58(iVar3,0xfe,0x27d1);
      vibrate_custom_timer_cb(iVar3,*(undefined4 *)(iVar2 + 8));
      arc_rounded(iVar3,&uStack_64);
      FUN_0c06b0e8(6,0x2c76c342,0x2c6bf31a,0x2c76d645,iVar8,(int)uStack_64._2_2_);
      FUN_0c1baf58(iVar3,0x2a);
      check_support_language(iVar3,0x2c7af0ac,iVar8);
    }
    else {
      uVar6 = FUN_0c1ba7f6(iVar4,0);
      uVar7 = FUN_0c1ba802(iVar4,0);
      uVar5 = FUN_0c1ba810(iVar4,0);
      FUN_0c1d9f40(&uStack_64,*(undefined4 *)(iVar2 + 8),uVar6,uVar7,uVar5,0xfe,0);
    }
    FUN_0c1b916c(iVar4,(int)(short)(uStack_64._2_2_ + 1));
    FUN_0c1b916c(param_2,(int)(short)(uStack_64._2_2_ + 0x27));
  }
  iVar2 = *(int *)(param_2 + 0x54);
  if (iVar2 != 0) {
    iVar8 = FUN_0c2e6c74();
    if (iVar8 == 0) {
      uVar7 = 0x32;
      uVar6 = 4;
    }
    else {
      uVar6 = 6;
      uVar7 = 0xffffffce;
    }
    watch_sport_swim_outdoor(iVar2,param_2,uVar6,uVar7,0);
  }
  FUN_0c1bbaba(param_2,0x10);
  return param_2;
}


