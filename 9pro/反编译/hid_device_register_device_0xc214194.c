// hid_device_register_device @ 0xc214194  (thumb)

void hid_device_register_device(int param_1,short *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short *psStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined1 auStack_30 [4];
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  
  func_0x0c06b0e8(6,0x2c6938fb,0x2c69902c,0x2c69923a);
  if (param_1 == 0) {
    uVar2 = 0x2c77eb99;
  }
  else {
    if (param_2 != (short *)0x0) {
      iVar1 = func_0x0c209d38((int)*param_2);
      iVar3 = (int)*param_2;
      iVar4 = iVar1;
      func_0x0c06b0e8(6,0x2c69391d,0x2c69902c,0x2c69923a,iVar3,iVar1);
      if (iVar1 < 1) {
        func_0x0c06b0e8(3,0x2c69394a,0x2c69902c,0x2c69923a,iVar3,iVar4);
      }
      else {
        func_0x0c1c2cf2(param_1);
        uRam200ca8c8 = func_0x0c3bdbdc(param_1);
        uVar2 = func_0x0c1f5500(param_1,0x2c62996e,1,0,0);
        test_server_phy_read_callback(uVar2,(int)*param_2);
        func_0x0c1f0074(uRam200ca8c8,0,0);
        func_0x0c1c2eea(uRam200ca8c8,0x38,0);
        func_0x0c434f40(uRam200ca8c8,8);
        func_0x0c1c2efa(uRam200ca8c8,0x20,0);
        func_0x0c1bea14(uRam200ca8c8,0xc);
        func_0x0c3be6bc(uRam200ca8c8,1);
        func_0x0c4349c0(auStack_30,0);
        uVar2 = uRam200ca8c8;
        puStack_3c = &UNK_0c290579;
        puStack_38 = &UNK_0c293c09;
        puStack_34 = &UNK_0c293889;
        puStack_2c = &UNK_0c2905ed;
        puStack_28 = &UNK_0c290645;
        puStack_24 = &UNK_0c29064f;
        psStack_40 = param_2;
        func_0x0c3bdbf8(uRam200ca8c8,&psStack_40);
        func_0x0c3c1ff2(uVar2);
      }
      uRam200cab6c = 0;
      return;
    }
    uVar2 = 0x2c6d12c4;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c69923a,uVar2);
  return;
}


