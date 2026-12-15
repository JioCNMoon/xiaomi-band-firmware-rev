// FUN_0c1da26c @ 0xc1da26c  (thumb)

void FUN_0c1da26c(void)

{
  undefined4 uVar1;
  
  if (cRam200fe04d == '\x01') {
    uVar1 = FUN_0c347c5c(0x200fe050);
    FUN_0ca4ef40(6,0,0x2cbcbe20,0x2cbcb8a4,0x2ccbe3a4,0x2cd7828c,uVar1);
    uVar1 = FUN_0c347c5c(0x200fe056);
    FUN_0ca4ef40(6,0,0x2cbcbe48,0x2cbcb8a4,0x2ccbe3a4,0x2cd7828c,uVar1);
    uVar1 = FUN_0c1d9c60();
    FUN_0c34a8e4(uVar1,0x200fe050,1);
    uVar1 = FUN_0c1d9c60();
    FUN_0c34a8e4(uVar1,0x200fe056,0);
  }
  FUN_0c280bc0(uRam200fe038,&UNK_0c1dc379,1000,0,0,0);
  return;
}


