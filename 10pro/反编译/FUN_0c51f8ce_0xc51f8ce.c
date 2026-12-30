// FUN_0c51f8ce @ 0xc51f8ce  (thumb)

void FUN_0c51f8ce(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  func_0x0c4c8980(&uStack_38,0,0x20);
  iVar1 = FUN_0c603830();
  uStack_34 = *(undefined4 *)(iVar1 + 0x34);
  iVar1 = FUN_0c603830();
  uStack_30 = *(undefined4 *)(iVar1 + 0x44);
  uStack_28 = 2;
  uStack_20 = FUN_0c67ddb8(param_1);
  puStack_3c = &uStack_38;
  iVar1 = (**(code **)(iRam20118cb8 + 0x24))(uRam20118cbc,uStack_38,uStack_34,uStack_30);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(iRam20118cb8 + 0x1c))(uRam20118cbc,&uStack_40);
    FUN_0c130d20(6,0x2cbc63a0,0x2cbc5fe8,0x2cd2db20,uVar2);
  }
  return;
}


