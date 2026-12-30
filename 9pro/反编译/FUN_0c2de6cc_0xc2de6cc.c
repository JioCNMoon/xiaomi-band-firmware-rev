// FUN_0c2de6cc @ 0xc2de6cc  (thumb)

void FUN_0c2de6cc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0xc);
  bg_img_opa(0xf0014,*(int *)(iVar6 + 0x10) + 0x48,1);
  uVar1 = FUN_0c1c073c(iVar6,0xffffffff);
  uVar1 = FUN_0c2de698(iVar6,uVar1);
  FUN_0c1c2cf2();
  FUN_0c1baf58(uVar1,0x150,0x27d1);
  compass_test(uVar1,0);
  FUN_0c1c96dc(uVar1,2,2);
  nuttx_audio_decode_open(uVar1,10);
  FUN_0c1bafe2(uVar1,2,0,0x24);
  iVar2 = FUN_0c1f0478(uVar1);
  if (*(short *)(iVar2 + 0x2c) == 0) {
    uVar5 = 0x100;
  }
  else {
    uVar5 = 0x2400 / (int)*(short *)(iVar2 + 0x2c) & 0xffff;
  }
  FUN_0c1def2c(iVar2,uVar5);
  FUN_0c44f140(iVar2,0xff999999);
  FUN_0c44f130(iVar2,0xff);
  uVar3 = FUN_0c1debbc(uVar1);
  FUN_0c2eee14(uVar3,0x200c90a0,0xff,0);
  FUN_0c1c303a(uVar3,0xff999999,0);
  uVar4 = FUN_0c0645e0(0x2c6e568f);
  vibrate_custom_timer_cb(uVar3,uVar4);
  FUN_0c1c308a(uVar3,2,0);
  uVar3 = FUN_0c1c073c(iVar6,0);
  watch_sport_swim_outdoor(uVar3,uVar1,0xd,0,0x14);
  FUN_0c47c41c(uVar1,0xf0018,&UNK_0c35db65,0);
  return;
}


