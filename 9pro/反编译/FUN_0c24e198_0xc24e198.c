// FUN_0c24e198 @ 0xc24e198  (thumb)

void FUN_0c24e198(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 != 0) {
    FUN_0c1c2cf2();
    uRam200cc694 = 0;
    puRam200cc868[1] = 0;
  }
  uRam200cc694 = FUN_0c3be6a0(uRam200cc908);
  FUN_0c1c2efa(uRam200cc694,0x20,0);
  FUN_0c3be6bc(uRam200cc694,1);
  puVar1 = puRam200cc868;
  uVar3 = FUN_0c4340b0(uRam200cc694,uRam200cc99c,1,0);
  puVar2 = puRam200cc868;
  *puVar1 = uVar3;
  quickapp_proxy_init(*puVar2);
  puVar1 = puRam200cc868;
  uVar3 = FUN_0c1debbc(uRam200cc694);
  puVar2 = puRam200cc868;
  puVar1[1] = uVar3;
  FUN_0c42a670(puVar2[1]);
  FUN_0c1b913a(puRam200cc868[1],0x130);
  FUN_0c1c308a(puRam200cc868[1],2,0);
  watch_sport_swim_outdoor(puRam200cc868[1],uRam200cc694,2,0,0x44);
  iVar4 = FUN_0c248e8c();
  if (iVar4 == 0) {
    if (puRam200cc868[1] != 0) {
      FUN_0c1bba44(puRam200cc868[1],1);
    }
    goto LAB_0c24e254;
  }
  iVar4 = FUN_0c41d95c(0x2c68b246,0xffffffff);
  if (iVar4 == 1) {
    uVar3 = 0x2c6ad210;
    uVar5 = puRam200cc868[1];
  }
  else {
    iVar4 = FUN_0c41d95c(0x2c68b246,0xffffffff);
    if (iVar4 == 4) {
      uVar3 = 0x2c6ad228;
      uVar5 = puRam200cc868[1];
    }
    else {
      iVar4 = FUN_0c3dbb88();
      if (iVar4 == 0) {
        iVar4 = FUN_0c3ddad8();
        if ((iVar4 != 0) && (iVar4 = FUN_0c41d95c(0x2c6ac490,0), iVar4 != 0)) {
          if ((iRam200cc584 < iRam200cc670) ||
             ((iRam200cc584 == iRam200cc670 && (iRam200cc580 < iRam200cc66c)))) {
            uVar3 = 0x2c6ad27d;
            uVar5 = puRam200cc868[1];
          }
          else {
            uVar3 = 0x2c6ad25a;
            uVar5 = puRam200cc868[1];
          }
          uVar3 = FUN_0c0645e0(uVar3);
          check_support_language(uVar5,uVar3,iRam200cc584,iRam200cc580,iRam200cc670,iRam200cc66c);
          goto LAB_0c24e254;
        }
        iVar4 = FUN_0c3ddad8();
        if ((iVar4 != 0) || (iVar4 = FUN_0c41d95c(0x2c6ac490,0), iVar4 == 0)) goto LAB_0c24e254;
        uVar3 = 0x2c6ad29d;
        uVar5 = puRam200cc868[1];
      }
      else {
        uVar3 = 0x2c6ad240;
        uVar5 = puRam200cc868[1];
      }
    }
  }
  uVar3 = FUN_0c0645e0(uVar3);
  vibrate_custom_timer_cb(uVar5,uVar3);
LAB_0c24e254:
  puVar1 = puRam200cc868;
  uVar3 = FUN_0c1f02b4(param_1);
  puVar2 = puRam200cc868;
  puVar1[2] = uVar3;
  if (puVar2[2] == 0) {
    uVar3 = 0x2c6ac610;
  }
  else {
    system_network_init(puVar2[2],0,uRam200cc96c,0,0,0,1);
    FUN_0c1f67f8(puRam200cc868[2],2);
    FUN_0c1f5498(puRam200cc868[2]);
    FUN_0c1bbaba(puRam200cc868[2],2);
    iVar4 = *(int *)(puRam200cc868[2] + 0x60);
    if (iVar4 == 0) {
      uVar3 = 0x2c6240ea;
    }
    else {
      close_sync_timer(iVar4,&UNK_0c2c8ed1,7,0);
      FUN_0c1bbaba(iVar4,4);
      puVar1 = puRam200cc868;
      uVar3 = FUN_0c1f02b4(param_1);
      puVar2 = puRam200cc868;
      puVar1[3] = uVar3;
      if (puVar2[3] != 0) {
        system_network_init(puVar2[3],0,uRam200cc970,0x2c6ba5dc,0,0,0);
        FUN_0c434f78(*(undefined4 *)(puRam200cc868[3] + 0x50),0x90);
        FUN_0c1f67f8(puRam200cc868[3],2);
        FUN_0c1f5498(puRam200cc868[3]);
        close_sync_timer(puRam200cc868[3],&UNK_0c2c8ed1,7,1);
        FUN_0c1bbaba(puRam200cc868[3],4);
        uVar3 = FUN_0c1deba0(param_1);
        ingore_call_or_msg(uVar3,0x2c6ad2b3);
        FUN_0c1bba44(uVar3,2);
        close_sync_timer(uVar3,&UNK_0c2c6e5d,7,0);
        FUN_0c1bafe2(uVar3,5,0,0xfffffffc);
        return;
      }
      uVar3 = 0x2c6ac5a2;
    }
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ad856,uVar3);
  return;
}


