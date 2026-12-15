// FUN_0c86d3a8 @ 0xc86d3a8  (thumb)

undefined4 FUN_0c86d3a8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar5 = (uint)*(ushort *)(param_1 + 6);
  iVar3 = *(int *)(param_1 + 0x10);
  if ((((*(int *)(param_1 + 4) == 0) && (iVar3 != 0)) &&
      (iVar1 = (**(code **)(iRam200eb21c + 0x58))(iVar3), iVar1 != 0)) &&
     (*(uint *)(iVar1 + 0x14) != 0)) {
    uVar5 = *(uint *)(iVar1 + 0x14) >> 0x10;
    iVar3 = 0;
  }
  iVar1 = FUN_0c8fcc64(uVar5,iVar3);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      if (*(int *)(param_1 + 0x10) == 0) {
        FUN_0ca4ef40(3,0,0x2ccc0718,0x2cbbdb48,0x2cdf9984);
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0xc);
        uStack_30 = *(undefined4 *)(param_1 + 0x14);
        uStack_2c = *(undefined4 *)(param_1 + 0x18);
        uStack_28 = *(undefined4 *)(param_1 + 0x1c);
        uStack_24 = *(undefined4 *)(param_1 + 0x20);
        uStack_20 = *(undefined4 *)(param_1 + 0x24);
        uStack_1c = *(undefined4 *)(param_1 + 0x28);
        iVar3 = (**(code **)(iRam200eb21c + 0x58))(*(int *)(param_1 + 0x10));
        uVar4 = 0;
        if (iVar3 != 0) {
          uVar4 = *(undefined4 *)(iVar3 + 0x14);
        }
        FUN_0c86bb68(uVar4,uVar2,&uStack_30,&uStack_24);
      }
    }
    else {
      FUN_0c86bb68(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),param_1 + 0x14,
                   param_1 + 0x20);
    }
    return 1;
  }
  FUN_0c8fcc2c(uVar5,iVar3);
  return 0;
}


