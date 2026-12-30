// FUN_0c2d6f98 @ 0xc2d6f98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d6f98(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c1c2cf2(uRam200d06ac);
  FUN_0c1bba44(uRam200d06ac,0x10);
  uVar2 = uRam200d06ac;
  if (param_1 == 0) {
    FUN_0c06b0e8(7,0x2c6e23d0);
    uVar3 = FUN_0c1debbc(uVar2);
    close_audio_opus();
    FUN_0c1c303a(uVar3,0xffffffff,0);
    FUN_0c1bafe2(uVar3,2,0,0xc);
    vibrate_custom_timer_cb(uVar3,0x2c6e26ce);
    uVar3 = FUN_0c1deba0(uVar2);
    ingore_call_or_msg(uVar3,0x2c6e26de);
    FUN_0c1bafe2(uVar3,1,6,0x42);
    uVar3 = FUN_0c1debbc(uVar3);
    FUN_0c42a2f4();
    FUN_0c1c303a(uVar3,0xffffffff,0);
    FUN_0c1bafe2(uVar3,1,10,8);
    FUN_0c1c308a(uVar3,1,0);
    iVar1 = _FUN_0c2d7110;
    vibrate_custom_timer_cb(uVar3,*(undefined4 *)(_FUN_0c2d7110 + iRam200d05d8 * 4));
    uVar3 = FUN_0c1deba0(uVar2);
    ingore_call_or_msg(uVar3,0x2c6e26fb);
    FUN_0c1bafe2(uVar3,1,6,0x84);
    uVar3 = FUN_0c1debbc(uVar3);
    FUN_0c1c308a(uVar3,1,0);
    FUN_0c42a2f4(uVar3);
    FUN_0c1c303a(uVar3,0xffffffff,0);
    FUN_0c1bafe2(uVar3,1,10,8);
    vibrate_custom_timer_cb(uVar3,*(undefined4 *)(iVar1 + (iRam200d05d8 + 1) * 4));
    if (param_2 == 0) {
      if (iRam200d05d8 == 0x14) {
        iRam200d05d8 = 0;
      }
      else {
        iRam200d05d8 = iRam200d05d8 + 2;
      }
    }
    uVar3 = FUN_0c1debbc(uVar2);
    close_audio_opus();
    FUN_0c1c303a(uVar3,0xffffffff,0);
    FUN_0c1bafe2(uVar3,2,0,0x140);
    vibrate_custom_timer_cb(uVar3,0x2c6e2718);
  }
  FUN_0c472454(uVar2);
  return;
}


