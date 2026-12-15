// FUN_0c86d280 @ 0xc86d280  (thumb)

undefined4 FUN_0c86d280(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)(iRam200eb21c + 0x58))();
  uVar4 = param_1;
  if (iVar1 == 0) {
    iVar1 = FUN_0c8fcc64(0,param_1);
    uVar3 = 0;
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0x14);
    if (uVar2 != 0) {
      uVar4 = 0;
    }
    uVar3 = uVar2 >> 0x10;
    if (uVar2 == 0) {
      uVar3 = 0;
    }
    iVar1 = FUN_0c8fcc64(uVar3,uVar4);
  }
  if (iVar1 != 0) {
    FUN_0c8fcc2c(uVar3,uVar4);
    return 0;
  }
  uRam20116910 = 0x6e;
  iVar1 = (**(code **)(iRam200eb21c + 0x58))(param_1);
  if (iVar1 == 0) {
    uRam20116914 = 0;
  }
  else {
    uRam20116914 = *(undefined4 *)(iVar1 + 0x14);
  }
  FUN_0c86d168(0x20116910);
  return 1;
}


