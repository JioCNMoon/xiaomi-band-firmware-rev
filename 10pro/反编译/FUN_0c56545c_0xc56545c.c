// FUN_0c56545c @ 0xc56545c  (thumb)

void FUN_0c56545c(void)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (uRam200da9c8._4_4_ == 0 && (5 < (uint)uRam200da9c8) <= uRam200da9c8._4_4_) {
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_28 = 0;
    uStack_30 = 0x3c;
    puStack_24 = &UNK_0c624b31;
    uVar2 = FUN_0c980370(&uStack_30);
    uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
    if (uVar1 == 0 && (5 < (uint)uVar2) <= uVar1) {
      FUN_0c130d20(3,0x2cbd8c0c,0x2cbd88f8,0x2cd3758c,uVar2);
    }
    FUN_0c130d20(6,0x2cbc5de8,0x2cbd88f8,0x2cd3758c,uVar2);
    uRam200da9c8 = uVar2;
    return;
  }
  FUN_0c130d20(3,0x2cbd8c44,0x2cbd88f8,0x2cd37478);
  return;
}


