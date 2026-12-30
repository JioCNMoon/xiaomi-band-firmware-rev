// FUN_0c250bc8 @ 0xc250bc8  (thumb)

void FUN_0c250bc8(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uRam200ccfa4 = FUN_0c1debbc();
  FUN_0c2eee14(uRam200ccfa4,0x200c9c9c,0xff,0);
  FUN_0c1c303a(uRam200ccfa4,0xffffffff,0);
  FUN_0c1baf58(uRam200ccfa4,0x120,0x27d1);
  uVar1 = uRam200ccfa4;
  if (param_2 == 0) {
    uVar2 = FUN_0c0645e0(0x2c6ae297);
    vibrate_custom_timer_cb(uVar1,uVar2);
    watch_sport_swim_outdoor(uRam200ccfa4,uRam200ccfa8,0xe,0,0xc);
  }
  else {
    if (param_3 == 2) {
      uVar2 = 0x2c6ae2b6;
    }
    else {
      uVar2 = 0x2c6ae2d3;
    }
    uVar2 = FUN_0c0645e0(uVar2);
    vibrate_custom_timer_cb(uVar1,uVar2);
    iVar3 = FUN_0c2e6c74();
    if (iVar3 == 0) {
      FUN_0c1c308a(uRam200ccfa4,1);
    }
    else {
      FUN_0c1c308a(uRam200ccfa4,3,0);
    }
    FUN_0c1bafe2(uRam200ccfa4,2,0,0x114);
  }
  return;
}


