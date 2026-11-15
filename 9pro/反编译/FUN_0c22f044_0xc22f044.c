//  @ 0xc22f044  (thumb)

void FUN_0c22f044(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_40 [4];
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_2c;
  
  func_0x0c4349c0(auStack_40,0,0x28);
  puStack_3c = &UNK_0c2ae5ad;
  puStack_38 = &UNK_0c2b498d;
  puStack_34 = &UNK_0c2aef09;
  puStack_2c = &UNK_0c2ae58d;
  uRam200cb6b8 = param_3;
  uRam200cb6bc = param_4;
  iVar1 = func_0x0c3db764(param_3,param_4,0);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a4766,0x2c79bcac);
  }
  else {
    uVar2 = func_0x0c3bdbdc(param_1);
    func_0x0c3be6bc(uVar2,1);
    func_0x0c1bea14(uVar2,0xc);
    func_0x0c1c2eea(uVar2,0x38,0);
    func_0x0c1c2efa(uVar2,4,0);
    func_0x0c434f50(uVar2,9);
    uVar3 = func_0x0c0645e0(0x2c6a19b9);
    uVar3 = func_0x0c4340b0(uVar2,uVar3,1,0);
    uVar4 = func_0x0c1c13ec();
    func_0x0c1f01a2(uVar3,uVar4);
    func_0x0c3bdbf8(uVar2,auStack_40);
    func_0x0c3c1ff2(uVar2);
  }
  return;
}


