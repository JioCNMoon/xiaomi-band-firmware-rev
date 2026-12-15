// FUN_0c63c060 @ 0xc63c060  (thumb)

void FUN_0c63c060(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 **ppuStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 **ppuStack_38;
  undefined8 uStack_30;
  
  if ((param_3 != (int *)0x0) && (iVar3 = *param_3, iVar3 != 0)) {
    bVar1 = *(byte *)((int)param_3 + 0x72);
    if (bVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2cc51a90,0x2cc4e0d8,0x2cdc91e8);
      uStack_48 = 7;
      uStack_44 = 2;
      uStack_30 = 0x3ff0000000000000;
      puStack_64 = (undefined4 *)0x1;
      uStack_54 = 0xc63b339;
      puStack_60 = &uStack_48;
      ppuStack_58 = &puStack_64;
      uStack_40 = 0xb;
      ppuStack_38 = (undefined4 **)CONCAT31(ppuStack_38._1_3_,2);
      uStack_50 = (uint)bVar1;
      (**(code **)(*param_3 + 0x28))(&ppuStack_58);
      iVar3 = *param_3;
    }
    uStack_40 = 8;
    uStack_3c = 1;
    ppuStack_58 = (undefined4 **)CONCAT31(ppuStack_58._1_3_,2);
    uStack_48 = 7;
    uStack_44 = 2;
    iVar2 = FUN_0ca9d8f0(param_3[0x1a],param_3[0x1b],param_1,param_2);
    if (iVar2 == 0) {
      uStack_4c = 0;
    }
    else {
      uStack_4c = 0x3ff00000;
    }
    uStack_50 = 0;
    puStack_60 = (undefined4 *)0xc63b9f5;
    uStack_5c = 0;
    puStack_64 = &uStack_48;
    ppuStack_38 = &ppuStack_58;
    iVar3 = (**(code **)(iVar3 + 0x3c))(&puStack_64);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2cc51ac0,0x2cc4e0d8,0x2cdc91e8,iVar3);
    }
    param_3[0x1a] = param_1;
    param_3[0x1b] = param_2;
    func_0x0c596140(param_3 + 0x42,param_3 + 0x1a);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc51894,0x2cc4e0d8,0x2cdc91e8);
  return;
}


