// FUN_0c4c0148 @ 0xc4c0148  (thumb)

void FUN_0c4c0148(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  iVar1 = FUN_0c4bfa10(0,&uStack_64);
  if (iVar1 != 0) {
    func_0x0c4349c0(auStack_5c,0,0x54);
    uStack_60 = uStack_64;
    fStack_58 = fRam200aee28;
    fStack_54 = fRam200aee2c;
    fStack_50 = (float)uRam200aee30;
    if ((uRam200edcc8 & 0x10001) != 1) {
      fStack_58 = fRam200aee1c;
      fStack_54 = fRam200aee20;
      fStack_50 = (float)uRam200aee24;
    }
    fStack_48 = fRam200aee2c;
    fStack_4c = fRam200aee28;
    uStack_44 = uRam200aee30;
    uStack_40 = uRam200aee34;
    FUN_0c4c004c(&uStack_60);
  }
  iVar1 = FUN_0c4bfa10(7,&uStack_64);
  if (iVar1 != 0) {
    uVar2 = uRam200ee1e8 + 1;
    uRam200ee1e8 = uVar2;
    func_0x0c4349c0(auStack_5c,0,0x54);
    uStack_60 = uStack_64;
    fStack_58 = (float)(longlong)iRam200aeec8;
    fStack_54 = (float)uVar2;
    FUN_0c4c004c(&uStack_60);
  }
  iVar1 = FUN_0c4bfa10(8,&uStack_64);
  if (iVar1 != 0) {
    uVar2 = uRam200ee1ec + 1;
    uRam200ee1ec = uVar2;
    func_0x0c4349c0(auStack_5c,0,0x54);
    uStack_60 = uStack_64;
    fStack_58 = 1.0;
    fStack_54 = (float)(longlong)iRam200aeecc;
    fStack_50 = (float)uVar2;
    FUN_0c4c004c(&uStack_60);
  }
  return;
}


