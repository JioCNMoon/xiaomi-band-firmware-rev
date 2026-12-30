// FUN_0c3cc240 @ 0xc3cc240  (thumb)

void FUN_0c3cc240(void)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 in_r3;
  
  uVar1 = uRam200ca3f8;
  if ((cRam200ca380 == '\0') &&
     (iVar2 = FUN_0c093208(uRam200ca360,0x200ca384,0x2c5ebb34,&UNK_0c44cf55,in_r3),
     uVar1 = CONCAT44(uRam200ca3f8._4_4_,(undefined4)uRam200ca3f8), -1 < iVar2)) {
    cRam200ca380 = '\x01';
    uRam200ca3f8 = FUN_0c3e1a5c();
    uRam200ca400 = FUN_0c3c78d8();
    FUN_0c3c89f8();
    FUN_0c06b0e8(6,0x2c74f911,0x2c6be365,0x2c75095b);
    uVar1 = uRam200ca3f8;
  }
  uRam200ca3f8._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200ca3f8._0_4_ = (undefined4)uVar1;
  return;
}


