// FUN_0c448f00 @ 0xc448f00  (thumb)

void FUN_0c448f00(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam20110034 == 0) {
    iRam20110034 = FUN_0c9b2a54(0x2cb97ca0);
    FUN_0c9b2cbc(iRam20110034,2);
    FUN_0c9b2d10(iRam20110034,2);
    FUN_0c9b2d64(iRam20110034,1);
    FUN_0c9b2b6c(iRam20110034,1);
    if (iRam20110034 == 0) goto LAB_0c448f12;
  }
  FUN_0c9b2e74(iRam20110034,1);
LAB_0c448f12:
  FUN_0c130d20(4,0x2cb97d2c,0x2cb97ca0,0x2cd1f24c);
  iVar1 = FUN_0c9ae658();
  if (iVar1 != 0) {
    FUN_0c9ae674(0x20110044);
  }
  FUN_0c9d9d20(0x2cb97ca0,0,2);
  if (iRam20110040 == 0) {
    FUN_0c130d20(4,0x2cb97d48,0x2cb97ca0,0x2cd1f24c);
    iRam20110040 = FUN_0c981450(10,&UNK_0c508eb9,0,0);
  }
  uStack_28 = 300;
  uStack_24 = 0;
  uStack_20 = 0;
  puStack_1c = &UNK_0c5083e1;
  uStack_18 = 0;
  uStack_14 = 0;
  uRam200d07f0 = FUN_0c980370(&uStack_28);
  uVar2 = (uint)((ulonglong)uRam200d07f0 >> 0x20);
  if (uVar2 == 0 && (4 < (uint)uRam200d07f0) <= uVar2) {
    FUN_0c130d20(6,0x2cb97d64,0x2cb97c3c,0x2cd1f24c,uRam200d07f0);
    return;
  }
  return;
}


