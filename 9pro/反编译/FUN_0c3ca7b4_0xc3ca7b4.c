// FUN_0c3ca7b4 @ 0xc3ca7b4  (thumb)

int FUN_0c3ca7b4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c3c7498(*(undefined2 *)((int)param_1 + 6));
  if (iVar1 == 0) {
    return 0;
  }
  bRam200adb18 = *(byte *)(param_1 + 2);
  if (10 < bRam200adb18 - 1) {
    bRam200adb18 = 10;
  }
  if (param_1[1] == 0) {
    if (param_1[4] == 0) {
      FUN_0c06b0e8(3,0x2c74ef38,0x2c64c861,0x2c7507ab);
      bRam200adb18 = 10;
      return iVar1;
    }
    uStack_44 = *param_1;
    iStack_40 = param_1[1];
    uStack_3c = param_1[2];
    uStack_38 = param_1[3];
    uStack_34 = param_1[4];
    uStack_30 = param_1[5];
    uStack_2c = param_1[6];
    uStack_28 = param_1[7];
    uStack_24 = param_1[8];
    uStack_20 = param_1[9];
    uStack_1c = param_1[10];
    FUN_0c3c6afc(param_1[4],&uStack_44);
    puVar5 = &uStack_24;
    puVar4 = &uStack_30;
    iVar2 = iStack_40;
    uVar3 = uStack_38;
  }
  else {
    puVar5 = param_1 + 8;
    puVar4 = param_1 + 5;
    iVar2 = param_1[1];
    uVar3 = param_1[3];
  }
  lcd_recover_error_pin_init(iVar2,uVar3,puVar4,puVar5);
  FUN_0c3c6a58();
  bRam200adb18 = 10;
  return iVar1;
}


