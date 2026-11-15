//  @ 0xc243e94  (thumb)

void FUN_0c243e94(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  func_0x0c06b0e8(6,0x2c6aa225,0x2c6ba2a4,0x2c6abbce);
  uStack_28 = 0x2c6797c4;
  uStack_24 = 0x2c6797c4;
  func_0x0c3dbbd0(0x200a4a60);
  if (cRam200a4a60 == '\x02') {
    uStack_20 = 0x2c6e954c;
  }
  else if (cRam200a4a60 == '\0') {
    uStack_20 = 0x2c6aa21d;
  }
  else {
    uStack_20 = 0x2c6e954c;
    if (cRam200a4a60 == '\x01') {
      uStack_20 = 0x2c6aa221;
    }
  }
  iVar4 = func_0x0c41d874(0x2c63a3d5,0);
  iVar3 = iRam200cc2c0;
  uVar2 = uRam200cbe9c;
  uVar1 = uRam200cbe98;
  uStack_1c = 0x2c6e0cb5;
  if (iVar4 != 1) {
    uStack_1c = 0x2c6e954c;
  }
  if (cRam200cb4c4 == '\0') {
    uStack_18 = 0x2c74e79d;
  }
  else {
    uStack_18 = 0x2c683897;
    if (cRam200cb4c4 == '\x01') {
      uStack_18 = 0x2c692e9a;
    }
  }
  uStack_14 = 0x2c6797c4;
  iVar4 = func_0x0c3e1a9c();
  func_0x0c3e2870(3,0x19,uVar1,uVar2,iVar4 - iVar3,&uStack_28,6);
  uRam200cc238 = 0;
  uRam200cc1a0 = 0;
  uRam200cc0b0 = 0;
  if (iRam200cc114 != 0) {
    func_0x0c3b5ca0();
  }
  return;
}


