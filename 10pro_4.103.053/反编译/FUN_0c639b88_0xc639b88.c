// FUN_0c639b88 @ 0xc639b88  (thumb)

void FUN_0c639b88(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uStack_84;
  undefined8 *puStack_80;
  undefined4 *puStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 uStack_40;
  undefined8 uStack_38;
  
  piVar2 = (int *)(param_1 + 0x230);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc51894,0x2cc4e0d8,0x2cdc91b4);
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x2a0);
  uVar6 = (uint)*(byte *)(param_1 + 0x2a1);
  if (bVar1 == param_2) {
    if (uVar6 == param_3) {
      return;
    }
    *(char *)(param_1 + 0x2a1) = (char)param_3;
    func_0x0c596140(param_1 + 0x338,param_1 + 0x298);
    uStack_70 = 0x100000007;
    uStack_60 = 2;
    uStack_68 = 10;
    uStack_58 = FUN_0ca9d318(param_3);
    uStack_84 = 1;
    uVar4 = 0x2cc80710;
    uVar5 = 0x2cc3f21c;
    param_2 = (uint)bVar1;
  }
  else {
    *(char *)(param_1 + 0x2a0) = (char)param_2;
    *(char *)(param_1 + 0x2a1) = (char)param_3;
    func_0x0c596140(param_1 + 0x338,param_1 + 0x298);
    uStack_70 = 0x100000007;
    uStack_68 = 1;
    uStack_60 = 2;
    uStack_58 = FUN_0ca9d318(param_2);
    if (uVar6 == param_3) {
      uVar4 = 0x2cc3f21c;
      uStack_84 = 1;
      uVar5 = 0x2cc80710;
      param_3 = uVar6;
    }
    else {
      uStack_48 = 10;
      uStack_50 = 0x100000007;
      uStack_40 = 2;
      uStack_38 = FUN_0ca9d318(param_3);
      uVar4 = 0x2cc80710;
      uStack_84 = 2;
      uVar5 = uVar4;
    }
  }
  puStack_80 = &uStack_70;
  uStack_74 = 0;
  puStack_7c = &uStack_84;
  puStack_78 = &UNK_0c63b339;
  FUN_0ca4ef40(6,0,0x2cc51af8,0x2cc4e0d8,0x2cdc91b4,param_2,uVar5,param_3,uVar4);
  iVar3 = (**(code **)(*piVar2 + 0x28))(&puStack_7c);
  if (iVar3 == 0) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc51b38,0x2cc4e0d8,0x2cdc91b4,iVar3,uVar5,param_3,uVar4);
  return;
}


