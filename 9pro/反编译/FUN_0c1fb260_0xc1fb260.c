//  @ 0xc1fb260  (thumb)

void FUN_0c1fb260(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  func_0x0c06b0e8(4,0x2c648194,0x2c68a8b2,0x2c690ef9);
  iRam200c9d3c = func_0x0c3cbc10(0x2c68f247);
  if (iRam200c9d3c != 0) {
    func_0x0c06b0e8(4,0x2c68f252,0x2c68a8b2,0x2c690ef9);
    func_0x0c3cc9fc(iRam200c9d3c,0);
    func_0x0c3cce14(iRam200c9d3c,1);
    func_0x0c3cbc80(iRam200c9d3c,60000);
    func_0x0c3cbcc4(iRam200c9d3c,2);
    func_0x0c3cbd10(iRam200c9d3c,2);
    func_0x0c3c8980(&UNK_0c27adf1);
  }
  uVar4 = (uint)bRam200c9b75;
  uVar5 = (uint)bRam200c9b74;
  func_0x0c06b0e8(4,0x2c68f27e,0x2c68a8b2,0x2c690ef9,uVar5,uVar4);
  if (bRam200c9b74 == 0) {
    bRam200c9b75 = 1;
    func_0x0c3dcab4(0x2c68f2b8,0,3);
  }
  func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c69118a,uVar5,uVar4);
  if (param_2 == 0) {
    uVar1 = 3;
    uVar3 = 0x2c68e00b;
  }
  else {
    func_0x0c1c2cf2(param_2);
    func_0x0c1bc880(param_2);
    uVar1 = FUN_0c1f7be0(param_2);
    uVar3 = func_0x0c0645e0(0x2c68f2c8);
    uVar5 = 0;
    uRam200c9d24 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_2,uVar3,1,0,0);
    FUN_0c1f01a2(uRam200c9d24,0xffffffff);
    iRam200c9974 = func_0x0c3be8b4(uVar1);
    *(undefined1 *)(iRam200c9974 + 0x5b) = 0;
    func_0x0c3bea8c(iRam200c9974,0);
    puRam200c9934 = &UNK_0c27edf5;
    uRam200c9948 = 0;
    puRam200c9938 = &UNK_0c27b1cd;
    puRam200c993c = &UNK_0c27e595;
    func_0x0c3be8d0(iRam200c9974);
    puRam200c9954 = &UNK_0c27eaa5;
    uRam200c9968 = 0;
    puRam200c9958 = &UNK_0c27b00d;
    puRam200c995c = &UNK_0c27ea31;
    func_0x0c3be8d0(iRam200c9974);
    func_0x0c3bf400(iRam200c9974);
    iVar2 = func_0x0c3be964(iRam200c9974);
    func_0x0c1bafe2(iVar2,5,0,0xfffffffc);
    *(undefined4 *)(iVar2 + 0x24) = 0xc000c;
    func_0x0c3c844c(iVar2);
    func_0x0c3c857e(iVar2,0);
    func_0x0c1c1158(iRam200c9974,&UNK_0c27ae99,0);
    uVar1 = 4;
    uVar3 = 0x2c68f2d8;
  }
  func_0x0c06b0e8(uVar1,uVar3,0x2c68a8b2,0x2c69118a,uVar5,uVar4);
  return;
}


