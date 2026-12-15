// FUN_0c63c190 @ 0xc63c190  (thumb)

void FUN_0c63c190(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_84;
  undefined8 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 uStack_40;
  undefined8 uStack_38;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc51894,0x2cc4e0d8,0x2cdc91b4);
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x1c);
  uVar5 = (uint)*(byte *)((int)param_1 + 0x71);
  if (bVar1 == param_2) {
    if (uVar5 == param_3) {
      return;
    }
    *(char *)((int)param_1 + 0x71) = (char)param_3;
    func_0x0c596140(param_1 + 0x42,param_1 + 0x1a);
    uStack_70 = 0x100000007;
    uStack_60 = 2;
    uStack_68 = 10;
    uStack_58 = FUN_0ca9d318(param_3);
    uStack_84 = 1;
    uVar3 = 0x2cc80710;
    uVar4 = 0x2cc3f21c;
    param_2 = (uint)bVar1;
  }
  else {
    *(char *)(param_1 + 0x1c) = (char)param_2;
    *(char *)((int)param_1 + 0x71) = (char)param_3;
    func_0x0c596140(param_1 + 0x42,param_1 + 0x1a);
    uStack_70 = 0x100000007;
    uStack_68 = 1;
    uStack_60 = 2;
    uStack_58 = FUN_0ca9d318(param_2);
    if (uVar5 == param_3) {
      uVar3 = 0x2cc3f21c;
      uStack_84 = 1;
      uVar4 = 0x2cc80710;
      param_3 = uVar5;
    }
    else {
      uStack_48 = 10;
      uStack_50 = 0x100000007;
      uStack_40 = 2;
      uStack_38 = FUN_0ca9d318(param_3);
      uVar3 = 0x2cc80710;
      uStack_84 = 2;
      uVar4 = uVar3;
    }
  }
  puStack_80 = &uStack_70;
  uStack_74 = 0;
  puStack_7c = &uStack_84;
  uStack_78 = 0xc63b339;
  FUN_0ca4ef40(6,0,0x2cc51af8,0x2cc4e0d8,0x2cdc91b4,param_2,uVar4,param_3,uVar3);
  iVar2 = (**(code **)(*param_1 + 0x28))(&puStack_7c);
  if (iVar2 == 0) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc51b38,0x2cc4e0d8,0x2cdc91b4,iVar2,uVar4,param_3,uVar3);
  return;
}


