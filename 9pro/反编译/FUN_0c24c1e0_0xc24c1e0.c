//  @ 0xc24c1e0  (thumb)

undefined4 FUN_0c24c1e0(void)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar1 = func_0x0c3c88cc();
  if (iVar1 == 0) {
    fVar3 = 587.0;
  }
  else {
    func_0x0c06b0e8(6,0x2c6accf5,0x2c6ace79,0x2c6adb3a,iVar1);
    fVar3 = 1318.41;
  }
  iVar1 = func_0x0c3c88ec();
  if (iVar1 != 0) {
    func_0x0c06b0e8(6,0x2c6acd0c,0x2c6ace79,0x2c6adb3a,iVar1);
    uVar4 = func_0x0c486028(fVar3);
    func_0x0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xa3d70a3d,0x40584d70);
    fVar3 = (float)func_0x0c4866c8();
  }
  if (299999 < iRam200b5ca4) {
    func_0x0c06b0e8(6,0x2c6acd25,0x2c6ace79,0x2c6adb3a,iRam200b5ca4);
    uVar4 = func_0x0c486028(fVar3);
    func_0x0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x147ae148,0x40929eae);
    fVar3 = (float)func_0x0c4866c8();
  }
  if (cRam200cc6bc == '\x01') {
    func_0x0c06b0e8(6,0x2c6acd47,0x2c6ace79,0x2c6adb3a,1);
    fVar3 = fVar3 + 47.0;
  }
  iVar1 = func_0x0c2e6c48();
  if (iVar1 != 0) {
    uVar2 = func_0x0c2e6c48();
    func_0x0c06b0e8(6,0x2c6acd63,0x2c6ace79,0x2c6adb3a,uVar2);
    fVar3 = fVar3 + 2.5;
  }
  iVar1 = func_0x0c41d874(0x2c63a3d5,0);
  if (iVar1 == 1) {
    uVar2 = func_0x0c41d874(0x2c63a3d5,0);
    func_0x0c06b0e8(6,0x2c6acd7f,0x2c6ace79,0x2c6adb3a,uVar2);
    uVar4 = func_0x0c486028(fVar3);
    func_0x0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x8d4fdf3b,0x4021ae97);
    fVar3 = (float)func_0x0c4866c8();
  }
  func_0x0c45c91c(0x200cc9ec);
  func_0x0c45c900(0x200cc88c);
  func_0x0c45c8e4(0x200cc7f8);
  func_0x0c45c8c8(0x200cc924);
  if (cRam200cc9ed == '\x01') {
    func_0x0c06b0e8(6,0x2c6acd99,0x2c6ace79,0x2c6adb3a,1);
    uVar4 = func_0x0c486028(fVar3);
    func_0x0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xcccccccd,0x4055accc);
    fVar3 = (float)func_0x0c4866c8();
  }
  if (cRam200cc9ec == '\x01') {
    func_0x0c06b0e8(6,0x2c6acdb9,0x2c6ace79,0x2c6adb3a,1);
    fVar3 = fVar3 + 83.0;
  }
  if (cRam200cc88c == '\x01') {
    func_0x0c06b0e8(6,0x2c6acdd7,0x2c6ace79,0x2c6adb3a,1);
    uVar4 = func_0x0c486028(fVar3);
    func_0x0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x9999999a,0x40445999);
    fVar3 = (float)func_0x0c4866c8();
  }
  if (cRam200cc7fd == '\x01') {
    func_0x0c06b0e8(6,0x2c6acdf1,0x2c6ace79,0x2c6adb3a,1);
    uVar4 = func_0x0c486028(fVar3);
    func_0x0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x1eb851ec,0x40742785);
    fVar3 = (float)func_0x0c4866c8();
  }
  if (cRam200cc924 == '\x01') {
    func_0x0c06b0e8(6,0x2c6ace0e,0x2c6ace79,0x2c6adb3a,1);
    uVar4 = func_0x0c486028(fVar3);
    func_0x0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x33333333,0x4036b333);
    fVar3 = (float)func_0x0c4866c8();
  }
  uVar4 = func_0x0c486004(uRam200bd310);
  uVar5 = func_0x0c486028(fVar3);
  uVar5 = func_0x0c48632c(0,0x40ca7d40,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar4 = func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                          (int)((ulonglong)uVar5 >> 0x20));
  func_0x0c48632c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40590000);
  uVar2 = func_0x0c4866c8();
  uRam200a4994 = uVar2;
  uVar4 = func_0x0c486028();
  func_0x0c06b0e8(6,0x2c6ace2a,0x2c6ace79,0x2c6adb3a,uVar4);
  return uVar2;
}


