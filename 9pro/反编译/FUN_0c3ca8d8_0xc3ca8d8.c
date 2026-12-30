// FUN_0c3ca8d8 @ 0xc3ca8d8  (thumb)

int FUN_0c3ca8d8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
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
  iVar6 = param_1[1];
  if (iVar6 == 0) {
    if (param_1[4] == 0) {
      FUN_0c06b0e8(3,0x2c74ef38,0x2c64c861,0x2c750b48);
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
    iVar6 = iStack_40;
    iVar2 = FUN_0c3c8748(iStack_40);
    if (iVar2 == 0) {
      return iVar1;
    }
    puVar5 = &uStack_24;
    puVar4 = &uStack_30;
    uVar3 = uStack_38;
  }
  else {
    iVar2 = FUN_0c3c8748(iVar6);
    if (iVar2 == 0) {
      return iVar1;
    }
    puVar5 = param_1 + 8;
    puVar4 = param_1 + 5;
    uVar3 = param_1[3];
  }
  lcd_recover_error_pin_init(iVar6,uVar3,puVar4,puVar5);
  FUN_0c3c6a58();
  FUN_0c3c6a58();
  return iVar1;
}


