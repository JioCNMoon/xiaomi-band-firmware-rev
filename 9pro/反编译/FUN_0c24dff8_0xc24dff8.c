//  @ 0xc24dff8  (thumb)

void FUN_0c24dff8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  func_0x0c06b0e8(6,0x2c6425db,0x2c6923b3,0x2c6adb7f);
  iVar3 = iRam200cca08;
  uVar2 = uRam200cc514;
  uVar1 = uRam200cc510;
  if (cRam200cc6bc == '\0') {
    iStack_20 = 1;
  }
  else {
    iStack_20 = (uint)(cRam200cc6bc == '\x01') * 2;
  }
  uStack_1c = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uVar4 = func_0x0c3e1a9c();
  func_0x0c3e23c4(0x1a,(int)((ulonglong)uVar4 >> 0x20),uVar1,uVar2,(int)uVar4 - iVar3,&uStack_30,6);
  if (iRam200cc56c != 0) {
    func_0x0c3b5ca0();
  }
  if (iRam200cc864 != 0) {
    func_0x0c1d8498();
    iRam200cc864 = 0;
  }
  func_0x0c3be1fa(uRam200cc7a4);
  uRam200cc904 = 0;
  uRam200cc7a4 = 0;
  uRam200ccae4 = 0;
  uRam200ccaf0 = 0;
  return;
}


