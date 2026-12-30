// FUN_0c210108 @ 0xc210108  (thumb)

void FUN_0c210108(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (puRam200cac90 != (undefined4 *)0x0) {
    puVar4 = puRam200cac90 + 0x70;
    puVar5 = puRam200cac90;
    do {
      if (*(char *)((int)puVar5 + 0xd) == '\0') {
        if (param_2 == 0) goto LAB_0c210144;
      }
      else if (param_2 != 0) {
LAB_0c210144:
        uVar1 = FUN_0c1bf09c(param_1);
        FUN_0c2f3a00();
        FUN_0c1c2f4a(uVar1,0);
        FUN_0c44f0f4(uVar1,0);
        FUN_0c1b913a(uVar1,0xa1);
        FUN_0c1b916c(uVar1,0x27d1);
        close_sync_timer(uVar1,&UNK_0c294bb5,0,puVar5);
        FUN_0c1bba44(uVar1,2);
        FUN_0c1bbaba(uVar1,0x10);
        uVar2 = FUN_0c1bf09c(uVar1);
        FUN_0c2f3a00();
        FUN_0c1b913a(uVar2,0xa0);
        FUN_0c1b916c(uVar2,0x80);
        FUN_0c1c309a(uVar2,0x24,0);
        FUN_0c1c2f3a(uVar2,0xff222222,0);
        FUN_0c1bafe2(uVar2,2,0);
        FUN_0c1deba0(uVar2);
        FUN_0c1efff6();
        FUN_0c2100ec(uVar2,puVar5[7]);
        FUN_0c1bba44(uVar2,2);
        FUN_0c1bba44(uVar2,0x4000);
        FUN_0c1c2efa(uVar2,0);
        FUN_0c1c2eea(uVar2,0);
        uVar3 = FUN_0c1deba0(uVar1);
        ingore_call_or_msg(uVar3,0x2c697b0f);
        FUN_0c1f0074(uVar3,0);
        watch_sport_swim_outdoor(uVar3,uVar2,3,6,0xfffffffa);
        FUN_0c1bba44(uVar3,2);
        FUN_0c1bba44(uVar3,0x4000);
        FUN_0c1bba44(uVar3,1);
        uVar3 = FUN_0c1debbc(uVar1);
        FUN_0c2eee14(uVar3,0x200c9098,0xff,0);
        FUN_0c1baf58(uVar3,0x102,0x27d1);
        FUN_0c1c308a(uVar3,2,0);
        FUN_0c1c2efa(uVar3,4,0);
        FUN_0c1c2eea(uVar3,0);
        vibrate_custom_timer_cb(uVar3,puVar5[10]);
        FUN_0c1efff6(uVar3);
        watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,8);
        FUN_0c1bba44(uVar3,1);
        *puVar5 = uVar1;
      }
      puVar5 = puVar5 + 0xe;
    } while (puVar5 != puVar4);
  }
  return;
}


