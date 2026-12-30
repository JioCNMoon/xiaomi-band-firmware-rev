// FUN_0c2b745c @ 0xc2b745c  (thumb)

void FUN_0c2b745c(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lStack_50;
  undefined1 auStack_44 [44];
  undefined4 uStack_18;
  undefined *puStack_14;
  
  iVar1 = FUN_0c2b737c(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 == 0) {
    FUN_0c06b0e8(4,0x2c6d5d9f,0x2c6c1982,0x2c6d72ac);
  }
  else {
    uVar3 = FUN_0c1debbc();
    uVar4 = FUN_0c0645e0(0x2c6d5dd9);
    vibrate_custom_timer_cb(uVar3,uVar4);
    FUN_0c1b913a(uVar3,0x130);
    FUN_0c1c308a(uVar3,2,0);
    uVar4 = FUN_0c2f3b20(0x200c90a8);
    FUN_0c1c305a(uVar3,uVar4,0);
    FUN_0c44f120(uVar3,0x130);
    FUN_0c1bafe2(uVar3,9,0);
    FUN_0c1bba44(iVar1,2);
    close_sync_timer(iVar1,&UNK_0c333d65,7,0);
    FUN_0c1da288(&UNK_0c333d53,3000,0);
  }
  lStack_50 = num_connects(0);
  lStack_50 = lStack_50 + 600;
  FUN_0c0712d4(&lStack_50,auStack_44);
  puStack_14 = &UNK_0c334c1d;
  uStack_18 = 0;
  puVar2 = (undefined8 *)FUN_0c1d7e94(0x200c91a0);
  uVar5 = FUN_0c3ba180(auStack_44);
  *puVar2 = uVar5;
  return;
}


