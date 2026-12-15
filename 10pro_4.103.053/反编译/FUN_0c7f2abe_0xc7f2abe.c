// FUN_0c7f2abe @ 0xc7f2abe  (thumb)

void FUN_0c7f2abe(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_28;
  undefined8 uStack_20;
  
  uStack_40 = param_4;
  func_0x0c596e18(&uStack_38,0,0x20);
  iVar1 = FUN_0c925c80();
  uStack_34 = *(undefined4 *)(iVar1 + 0x34);
  iVar1 = FUN_0c925c80();
  uStack_30 = *(undefined4 *)(iVar1 + 0x44);
  uStack_28 = 2;
  uStack_20 = FUN_0ca9d318(param_1);
  puStack_3c = &uStack_38;
  iVar1 = (**(code **)(iRam20113d40 + 0x24))(uRam20113d44,uStack_38,uStack_34,uStack_30);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(iRam20113d40 + 0x1c))(uRam20113d44,&uStack_40);
    FUN_0ca4ef40(6,0,0x2cca6664,0x2cca65c0,0x2cde95fc,uVar2);
  }
  return;
}


