// FUN_0c234c40 @ 0xc234c40  (thumb)

void FUN_0c234c40(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar3 = *(int *)(param_1 + 0x44);
  if (param_2 != 0) {
    if (param_2 != 1) {
      return;
    }
    __request_create(iVar3);
    FUN_0c22e8fc();
    return;
  }
  if (iVar3 == 0) {
    uVar4 = 0x2c625a16;
  }
  else {
    iVar6 = *(int *)(iVar3 + 4);
    if (iVar6 != 0) {
      if (*(char *)(iVar6 + 0x52) == '\0') {
        uVar4 = FUN_0c1bf09c();
        FUN_0c1ba638();
        FUN_0c1bba44(uVar4,2);
        close_sync_timer(uVar4,&UNK_0c2b50ed,7,iVar3);
        close_sync_timer(uVar4,&UNK_0c2ae841,1,0);
        close_sync_timer(uVar4,&UNK_0c2ae841,8,0);
        FUN_0c1baf58(uVar4,0x145,0x6d);
        FUN_0c1c2f4a(uVar4,0xf2,0);
        FUN_0c1c309a(uVar4,100,0);
        FUN_0c1c2f3a(uVar4,0xff333333,0);
        FUN_0c1c2faa(uVar4,1,0);
        FUN_0c1c2f9a(uVar4,0xff444444,0);
        FUN_0c1bafe2(uVar4,2,0,0xc);
        uVar2 = *(undefined4 *)(iVar6 + 0x20);
        uVar7 = *(undefined4 *)(iVar6 + 0x10);
        uVar5 = *(undefined4 *)(iVar6 + 0x14);
        uVar1 = FUN_0c1deba0(uVar4);
        FUN_0c434d58();
        ingore_call_or_msg(uVar1,uVar2);
        FUN_0c1bafe2(uVar1,7,0x10,0);
        uVar1 = FUN_0c1debbc(uVar4);
        FUN_0c1baf58(uVar1,0xe8,0x2a);
        FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
        get_connect_state(uVar1,1);
        vibrate_custom_timer_cb(uVar1,uVar7);
        FUN_0c1bafe2(uVar1,1,0x4c,10);
        uVar4 = FUN_0c1debbc(uVar4);
        FUN_0c1baf58(uVar4,0xe8,0x2a);
        FUN_0c2eee14(uVar4,0x200c90b8,0xff,0);
        FUN_0c1c303a(uVar4,0xff999999,0);
        get_connect_state(uVar4,1);
        vibrate_custom_timer_cb(uVar4,uVar5);
        FUN_0c1bafe2(uVar4,1,0x4c,0x38);
      }
      else {
        uVar4 = FUN_0c1bf09c();
        FUN_0c1ba638();
        FUN_0c1bba44(uVar4,2);
        close_sync_timer(uVar4,&UNK_0c2b50ed,4,iVar3);
        close_sync_timer(uVar4,&UNK_0c2ae841,1,0);
        close_sync_timer(uVar4,&UNK_0c2ae841,8,0);
        FUN_0c1baf58(uVar4,0x27d1,0x40);
        FUN_0c1c2f4a(uVar4,0xf2,0);
        FUN_0c1c309a(uVar4,100,0);
        FUN_0c1c2f3a(uVar4,0xff333333,0);
        FUN_0c1c2faa(uVar4,1,0);
        FUN_0c1c2f9a(uVar4,0xff444444,0);
        FUN_0c1f0074(uVar4,0,0);
        FUN_0c43401c(uVar4,0x10);
        FUN_0c1bafe2(uVar4,2,0,0x18);
        FUN_0c22f5c4(uVar4,iVar6);
      }
      goto LAB_0c234c64;
    }
    uVar4 = 0x2c79bcac;
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a4ad7,uVar4);
LAB_0c234c64:
  FUN_0c06b0e8(3,0x2c6a38e2,0x2c6b1b91,0x2c6a4ba3);
  return;
}


