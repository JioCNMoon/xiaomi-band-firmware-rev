//  @ 0xc0f1cdc  (thumb)

undefined4 FUN_0c0f1cdc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_14;
  
  uVar1 = func_0x0c3451e0(*(undefined4 *)(param_1 + 0x2c));
  func_0x0c06b0e8(6,0x2c647b05,0x2c7439c5,0x2c64a38f,uVar1);
  iVar3 = iRam200bad98;
  if (iRam200bad98 == 0) {
    uVar1 = 0x2c641b8f;
    func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649803,0x2c641b8f);
  }
  else {
    iVar2 = FUN_0c0f1b90(*(undefined4 *)(param_1 + 0x2c),&uStack_14);
    if ((iVar2 == 0) && (iVar3 = (**(code **)(iVar3 + 8))(uStack_14), iVar3 == 0)) {
      return 0;
    }
  }
  func_0x0c06b0e8(3,0x2c647b25,0x2c7439c5,0x2c64a38f,uVar1);
  return 0xffffffff;
}


