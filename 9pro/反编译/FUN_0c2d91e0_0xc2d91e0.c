// FUN_0c2d91e0 @ 0xc2d91e0  (thumb)

void FUN_0c2d91e0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  iVar2 = iRam0000000d;
  FUN_0c06b0e8(7,0x2c6e3112);
  if (*(char *)(iVar2 + 0x198) == '\0') {
    if (*(char *)(iVar2 + 0x1a8) == '\0') {
      if (*(char *)(iVar2 + 0x19a) == '\0') {
        if (*(char *)(iVar2 + 0x19c) == '\0') {
          return;
        }
        FUN_0c06b0e8(7,0x2c6e326e,(int)*(char *)(iVar2 + 0x1a4));
        FUN_0c06b0e8(7,0x2c6e328e,(int)*(char *)(iVar2 + 0x1a5));
        uVar6 = *(uint *)(iVar2 + 0x1a0);
        uVar5 = 0x2c6e32ae;
      }
      else {
        uVar6 = (uint)*(byte *)(iVar2 + 0x19b);
        uVar5 = 0x2c6e3256;
      }
    }
    else {
      FUN_0c06b0e8(7,0x2c6e31da,(int)*(char *)(iVar2 + 0x1b0));
      FUN_0c06b0e8(7,0x2c6e3200,(int)*(char *)(iVar2 + 0x1b1));
      uVar6 = *(uint *)(iVar2 + 0x1ac);
      uVar5 = 0x2c6e3226;
    }
    FUN_0c06b0e8(7,uVar5,uVar6);
  }
  else {
    cVar1 = *(char *)(iVar2 + 0x199);
    FUN_0c06b0e8(7,0x2c6e3132,cVar1);
    iVar2 = iRam200d06ac;
    if (cVar1 == '\x02') {
      iVar3 = interconnect_state_clear(iRam200d06ac);
      uVar5 = FUN_0c1bf09c(iVar2);
      FUN_0c1c309a(uVar5,0x30,0);
      FUN_0c1baf58(uVar5,0x144,0x27d1);
      uVar4 = async_cb();
      FUN_0c1c2f3a(uVar5,uVar4,0);
      FUN_0c1c2f4a(uVar5,0x19,0);
      render_categories_list_item(uVar5,0);
      FUN_0c1c2faa(uVar5,0);
      uVar4 = FUN_0c1c073c(iRam200d06ac,iVar3 + -2);
      watch_sport_swim_outdoor(uVar5,uVar4,0xe,0,0x14);
      uVar5 = FUN_0c1debbc(uVar5);
      close_audio_opus();
      uVar4 = async_cb();
      FUN_0c1c303a(uVar5,uVar4,0);
      FUN_0c1c304a(uVar5,0xff,0);
      get_connect_state(uVar5,0);
      FUN_0c1b913a(uVar5,0x130);
      FUN_0c1c308a(uVar5,2,0);
      FUN_0c1bafe2(uVar5,2,0);
      vibrate_custom_timer_cb(uVar5,0x2c6e314e);
    }
    else {
      if (cVar1 == '\x03') {
        if (iRam200d06ac == 0) {
          FUN_0c06b0e8(3,0x2c6e3190);
        }
        else {
          uVar5 = FUN_0c1c073c(iRam200d06ac,1);
          vibrate_custom_timer_cb(uVar5,0x2c6e3177);
        }
      }
      FUN_0c06b0e8(7,0x2c6e31ab);
    }
  }
  return;
}


