// FUN_0c230ecc @ 0xc230ecc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c230ecc(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  piVar1 = _FUN_0c231110;
  if (*_FUN_0c231110 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6a2d1d,0x2c6a4b33,0x2c6a25a0);
  }
  else {
    FUN_0c1c2cf2();
    iVar2 = FUN_0c3ddad8();
    iVar4 = iVar2;
    FUN_0c06b0e8(6,0x2c6a25ab,0x2c6a2d1d,0x2c6a4b33,iVar2);
    if (iVar2 == 0) {
      if (iRam200cbb70 == 0) {
        iRam200cbb70 = FUN_0c3cce60(0xb0000006,0x2c6b6236);
        if (iRam200cbb70 == 0) {
          FUN_0c06b0e8(6,0x2c6a25c8,0x2c6a2d1d,0x2c6a44d0,iVar4);
        }
        else {
          FUN_0c3ce890();
        }
      }
      FUN_0c06b0e8(6,0x2c6a25e7,0x2c6a2d1d,0x2c6a4b33,iRam200cba70);
      if (iRam200cba70 == 0) {
        iStack_20 = iRam200cba70;
        iStack_1c = iRam200cba70;
        uRam200a1e50 = 1;
        uStack_24 = 0xc;
        FUN_0c06b0e8(6,0x2c6a2611,0x2c6a2d1d,0x2c6a4407,0xc);
        iStack_1c = CONCAT31(iStack_1c._1_3_,1);
        iRam200cba70 = FUN_0c3ddc68(&uStack_24);
      }
      FUN_0c06b0e8(6,0x2c6a262e,0x2c6a2d1d,0x2c6a4b33,iRam200cba70);
    }
    FUN_0c1bbaba(*piVar1,0x10);
    uVar3 = FUN_0c2e6b90();
    iVar4 = *piVar1;
    FUN_0c06b0e8(6,0x2c6a2652,0x2c6a2d1d,0x2c6a4a92,uVar3);
    if (param_1 == 0) {
      FUN_0c06b0e8(3,0x2c6a267e,0x2c6a2d1d,0x2c6a4a92,uVar3);
    }
    else {
      iVar2 = FUN_0c2e6c48();
      if (iVar2 != 0) {
        FUN_0c2e8100();
      }
      uRam200cba6c = 1;
      uVar3 = FUN_0c44f104(iVar4);
      FUN_0c3bfb10(uVar3,_FUN_0c231164);
      FUN_0c1c304a(uVar3,0x99,0);
      FUN_0c1bafe2(uVar3,2,0);
      uVar3 = FUN_0c1deba0(iVar4);
      ingore_call_or_msg(uVar3,0x2c6a26a1);
      FUN_0c1bafe2(uVar3,2,0,0x76);
      uVar3 = FUN_0c1deba0(iVar4);
      FUN_0c1baf58(uVar3,0x70);
      ingore_call_or_msg(uVar3,0x2c6a26c3);
      FUN_0c1bafe2(uVar3,5,0,0xfffffffc);
      FUN_0c1bba44(uVar3,2);
      close_sync_timer(uVar3,&UNK_0c2b2765,7,0);
      iVar2 = FUN_0c2e6b90();
      if (iVar2 == 1) {
        uVar3 = FUN_0c1deba0(iVar4);
        FUN_0c1baf58(uVar3,0x60);
        ingore_call_or_msg(uVar3,0x2c6a26e4);
        FUN_0c1bafe2(uVar3,4,8,0xfffffff4);
        FUN_0c1bba44(uVar3,2);
        close_sync_timer(uVar3,&UNK_0c2b1891,7,0);
        uVar3 = FUN_0c1deba0(iVar4);
        FUN_0c1baf58(uVar3,0x60);
        ingore_call_or_msg(uVar3,0x2c6a2708);
        FUN_0c1bafe2(uVar3,6,0xfffffff8,0xfffffff4);
        FUN_0c1bba44(uVar3,2);
        close_sync_timer(uVar3,&UNK_0c2b1969,7,param_1);
      }
      FUN_0c06b0e8(6,0x2c6a272e,0x2c6a2d1d,0x2c6a4a92,param_1);
      uVar3 = FUN_0c1debbc(iVar4);
      FUN_0c2eee14(uVar3,0x200ba28c,0xff,0);
      FUN_0c1baf58(uVar3,0x130,0x2a);
      get_connect_state(uVar3,3);
      vibrate_custom_timer_cb(uVar3,param_1);
      FUN_0c1c308a(uVar3,2,0);
      FUN_0c1bafe2(uVar3,2,0,0xf4);
    }
  }
  return;
}


