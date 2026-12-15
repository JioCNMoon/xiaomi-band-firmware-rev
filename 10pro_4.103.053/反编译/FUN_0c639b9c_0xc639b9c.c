// FUN_0c639b9c @ 0xc639b9c  (thumb)

void FUN_0c639b9c(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 **ppuStack_58;
  undefined *puStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 **ppuStack_38;
  undefined8 uStack_30;
  
  piVar2 = (int *)(param_3 + 0x230);
  if ((piVar2 != (int *)0x0) && (iVar4 = *piVar2, iVar4 != 0)) {
    bVar1 = *(byte *)(param_3 + 0x2a2);
    if (bVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2cc51a90,0x2cc4e0d8,0x2cdc91e8);
      uStack_48 = 7;
      uStack_44 = 2;
      uStack_30 = 0x3ff0000000000000;
      puStack_64 = (undefined4 *)0x1;
      puStack_54 = &UNK_0c63b339;
      puStack_60 = &uStack_48;
      ppuStack_58 = &puStack_64;
      uStack_40 = 0xb;
      ppuStack_38 = (undefined4 **)CONCAT31(ppuStack_38._1_3_,2);
      uStack_50 = (uint)bVar1;
      (**(code **)(*piVar2 + 0x28))(&ppuStack_58);
      iVar4 = *piVar2;
    }
    uStack_40 = 8;
    uStack_3c = 1;
    ppuStack_58 = (undefined4 **)CONCAT31(ppuStack_58._1_3_,2);
    uStack_48 = 7;
    uStack_44 = 2;
    iVar3 = FUN_0ca9d8f0(*(undefined4 *)(param_3 + 0x298),*(undefined4 *)(param_3 + 0x29c),param_1,
                         param_2);
    if (iVar3 == 0) {
      uStack_4c = 0;
    }
    else {
      uStack_4c = 0x3ff00000;
    }
    uStack_50 = 0;
    puStack_60 = (undefined4 *)&UNK_0c63b9f5;
    uStack_5c = 0;
    puStack_64 = &uStack_48;
    ppuStack_38 = &ppuStack_58;
    iVar4 = (**(code **)(iVar4 + 0x3c))(&puStack_64);
    if (iVar4 != 0) {
      FUN_0ca4ef40(3,0,0x2cc51ac0,0x2cc4e0d8,0x2cdc91e8,iVar4);
    }
    *(undefined4 *)(param_3 + 0x298) = param_1;
    *(undefined4 *)(param_3 + 0x29c) = param_2;
    func_0x0c596140(param_3 + 0x338,(undefined4 *)(param_3 + 0x298));
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc51894,0x2cc4e0d8,0x2cdc91e8);
  return;
}


