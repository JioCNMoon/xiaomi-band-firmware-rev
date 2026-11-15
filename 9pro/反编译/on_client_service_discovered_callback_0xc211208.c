// on_client_service_discovered_callback @ 0xc211208  (thumb)

void on_client_service_discovered_callback(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int unaff_r4;
  
  func_0x0c1e44d8();
  func_0x0c1c308a();
  func_0x0c2eee14();
  func_0x0c1c303a();
  func_0x0c0645e0(0x2c69767f);
  func_0x0c1e3e08();
  func_0x0c1bafe2();
  func_0x0c2eee14();
  func_0x0c1e4450();
  func_0x0c1c13a8();
  func_0x0c1c303a();
  func_0x0c1bafe2();
  func_0x0c06b0e8(6,0x2c697ef0,0x2c697ecc,0x2c6995ab);
  func_0x0c1bafe2();
  func_0x0c1bafe2();
  func_0x0c1bba44();
  func_0x0c1c1158();
  func_0x0c1c1158();
  if (iRam200cabf8 == 0) {
    iRam200cabf8 = func_0x0c1da288(&UNK_0c296759,10);
  }
  *(byte *)(iRam200cabf8 + 0x14) = *(byte *)(iRam200cabf8 + 0x14) & 0xfe;
  func_0x0c1d86bc();
  if (unaff_r4 != 0) {
    uVar1 = func_0x0c1c073c();
    uVar2 = func_0x0c1c073c();
    uVar3 = func_0x0c1c073c();
    uVar4 = func_0x0c1c073c();
    uVar5 = func_0x0c0645e0(0x2c69767f);
    func_0x0c1e3e08(uVar1,uVar5);
    func_0x0c06b0e8(6,0x2c648194,0x2c697f1e,0x2c6990b9);
    if (cRam200b9718 == '\0') {
      func_0x0c06b0e8(6,0x2c697f4d,0x2c697f35,0x2c6990b9);
      func_0x0c1bba44(uVar4,1);
      func_0x0c1bbaba(uVar3,1);
      func_0x0c3bda96(uVar3,0x2c697a2d);
      func_0x0c1bafe2(uVar3,5,0,0xfffffff1);
      func_0x0c1e4450(uVar2,0x2c698dc6,0,0);
      uVar1 = extraout_r1;
    }
    else {
      func_0x0c06b0e8(6,0x2c697f6e,0x2c697f35,0x2c6990b9);
      func_0x0c1bbaba(uVar4,1);
      func_0x0c1bbaba(uVar3,1);
      func_0x0c1bafe2(uVar4,4,0x16,0xfffffff1);
      func_0x0c1bafe2(uVar3,6,0xffffffea,0xfffffff1);
      if (cRam200b9718 == '\x01') {
        func_0x0c3bda96(uVar3,0x2c697a77);
        *(byte *)(iRam200cabf8 + 0x14) = *(byte *)(iRam200cabf8 + 0x14) & 0xfe;
        func_0x0c1d86bc();
        uVar1 = extraout_r1_00;
      }
      else {
        func_0x0c3bda96(uVar3,0x2c697a2d);
        uVar1 = extraout_r1_01;
      }
    }
    func_0x0c473f98(uVar2,uVar1,uRam200ba070,uRam200ba074);
  }
  func_0x0c1f0008();
  return;
}


