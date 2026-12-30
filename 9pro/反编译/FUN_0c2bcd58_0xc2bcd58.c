// FUN_0c2bcd58 @ 0xc2bcd58  (thumb)

void FUN_0c2bcd58(void)

{
  undefined4 uVar1;
  short sVar2;
  undefined8 uVar3;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  
  if (iRam200cf83c != 0) {
    FUN_0c1c2784();
  }
  uVar1 = uRam200cf88c;
  FUN_0c1bafe2(uRam200cf88c,9,0,0x46);
  ingore_call_or_msg(uVar1,0x2c6d78b5);
  FUN_0c1def2c(uVar1,0);
  FUN_0c1d9218(&uStack_64);
  uStack_3c = uRam200cf838;
  uStack_38 = 700;
  puStack_60 = &UNK_0c33c767;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_64 = uVar1;
  FUN_0c1dbb58(&uStack_64);
  pl_PL(uVar1,(int)sRam200cf8b8);
  FUN_0c1deb0a(uVar1,1);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c33ca7d,1,0);
  close_sync_timer(uVar1,&UNK_0c33ca7d,2,0);
  close_sync_timer(uVar1,&UNK_0c33ca7d,7,0);
  FUN_0c1bc594(uVar1);
  FUN_0c1bc880(uVar1);
  FUN_0c1bb0da(uVar1);
  uVar1 = uRam200cf82c;
  FUN_0c1c11e4(uRam200cf82c,&UNK_0c33c9f5);
  close_sync_timer(uVar1,&UNK_0c33ca7d,1,0);
  close_sync_timer(uVar1,&UNK_0c33ca7d,2,0);
  close_sync_timer(uVar1,&UNK_0c33ca7d,7,0);
  uVar1 = uRam200cf890;
  ingore_call_or_msg(uRam200cf890,0x2c6d78d9);
  FUN_0c1def2c(uVar1,uRam200cf838 & 0xffff);
  uVar3 = FUN_0c486004((int)sRam200cf836);
  FUN_0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x33333333,0x3fc33333);
  sVar2 = FUN_0c486638();
  FUN_0c1baf42(uVar1,(int)sRam200cf834,(int)sVar2);
  uVar1 = uRam200cf894;
  ingore_call_or_msg(uRam200cf894,0x2c6d78ff);
  FUN_0c1def2c(uVar1,uRam200cf838 & 0xffff);
  uVar3 = FUN_0c486004((int)sRam200cf836);
  FUN_0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x9999999a,0x3fc99999);
  sVar2 = FUN_0c486638();
  FUN_0c1baf42(uVar1,(int)sRam200cf834,(int)sVar2);
  uVar1 = uRam200cf898;
  ingore_call_or_msg(uRam200cf898,0x2c6d7925);
  FUN_0c1def2c(uVar1,uRam200cf838 & 0xffff);
  uVar3 = FUN_0c486004((int)sRam200cf836);
  FUN_0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x9999999a,0x3fe99999);
  sVar2 = FUN_0c486638();
  nfc_nfcid_crack_sector_callback(uVar1,(int)sVar2);
  uVar1 = uRam200cf89c;
  ingore_call_or_msg(uRam200cf89c,0x2c6d794a);
  FUN_0c1def2c(uVar1,uRam200cf838 & 0xffff);
  uVar3 = FUN_0c486004((int)sRam200cf836);
  FUN_0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x5c28f5c3,0x3fedc28f);
  sVar2 = FUN_0c486638();
  nfc_nfcid_crack_sector_callback(uVar1,(int)sVar2);
  uVar1 = uRam200cf8a0;
  ingore_call_or_msg(uRam200cf8a0,0x2c6d796f);
  FUN_0c1def2c(uVar1,uRam200cf838 & 0xffff);
  uVar3 = FUN_0c486004((int)sRam200cf836);
  FUN_0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xcccccccd,0x3feccccc);
  sVar2 = FUN_0c486638();
  nfc_nfcid_crack_sector_callback(uVar1,(int)sVar2);
  return;
}


