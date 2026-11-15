//  @ 0xc252188  (thumb)

void FUN_0c252188(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  func_0x0c06b0e8(6,0x2c6aa225,0x2c6ba2a4,0x2c6afe6d);
  if (iRam200ccc64 != 0) {
    func_0x0c3b5ca0();
  }
  if (iRam200cd058 != 0) {
    func_0x0c1d8498();
    iRam200cd058 = 0;
  }
  uRam200cd110 = 0;
  uStack_38 = 0;
  uRam200cd120 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if (cRam200b5c91 == '\0') {
    uVar5 = func_0x0c486004(uRam200b5c94);
    func_0x0c48632c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x66666666,0x40046666);
    uVar2 = func_0x0c486638();
    func_0x0c068350(&uStack_38,5,0x2c7af0ac,uVar2);
    puStack_28 = &uStack_38;
  }
  else {
    puStack_28 = (undefined4 *)0x2c6ae75e;
  }
  func_0x0c068350(&uStack_30,5,0x2c7af0ac,iRam200b5ca4 / 1000);
  puStack_24 = &uStack_30;
  iVar3 = func_0x0c3c88ec();
  if (iVar3 == 0) {
    uStack_20 = 0x2c6e954c;
  }
  else if (iVar3 == 2) {
    uStack_20 = 0x2c6aa21d;
  }
  else if (iVar3 == 1) {
    uStack_20 = 0x2c6aa221;
  }
  uStack_1c = 0x2c6e0cb5;
  if (cRam200b5ca2 == '\0') {
    uStack_1c = 0x2c6e954c;
  }
  uStack_18 = 0x2c6797c4;
  iVar4 = func_0x0c3c88cc();
  iVar3 = iRam200cd228;
  uVar1 = uRam200ccc3c;
  uVar2 = uRam200ccc38;
  if (iVar4 == 0) {
    uStack_14 = 0x2c6e954c;
  }
  else if (iVar4 == 1) {
    uStack_14 = 0x2c6aa221;
  }
  else if (iVar4 == 2) {
    uStack_14 = 0x2c6ae763;
  }
  iVar4 = func_0x0c3e1a9c();
  func_0x0c3e2870(3,0x1b,uVar2,uVar1,iVar4 - iVar3,&puStack_28,6);
  return;
}


