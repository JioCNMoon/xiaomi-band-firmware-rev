//  @ 0xc2a8e38  (thumb)

void FUN_0c2a8e38(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_b0;
  undefined1 auStack_ac [8];
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined4 uStack_94;
  undefined1 uStack_8c;
  byte bStack_8b;
  undefined *puStack_88;
  undefined *puStack_84;
  
  uVar2 = (uint)bRam200cf187;
  uVar3 = (uint)bRam200cf186;
  func_0x0c06b0e8(6,0x2c6d102f,0x2c6d2a03,0x2c6d20da,uVar3,uVar2);
  if ((bRam200cf186 != 0) && (bRam200cf187 == 0)) {
    func_0x0c06b0e8(6,0x2c6d1047,0x2c6d2a03,0x2c6d2019,uVar3,uVar2);
    func_0x0c4349c0(auStack_ac,0,0x9c);
    uStack_b0 = 0x510000;
    uStack_8c = 8;
    uStack_a3 = 7;
    uStack_94 = 10;
    bStack_8b = bStack_8b | 0x82;
    uStack_a4 = 4;
    puStack_88 = &UNK_0c3272b9;
    puStack_84 = &UNK_0c327439;
    iVar1 = func_0x0c3e39b4(&uStack_b0);
    if (iVar1 == 0) {
      func_0x0c06b0e8(4,0x2c6d105f,0x2c6d2a03,0x2c6d2019,uVar3,uVar2);
    }
    else {
      FUN_0c2a8df4(1);
    }
  }
  return;
}


