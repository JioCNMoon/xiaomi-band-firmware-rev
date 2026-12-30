// FUN_0c52177c @ 0xc52177c  (thumb)

void FUN_0c52177c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined1 uStack_28;
  
  FUN_0c130d20(6,0x2cbc6f84,0x2cbc5fe8,0x2cd2dbb8,param_1);
  uStack_48 = 1;
  func_0x0c4c8980(&uStack_40,0,0x20);
  iVar1 = FUN_0c603830();
  uStack_3c = *(undefined4 *)(iVar1 + 0x98);
  iVar1 = FUN_0c603830();
  uStack_38 = *(undefined4 *)(iVar1 + 0xac);
  uStack_30 = 1;
  uStack_28 = (undefined1)param_1;
  puStack_44 = &uStack_40;
  iVar1 = (**(code **)(iRam20118cb8 + 0x24))(uRam20118cbc,uStack_40,uStack_3c,uStack_38);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(iRam20118cb8 + 0x1c))(uRam20118cbc,&uStack_48);
    FUN_0c130d20(6,0x2cbc63a0,0x2cbc5fe8,0x2cd2dbb8,uVar2);
  }
  return;
}


