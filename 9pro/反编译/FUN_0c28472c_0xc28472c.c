// FUN_0c28472c @ 0xc28472c  (thumb)

void FUN_0c28472c(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  FUN_0c282180();
  iVar3 = FUN_0c41d874(0x2c6c1c79,0);
  if (iVar3 == 0) {
    FUN_0c3e39a8(0x220003);
    FUN_0c06b0e8(6,0x2c6c1d69,0x2c6c1b50,0x2c6c3748);
    uVar5 = CONCAT44(uRam200a9e04,uRam200a9e00);
    uVar1 = CONCAT44(uRam200a9e10._4_4_,(undefined4)uRam200a9e10);
  }
  else {
    iRam200ce168 = FUN_0c41d95c(0x2c6c1ca8,0);
    if (iRam200ce168 < 2) {
      iRam200ce168 = iRam200ce168 + 1;
      iVar3 = FUN_0c417d64(0x2c6c1ca8);
      if (iVar3 != 0) {
        FUN_0c06b0e8(3,0x2c6c1cf9,0x2c6c1cd8,0x2c6c3748);
      }
    }
    uRam200a9e09 = 0x5b;
    uRam200a9e10 = FUN_0c28b810(&UNK_0c305155,600,0);
    uRam200a9e09 = 0x5d;
    if (iRam200ce174 != 0) {
      FUN_0c1c2cf2();
    }
    iVar3 = iRam200ce174;
    uRam200ce6e8 = 0;
    uRam200ce6f8 = 0;
    uRam200ce6f4 = 0;
    uRam200ce6ec = 0;
    uRam200ce6f0 = 0;
    uRam200ce700 = FUN_0c1deba0(iRam200ce174);
    ingore_call_or_msg(uRam200ce700,0x2c6c1d2e);
    FUN_0c1bafe2(uRam200ce700,2,0,0x9e);
    uRam200ce704 = FUN_0c1debbc(iVar3);
    close_audio_opus();
    FUN_0c1bafe2(uRam200ce704,2,0,0x112);
    uVar2 = uRam200ce704;
    uVar4 = FUN_0c0645e0(0x2c6c1d52);
    vibrate_custom_timer_cb(uVar2,uVar4);
    FUN_0c1b913a(uRam200ce704,0x130);
    FUN_0c1c308a(uRam200ce704,2,0);
    get_connect_state(uRam200ce704,0);
    close_sync_timer(iVar3,&UNK_0c3064e9,7,0);
    if (uRam200a9e04 != 0 || uRam200a9e04 < (5 < uRam200a9e00)) {
      dateYearDigit2();
    }
    uVar5 = FUN_0c28b810(&UNK_0c304935,3,0x2c6c33bc);
    uVar1 = uRam200a9e10;
  }
  uRam200a9e04 = (uint)((ulonglong)uVar5 >> 0x20);
  uRam200a9e00 = (uint)uVar5;
  uRam200a9e10._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200a9e10._0_4_ = (undefined4)uVar1;
  return;
}


