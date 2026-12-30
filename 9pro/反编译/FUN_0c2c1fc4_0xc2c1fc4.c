// FUN_0c2c1fc4 @ 0xc2c1fc4  (thumb)

void FUN_0c2c1fc4(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  int *unaff_r4;
  int iVar3;
  undefined4 uVar4;
  
  healthHeartRate(*(undefined4 *)(in_r3 + 0x40),&UNK_0c3432a9);
  iVar1 = watch_stress(*(undefined4 *)(*unaff_r4 + 0x40));
  if (iVar1 == 1) {
    uVar2 = 3;
  }
  else {
    uVar2 = 1;
  }
  FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x40),uVar2,0xfffffff1,0xef);
  iVar3 = *unaff_r4;
  *(undefined4 *)(*(int *)(iVar3 + 0x40) + 0x10) = 1;
  uVar2 = FUN_0c1debbc();
  iVar1 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x30) = uVar2;
  FUN_0c1b913a(*(undefined4 *)(iVar1 + 0x30),0x130);
  FUN_0c1c308a(*(undefined4 *)(*unaff_r4 + 0x30));
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x30);
  uVar2 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(uVar4,uVar2);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x30);
  uVar2 = FUN_0c0645e0(0x2c6d8a7f);
  vibrate_custom_timer_cb(uVar4,uVar2);
  iVar3 = *unaff_r4;
  uVar2 = FUN_0c1debbc();
  iVar1 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  FUN_0c1b913a(*(undefined4 *)(iVar1 + 0x1c),0x130);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x1c);
  uVar2 = FUN_0c2f3b20(0x200c9c9c);
  FUN_0c1c305a(uVar4,uVar2);
  FUN_0c1c303a(*(undefined4 *)(*unaff_r4 + 0x1c),0xff666666);
  FUN_0c1c308a(*(undefined4 *)(*unaff_r4 + 0x1c));
  get_connect_state(*(undefined4 *)(*unaff_r4 + 0x1c),3);
  FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x30),2,0,0xe4);
  FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x1c),2,0,0x168);
  FUN_0c472374(*(undefined4 *)(*unaff_r4 + 0x40));
  FUN_0c2bc188(2);
  uRam200cf81c = 1;
  FUN_0c2c0858();
  return;
}


