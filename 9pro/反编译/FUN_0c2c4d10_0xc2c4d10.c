// FUN_0c2c4d10 @ 0xc2c4d10  (thumb)

void FUN_0c2c4d10(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  
  puVar7 = puRam200d003c;
  uVar2 = FUN_0c4340b0(param_1,uRam200d00a4,1,0);
  *puVar7 = uVar2;
  uVar2 = FUN_0c2a5834(param_1);
  puVar7 = puRam200d003c;
  uVar3 = FUN_0c1debbc();
  puVar1 = puRam200d003c;
  puVar7[1] = uVar3;
  uVar4 = puVar1[1];
  uVar3 = FUN_0c2f3b20(0x200c9c9c);
  FUN_0c1c305a(uVar4,uVar3,0);
  FUN_0c1c303a(puRam200d003c[1],0xff999999,0);
  FUN_0c1b913a(puRam200d003c[1],0x130);
  vibrate_custom_timer_cb(puRam200d003c[1],uRam200d00a8);
  watch_sport_swim_outdoor(puRam200d003c[1],uVar2,2,0,0);
  uRam200cffdc = FUN_0c3be1e4();
  iVar5 = 0;
  puVar7 = (undefined4 *)0x200d0060;
  do {
    puVar1 = puRam200d003c;
    uVar3 = FUN_0c1f02b4(uVar2);
    iVar6 = iVar5 + 2;
    puVar1[iVar6] = uVar3;
    system_network_init(puRam200d003c[iVar6],0,*puVar7,0,0,0,6);
    FUN_0c1f67f8(puRam200d003c[iVar6],2);
    if (cRam200d0098 != '\0') {
      check_support_language
                (*(undefined4 *)(puRam200d003c[iVar6] + 0x50),*puVar7,
                 *(undefined4 *)(iVar5 * 4 + 0x200d007c));
    }
    uVar3 = *(undefined4 *)(puRam200d003c[iVar6] + 0x60);
    FUN_0c3be218(uRam200cffdc,uVar3);
    close_sync_timer(uVar3,&UNK_0c346845,7,param_2);
    FUN_0c1bbaba(uVar3,4);
    iVar8 = iVar5 + 1;
    if (iVar5 == 0) {
      uVar4 = puRam200d003c[1];
      uVar3 = puRam200d003c[2];
    }
    else {
      uVar4 = puRam200d003c[iVar8];
      uVar3 = puRam200d003c[iVar6];
    }
    watch_sport_swim_outdoor(uVar3,uVar4,0xe,0,8);
    iVar5 = iVar8;
    puVar7 = puVar7 + 1;
  } while (param_2 != iVar8);
  return;
}


