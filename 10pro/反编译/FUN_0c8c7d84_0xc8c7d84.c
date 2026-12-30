// FUN_0c8c7d84 @ 0xc8c7d84  (thumb)

void FUN_0c8c7d84(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_0c965904(param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    FUN_0c8f8d68(param_1 + 0x228,0x48,0,2,param_4);
    return;
  }
  iVar1 = FUN_0c965938(param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_0c96fbec(param_2);
    uVar3 = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 4),uVar2);
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    *(uint *)(param_1 + 0x68) = uVar3;
    FUN_0c8f8d68(param_1 + 0x228,0x48,uVar3,0,param_4);
    return;
  }
  uVar2 = FUN_0c96fbec(param_2);
  *(undefined4 *)(param_1 + 0x68) = uVar2;
  FUN_0c8f8d68(param_1 + 0x228,0x48,uVar2,1,param_4);
  return;
}


