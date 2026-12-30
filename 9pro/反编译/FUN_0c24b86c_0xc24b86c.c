// FUN_0c24b86c @ 0xc24b86c  (thumb)

void FUN_0c24b86c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_24 [8];
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c6ac8c7,0x2c6bf31a,0x2c6ad7a7);
  }
  else {
    FUN_0c06b0e8(6,0x2c6aca6f,0x2c6bf31a,0x2c6ad7a7);
    uVar1 = FUN_0c1c073c(param_2,0);
    uVar1 = FUN_0c258796(param_2,uVar1);
    if (param_3 == 0) {
      uVar2 = FUN_0c3beedc();
      uVar4 = FUN_0c2f3b20(0x200ca508);
      FUN_0c3c8384(uVar2,uVar4,0x2c7af0ac,uRam200cc6a8);
      FUN_0c3c82c8(uVar2,0,0xff4788ff);
      uVar4 = FUN_0c2f3b20(0x200ca500);
      FUN_0c3c8384(uVar2,uVar4,0x2c64bb12,0x2c63643d);
      FUN_0c3c82c8(uVar2,1,0xff4788ff);
      FUN_0c1bafe2(uVar2,2,0,0x4f);
      uRam200cc6c0 = uVar2;
      uVar2 = FUN_0c1debbc(uVar1);
      FUN_0c1baf58(uVar2,0x144,0x27d1);
      uVar4 = FUN_0c2f3b20(0x200c9c9c);
      FUN_0c1c305a(uVar2,uVar4,0);
      FUN_0c1c303a(uVar2,0xffffffff,0);
      FUN_0c1c308a(uVar2,2,0);
      uVar4 = FUN_0c0645e0(0x2c6acada);
      vibrate_custom_timer_cb(uVar2,uVar4);
      FUN_0c1bafe2(uVar2,2,0,0xb9);
      uVar2 = FUN_0c1bef90(0x2c683310,uVar1);
      pag_main_anim_state_changed_cb();
      uRam200cc6c8 = uVar2;
      FUN_0c1baf58(uVar2,0x144,0xc);
      FUN_0c1bafe2(uVar2,2,0,0xee);
      FUN_0c1dbc78(uVar2,0,100);
      FUN_0c1dbc38(uVar2,uRam200cc6a8,0);
      FUN_0c1c2f3a(uVar2,0xff4788ff,0);
      FUN_0c1c2f4a(uVar2,0x4c,0);
      FUN_0c1c309a(uVar2,100,0);
      FUN_0c1c2f3a(uVar2,0xff4788ff,0x20000);
      FUN_0c1c2f4a(uVar2,0xff,0x20000);
      FUN_0c1c309a(uVar2,100,0x20000);
      uVar1 = FUN_0c1debbc(uVar1);
      FUN_0c1baf58(uVar1,0x144,0x27d1);
      uVar2 = FUN_0c2f3b20(0x200ca520);
      FUN_0c1c305a(uVar1,uVar2,0);
      FUN_0c1c303a(uVar1,0xff999999,0);
      FUN_0c1c308a(uVar1,2,0);
      uVar2 = FUN_0c0645e0(0x2c6acafd);
      vibrate_custom_timer_cb(uVar1,uVar2);
      FUN_0c1bafe2(uVar1,2,0,0x122);
      if (iRam200cc54c == 0) {
        iRam200cc54c = FUN_0c3dbca6(0x2c64afbc,&UNK_0c2cb6a5);
      }
      if (iRam200cc6a0 == 0) {
        iRam200cc6a0 = FUN_0c3dbca6(0x2c676410,&UNK_0c2cb7c1);
      }
      if (cRam200cc92b == '\0') {
        capture_notify(uRam200c8d8c,0x200cc6d0);
        cRam200cc92b = '\x01';
      }
      if (cRam200ccaf4 == '\0') {
        capture_notify(uRam200c8d8c,0x200cc728);
        cRam200ccaf4 = '\x01';
      }
      uVar6 = (uint)bRam200cc784;
      if ((uVar6 == 0) && (iVar5 = FUN_0c44f5cc(0x2c676400), -1 < iVar5)) {
        auStack_24[0] = 1;
        app_data_update(0x2c676400,iVar5,auStack_24);
        FUN_0c083436(iVar5);
        bRam200cc784 = 1;
        uRam200cc6a8 = uVar6;
        if (-1 < iRam200cc6fc << 0x1d) {
          FUN_0c094de8(uRam200c8d8c);
          FUN_0c099a74(0x200cc6d0,&UNK_0c2cb641,1000,0,1000,0);
        }
        if (-1 < iRam200cc754 << 0x1d) {
          FUN_0c094de8(uRam200c8d8c);
          FUN_0c099a74(0x200cc728,&UNK_0c2c85e5,15000,0,0,0);
        }
      }
      FUN_0c3dcab4(0x2c6acb23,0,1);
    }
    else {
      uVar2 = FUN_0c0645e0(0x2c6aca9b);
      piVar3 = (int *)FUN_0c1c073c(uVar1,0xffffffff);
      if ((piVar3 == (int *)0x0) || (*piVar3 != 0x2c68dab8)) {
        FUN_0c06b0e8(6,0x2c6ac903,0x2c6bf31a,0x2c6adc86);
        uVar2 = FUN_0c4340b0(uVar1,uVar2,1,0);
        FUN_0c1f01a2(uVar2,0xffffffff);
      }
      else {
        FUN_0c1f01be(piVar3,uVar2);
      }
      uVar1 = FUN_0c1debbc(uVar1);
      FUN_0c1baf58(uVar1,0x144,0x27d1);
      uVar2 = FUN_0c2f3b20(0x200c90b8);
      FUN_0c1c305a(uVar1,uVar2,0);
      FUN_0c1c303a(uVar1,0xffe5e5e5,0);
      FUN_0c1c308a(uVar1,1,0);
      uVar2 = FUN_0c0645e0(0x2c6acabb);
      vibrate_custom_timer_cb(uVar1,uVar2);
      FUN_0c1bafe2(uVar1,2,0,0x44);
    }
  }
  return;
}


