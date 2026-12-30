// FUN_0c51f9c4 @ 0xc51f9c4  (thumb)

void FUN_0c51f9c4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_48 [8];
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_28;
  undefined8 uStack_20;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    readjust_scroll(acStack_48,7);
    if (acStack_48[0] == '\0') {
      FUN_0c130d20(6,0x2cbc6414,0x2cbc5fe8,0x2cd2da64);
      return;
    }
    iVar3 = *(int *)(param_1 + 0x18);
    FUN_0c130d20(6,0x2cbc642c,0x2cbc5fe8,0x2cd2da64,*(undefined1 *)(iVar3 + 8));
    if (*(byte *)(iVar3 + 8) - 0x46 < 0x1f) {
      uStack_40 = 1;
      func_0x0c4c8980(&uStack_38,0,0x20);
      iVar1 = FUN_0c603830();
      uStack_34 = *(undefined4 *)(iVar1 + 0x34);
      iVar1 = FUN_0c603830();
      uStack_30 = *(undefined4 *)(iVar1 + 0x50);
      uStack_28 = 2;
      uStack_20 = FUN_0c67ddb8(*(undefined1 *)(iVar3 + 8));
      puStack_3c = &uStack_38;
      iVar3 = (**(code **)(iRam20118cb8 + 0x24))(uRam20118cbc,uStack_38,uStack_34,uStack_30);
      if (iVar3 != 0) {
        uVar2 = (**(code **)(iRam20118cb8 + 0x1c))(uRam20118cbc,&uStack_40);
        FUN_0c130d20(6,0x2cbc63a0,0x2cbc5fe8,0x2cd2da64,uVar2);
      }
    }
  }
  return;
}


