// FUN_0c2887dc @ 0xc2887dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2887dc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [2];
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined4 uStack_34;
  
  FUN_0c06b0e8(6,_FUN_0c2888f8,0x2c6c1225,0x2c6c38e1);
  FUN_0c3c8980(&UNK_0c3034a1);
  uRam200ce7a8 = FUN_0c3dbca6(0x2c64afbc,&UNK_0c3034e9,param_2);
  uRam200ce164 = healthStepProgress(param_2);
  FUN_0c1bafe2(uRam200ce164,2,0,0x4e);
  func_0x0c4349c0(auStack_3c,0,0x24);
  uStack_3a = 0x25;
  uStack_44 = 0x2c6c2b22;
  uStack_40 = 0x2c6ae8cd;
  uStack_34 = 0xffff;
  uStack_38 = 0x28;
  healthStepKiloMeter(uRam200ce164,&uStack_44,1);
  healthHeartRate(uRam200ce164,0);
  FUN_0c472374(uRam200ce164);
  uVar1 = FUN_0c1d8e0c(param_2);
  FUN_0c1c309a(uVar1,0x28,0);
  FUN_0c1baf58(uVar1,0x144,0x50);
  FUN_0c1bafe2(uVar1,5,0,0xfffffffc);
  FUN_0c434f20(uVar1);
  FUN_0c1c2f3a(uVar1,0xff222222,0);
  close_sync_timer(uVar1,&UNK_0c301f0d,7,0);
  uVar1 = FUN_0c1debbc(uVar1);
  FUN_0c1efff6();
  FUN_0c1b913a(uVar1,0x114);
  FUN_0c1c308a(uVar1,2,0);
  uVar2 = FUN_0c0645e0(0x2c6c0ef5);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2,0);
  uRam200ce158 = 1;
  return;
}


