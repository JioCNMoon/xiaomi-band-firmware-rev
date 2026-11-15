//  @ 0xc3c9654  (thumb)

void FUN_0c3c9654(int param_1,undefined2 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 auStack_2b0 [4];
  int iStack_2a8;
  byte bStack_2a4;
  undefined1 uStack_2a3;
  undefined2 uStack_2a2;
  undefined2 auStack_210 [4];
  undefined1 uStack_208;
  undefined4 uStack_170;
  undefined1 auStack_168 [332];
  
  if ((puRam200c9078 != (undefined4 *)0x0) && (iVar2 = (*(code *)*puRam200c9078)(), iVar2 == 0)) {
    return;
  }
  if ((puRam200c9078 != (undefined4 *)0x0) && (iVar2 = (*(code *)puRam200c9078[2])(), iVar2 == 0)) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x2c750741);
  uVar5 = (uint)bVar1;
  uVar6 = uVar5;
  func_0x0c06b0e8(6,0x2c74e8e1,0x2c74e89e,0x2c750afe,uVar5);
  iVar2 = func_0x0c2ea4c8();
  if (iVar2 == 2) {
    func_0x0c4349c0(&uStack_170,0,0x150);
    uStack_170 = 0x190017;
    func_0x0c4349c0(auStack_210,0);
    auStack_210[0] = 0xc;
    uStack_208 = 1;
    func_0x0c4349f0(auStack_168,auStack_210);
    if (uVar5 == 0xff) {
      uStack_170._0_2_ = CONCAT11(2,(undefined1)uStack_170);
    }
    else {
      iVar2 = (*(code *)puRam200c9078[1])();
      if (iVar2 == 0) {
        uVar3 = 3;
        uVar4 = 0x2c74e96a;
        goto LAB_0c3c969a;
      }
      func_0x0c4349c0(auStack_2b0,0,0xa0);
      if (uVar5 != 3) {
        param_2 = 0;
      }
      func_0x0c06b0e8(6,0x2c74e98d,0x2c74e89e,0x2c750afe,iVar2);
      uStack_170._0_2_ = CONCAT11(5,(undefined1)uStack_170);
      uStack_170 = CONCAT22(0x19,(undefined2)uStack_170);
      auStack_2b0[0] = 4;
      iStack_2a8 = iVar2;
      bStack_2a4 = bVar1;
      uStack_2a3 = uVar5 == 3;
      uStack_2a2 = param_2;
      func_0x0c4349f0(auStack_168,auStack_2b0,0xa0);
    }
    func_0x0c44f53e(&uStack_170);
  }
  else {
    uVar3 = 6;
    uVar4 = 0x2c74e942;
LAB_0c3c969a:
    func_0x0c06b0e8(uVar3,uVar4,0x2c74e89e,0x2c750afe,uVar6);
  }
  return;
}


