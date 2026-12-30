// FUN_0c47b854 @ 0xc47b854  (thumb)

void FUN_0c47b854(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_4ac [4];
  undefined4 uStack_4a8;
  undefined1 uStack_4a4;
  undefined4 auStack_4a0 [2];
  undefined4 auStack_496 [253];
  undefined1 auStack_a0 [10];
  undefined1 auStack_96 [130];
  undefined *puStack_14;
  
  func_0x0c4349c0(auStack_4ac,0);
  uStack_4a4 = (undefined1)param_1;
  uStack_4a8 = uRam200cb77c;
  if (param_1 == 0) {
    auStack_4a0[0] = 0x2c6e4585;
    puStack_14 = &UNK_0c2a7e51;
    func_0x0c4349c0(auStack_96,0,0x80);
    iVar1 = quinticOut();
    if ((iVar1 == 0) || (iVar2 = FUN_0c220eb4(), iVar2 == 0)) {
LAB_0c47b892:
      FUN_0c06b0e8(3,0x2c79c138,0x2c69cf80,0x2c79ec02);
      return;
    }
    uVar3 = FUN_0c220eb4(iVar1);
    puVar4 = auStack_496;
  }
  else {
    if (param_1 != 0x28) {
      if (param_1 == 6) {
        uRam200a405e = 1;
      }
      goto LAB_0c47b8c0;
    }
    func_0x0c4349c0(auStack_a0,0,0x80);
    iVar1 = quinticOut();
    if ((iVar1 == 0) || (iVar2 = FUN_0c220eb4(), iVar2 == 0)) goto LAB_0c47b892;
    uVar3 = FUN_0c220eb4(iVar1);
    puVar4 = auStack_4a0;
  }
  func_0x0c4349f0(puVar4,iVar1,uVar3);
LAB_0c47b8c0:
  FUN_0c3c870c(auStack_4ac);
  return;
}


