// FUN_0c202e58 @ 0xc202e58  (thumb)

void FUN_0c202e58(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_28 [20];
  
  FUN_0c06b0e8(6,0x2c693118,0x2c63be27,0x2c6947fe);
  FUN_0c3cca88(uRam200ca54c);
  FUN_0c3dcaec(0x2c6931f6);
  uVar1 = FUN_0c1ffbf8(uRam200ca774);
  FUN_0c1bbaba(uVar1,0x10);
  uVar2 = FUN_0c1deba0(uVar1);
  ingore_call_or_msg(uVar2,0x2c69312e);
  uVar3 = FUN_0c1debbc(uVar1);
  FUN_0c1b913a(uVar3,0x130);
  FUN_0c2eee14(uVar3,0x200ba28c,0xff,0);
  FUN_0c1c308a(uVar3,2,0);
  uVar4 = FUN_0c0645e0(0x2c69314d);
  vibrate_custom_timer_cb(uVar3,uVar4);
  FUN_0c471dd4(auStack_28);
  iVar5 = func_0x0c434c78(auStack_28,0x2c68fa91);
  if (iVar5 == 0) {
    FUN_0c1bafe2(uVar2,2,0,0x22);
    uVar2 = 0x86;
  }
  else {
    FUN_0c1bafe2(uVar2,2,0,99);
    uVar2 = 199;
  }
  FUN_0c1bafe2(uVar3,2,0,uVar2);
  uVar2 = FUN_0c0645e0(0x2c693165);
  uVar1 = FUN_0c20295c(uVar1,2,0xff07c160,uVar2);
  close_sync_timer(uVar1,&UNK_0c285e89,7,0);
  return;
}


