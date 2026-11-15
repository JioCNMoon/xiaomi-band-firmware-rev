// set_inquiry_scan_parameters @ 0xc212900  (thumb)

void set_inquiry_scan_parameters(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *unaff_r7;
  undefined8 uVar5;
  
  uVar1 = func_0x0c3c83e0();
  func_0x0c3c83fc(uVar1,0x2c6984a2);
  func_0x0c1bafe2(uVar1,2,0);
  uVar2 = func_0x0c1debbc();
  func_0x0c1b913a(uVar2,0x130);
  func_0x0c2eee14(uVar2,0x200c90a8,0xff,0);
  uVar3 = func_0x0c0645e0(0x2c6984c0);
  func_0x0c1e3e08(uVar2,uVar3);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c435086(uVar2,0xff);
  uRam200cac58 = func_0x0c06b470(0);
  uVar1 = func_0x0c1debbc();
  func_0x0c2eee14(uVar1,0x200c90b8,0x99,0);
  func_0x0c1b913a(uVar1,0x130);
  uVar3 = func_0x0c0645e0(0x2c6984ca);
  func_0x0c1e3e08(uVar1,uVar3);
  func_0x0c1bc8b8(uVar1,uVar2,0xe,0);
  func_0x0c1c308a(uVar1,2,0);
  uRam200cabec = func_0x0c1debbc();
  func_0x0c2eee14(uRam200cabec,0x200cabac,0x99,0);
  func_0x0c1b913a(uRam200cabec,0x130);
  func_0x0c1e4450(uRam200cabec,0x2c6bc2c8,0);
  func_0x0c1bc8b8(uRam200cabec,uVar1,0xe,0);
  func_0x0c1c308a(uRam200cabec,2,0);
  func_0x0c1efff6();
  if (iRam200cac64 == 0) {
    iRam200cac64 = func_0x0c1da288(&UNK_0c28f2d9,1000);
  }
  uVar1 = func_0x0c20ec64();
  func_0x0c1bafe2(uVar1,5,0,0xfffffffc);
  func_0x0c1c1158(uVar1,&UNK_0c28f3e1,7,0);
  func_0x0c4349c0(unaff_r7 + 2,0,0x10);
  *unaff_r7 = 0x3c;
  unaff_r7[1] = 0;
  unaff_r7[3] = &UNK_0c28f3c5;
  uVar5 = func_0x0c3b59ec();
  uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
  if (uVar4 == 0 && (5 < (uint)uVar5) <= uVar4) {
    func_0x0c06b0e8(3,0x2c6981f7,0x2c6984d5,0x2c699102);
  }
  func_0x0c06b0e8(6,0x2c69822c,0x2c6984d5,0x2c699102);
  uRam200a3038 = uVar5;
  return;
}


