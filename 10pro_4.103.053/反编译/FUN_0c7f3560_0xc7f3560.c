// FUN_0c7f3560 @ 0xc7f3560  (thumb)

void FUN_0c7f3560(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_e0 [8];
  undefined1 uStack_d8;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_28;
  undefined8 uStack_20;
  
  uVar3 = *param_1 & 0xffff;
  FUN_0ca4ef40(6,0,0x2cca6f20,0x2cca65c0,0x2cde960c,uVar3);
  iVar2 = iRam20113b44;
  if (uVar3 < 0x1f) {
    FUN_0ca4ef40(6,0,0x2cca6f84,0x2cca65c0,0x2cde95fc,iRam20113b44);
    if (iVar2 - 0x1eU < 0xd3) {
      uStack_40 = 1;
      func_0x0c596e18(&uStack_38,0,0x20);
      iVar1 = FUN_0c925c80();
      uStack_34 = *(undefined4 *)(iVar1 + 0x34);
      iVar1 = FUN_0c925c80();
      uStack_30 = *(undefined4 *)(iVar1 + 0x44);
      uStack_28 = 2;
      uStack_20 = FUN_0ca9d318(iVar2);
      puStack_3c = &uStack_38;
      iVar2 = (**(code **)(iRam20113d40 + 0x24))(uRam20113d44,uStack_38,uStack_34,uStack_30);
      if (iVar2 != 0) {
        uStack_44 = (**(code **)(iRam20113d40 + 0x1c))(uRam20113d44,&uStack_40);
        uStack_48 = 0x2cde95fc;
        FUN_0ca4ef40(6,0,0x2cca6664,0x2cca65c0);
      }
      return;
    }
  }
  else {
    func_0x0c596e18(auStack_e0,0,200);
    auStack_e0[0] = 2;
    uStack_d8 = 1;
    FUN_0c903338(auStack_e0);
    if (iRam20113d34 == 0) {
      FUN_0ca4ef40(6,0,0x2cca6f5c,0x2cca65c0,0x2cde95a0,uVar3);
      iRam20113d34 = FUN_0c8ee548(0x2cd80e48,0,&UNK_0c7f36c1,uVar3);
    }
  }
  return;
}


