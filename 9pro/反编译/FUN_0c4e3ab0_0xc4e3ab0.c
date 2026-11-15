//  @ 0xc4e3ab0  (thumb)

undefined4 FUN_0c4e3ab0(undefined1 *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  uVar7 = param_2;
  puVar6 = param_1;
  func_0x0c4e4dc0(0x2c7bc98c,0x2c7bc754,0x2c7bc738,0x2c7bdbe4,0x2ce,param_2,param_1);
  if (cRam200ee9b2 != '\0') {
    puVar6 = (undefined1 *)(uint)(byte)param_1[1];
    func_0x0c4e4dc0(0x2c7bd7ac,0x2c7bc754,0x2c7bc738,0x2c7bdbe4,0x2d1,*param_1,puVar6);
    cRam200ee9b2 = '\0';
    uRam200ee9fc = param_2;
    uVar2 = func_0x0c4e3a98();
    func_0x0c4349c0(uVar2,0,0x800);
    uVar2 = func_0x0c4e3a98();
    func_0x0c4349f0(uVar2,param_1,param_2);
    iVar3 = func_0x0c4fa272(param_1 + 6);
    uRam200eea00 = iVar3 + 10;
    uVar7 = uRam200eea00;
    func_0x0c4e4dc0(0x2c7bd7e0,0x2c7bc754,0x2c7bc738,0x2c7bdbe4,0x2d7,uRam200eea00);
    if (uRam200eea00 != uRam200ee9fc) {
      return 0;
    }
  }
  if (uRam200ee9fc < uRam200eea00) {
    func_0x0c4e4dc0(0x2c7bd80c,0x2c7bc754,0x2c7bc738,0x2c7bdbe4,0x2e1,uVar7,puVar6);
    iVar3 = func_0x0c4e3a98();
    func_0x0c4349f0(uRam200ee9fc + iVar3,param_1,param_2);
    uVar2 = func_0x0c4e3a98();
    func_0x0c4e4dc0(0x2c7bd83c,0x2c7bc754,0x2c7bc738,0x2c7bdbe4,0x2e3,uVar2);
    func_0x0c4e4dc0(0x2c7bd864,0x2c7bc754,0x2c7bc738,0x2c7bdbe4,0x2e4,param_1);
    uRam200ee9fc = param_2 + uRam200ee9fc;
    uVar7 = uRam200ee9fc;
    func_0x0c4e4dc0(0x2c7bd888,0x2c7bc754,0x2c7bc738,0x2c7bdbe4,0x2e6,uRam200ee9fc);
    if (uRam200ee9fc < uRam200eea00) {
      func_0x0c4e4dc0(0x2c7bd8b4,0x2c7bc754,0x2c7bc738,0x2c7bdbe4,0x2e8,uVar7);
      return 0;
    }
  }
  func_0x0c4e4dc0(0x2c7bd8e0,0x2c7bc754,0x2c7bc738,0x2c7bdbe4,0x2ed,uVar7,puVar6);
  iStack_14 = func_0x0c4e3a98();
  iStack_14 = iStack_14 + 10;
  func_0x0c4e4dc0(0x2c7bd90c,0x2c7bc754,0x2c7bc738,0x2c7bdbe4,0x2f0,iStack_14);
  puStack_30 = (undefined4 *)0x0;
  iStack_18 = func_0x0c4e424c(iStack_14,0x2c,&puStack_30);
  func_0x0c4e4dc0(0x2c7bd934,0x2c7bc754,0x2c7bc738,0x2c7bdbe4,0x2f3,iStack_18);
  uStack_c = 0;
  uStack_1c = puStack_30[3];
  func_0x0c4e4dc0(0x2c7bd960,0x2c7bc754,0x2c7bc738,0x2c7bdbe4,0x2f6,uStack_1c);
  uStack_20 = puStack_30[4];
  func_0x0c4e4dc0(0x2c7bd990,0x2c7bc754,0x2c7bc738,0x2c7bdbe4,0x2f8,uStack_20);
  func_0x0c4e7660(&UNK_0c281d81);
  cVar1 = FUN_0c4e3620(uStack_1c,uStack_20);
  if (cVar1 == '\x01') {
    iStack_24 = func_0x0c4e3aa4();
    func_0x0c4349c0(iStack_24,0,0x400);
    iStack_34 = 0x400;
    iVar3 = func_0x0c434888(*puStack_30);
    iVar4 = func_0x0c434888(puStack_30[1]);
    iVar5 = func_0x0c434888(puStack_30[2]);
    iStack_28 = iVar5 + iVar3 + iVar4 + 3;
    func_0x0c4e4dc0(0x2c7bd9c0,0x2c7bc754,0x2c7bc738,0x2c7bdbe4,0x307,iStack_28);
    iStack_2c = iStack_28 + 10;
    uVar2 = func_0x0c4e3a98();
    func_0x0c4349f0(iStack_24,uVar2,iStack_2c);
    FUN_0c4e3724(uStack_1c,iStack_2c + iStack_24,&iStack_34);
    func_0x0c4e4dc0(0x2c7bd9f4,0x2c7bc754,0x2c7bc738,0x2c7bdbe4,0x30e,iStack_34,
                    iStack_2c + iStack_24);
    func_0x0c4fa29e(iStack_24 + 6,iStack_28 + iStack_34);
    func_0x0c4e4dc0(0x2c7bda20,0x2c7bc754,0x2c7bc738,0x2c7bdbe4,0x311,iStack_24 + 10);
    FUN_0c4e3478(iStack_24,iStack_2c + iStack_34);
  }
  else {
    uStack_c = 0x34;
  }
  if (puStack_30 != (undefined4 *)0x0) {
    for (iStack_10 = 0; iStack_10 < iStack_18; iStack_10 = iStack_10 + 1) {
      if (puStack_30[iStack_10] != 0) {
        func_0x0c4e4daa(puStack_30[iStack_10]);
      }
    }
    func_0x0c4e4daa(puStack_30);
  }
  return uStack_c;
}


