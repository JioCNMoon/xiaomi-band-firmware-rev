// FUN_0c639b60 @ 0xc639b60  (thumb)

void FUN_0c639b60(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_80;
  undefined8 *puStack_7c;
  undefined4 *puStack_78;
  undefined *puStack_74;
  undefined4 uStack_70;
  undefined8 *puStack_6c;
  undefined *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_28;
  undefined8 uStack_20;
  
  piVar1 = (int *)(param_1 + 0x230);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc51894,0x2cc4e0d8,0x2cdc917c);
    return;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x2b0);
  *(undefined4 *)(param_1 + 0x2b0) = param_2;
  func_0x0c596140(param_1 + 0x378,(undefined4 *)(param_1 + 0x2b0));
  uStack_30 = 0xf;
  uStack_38 = 0x10000000e;
  uStack_80 = 1;
  uStack_28 = 2;
  uStack_20 = FUN_0ca9d338(param_2);
  puStack_7c = &uStack_38;
  puStack_74 = &UNK_0c63b405;
  puStack_78 = &uStack_80;
  uStack_70 = uVar3;
  iVar2 = (**(code **)(*piVar1 + 0x28))(&puStack_78);
  if (iVar2 != 0) {
    FUN_0ca4ef40(3,0,0x2cc51bd8,0x2cc4e0d8,0x2cdc917c,iVar2);
  }
  puStack_40 = &uStack_60;
  uStack_48 = 3;
  uStack_44 = 1;
  uStack_64 = 0;
  uStack_60 = uRam2cdc9618;
  uStack_5c = uRam2cdc961c;
  uStack_58 = uRam2cdc9620;
  uStack_54 = uRam2cdc9624;
  puStack_6c = &uStack_50;
  uStack_50 = 0x60000000e;
  puStack_68 = &UNK_0c63b9f5;
  iVar2 = (**(code **)(*piVar1 + 0x3c))(&puStack_6c);
  if (iVar2 == 0) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc51c10,0x2cc4e0d8,0x2cdc917c,iVar2);
  return;
}


