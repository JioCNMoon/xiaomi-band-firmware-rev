// FUN_0c6d8ad0 @ 0xc6d8ad0  (thumb)

void FUN_0c6d8ad0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar4 = FUN_0c914eb8();
  if (iVar4 == 0) {
    return;
  }
  if (iRam20109408 == 0) {
    uStack_24 = uRam2cdd2d78;
    uStack_20 = uRam2cdd2d7c;
    uStack_1c = uRam2cdd2d80;
    iVar4 = FUN_0c5f5674(&uStack_24,0);
    uVar3 = uRam2cdd2cf4;
    uVar2 = uRam2cdd2cf0;
    uVar1 = uRam2cdd2cec;
    iRam20109408 = iVar4;
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x44) = uRam2cdd2ce8;
      *(undefined4 *)(iVar4 + 0x48) = uVar1;
      *(undefined4 *)(iVar4 + 0x4c) = uVar2;
      *(undefined4 *)(iVar4 + 0x50) = uVar3;
      uVar3 = uRam2cdd2d04;
      uVar2 = uRam2cdd2d00;
      uVar1 = uRam2cdd2cfc;
      *(undefined4 *)(iVar4 + 0x54) = uRam2cdd2cf8;
      *(undefined4 *)(iVar4 + 0x58) = uVar1;
      *(undefined4 *)(iVar4 + 0x5c) = uVar2;
      *(undefined4 *)(iVar4 + 0x60) = uVar3;
      uVar3 = uRam2cdd2d14;
      uVar2 = uRam2cdd2d10;
      uVar1 = uRam2cdd2d0c;
      *(undefined4 *)(iVar4 + 100) = uRam2cdd2d08;
      *(undefined4 *)(iVar4 + 0x68) = uVar1;
      *(undefined4 *)(iVar4 + 0x6c) = uVar2;
      *(undefined4 *)(iVar4 + 0x70) = uVar3;
      *(undefined4 *)(iVar4 + 0x74) = uRam2cdd2d18;
      *(undefined **)(iVar4 + 0x1c) = &UNK_0c6d9771;
      *(undefined **)(iVar4 + 0x20) = &UNK_0c6d9761;
      *(undefined **)(iVar4 + 0x30) = &UNK_0c6d9741;
      *(undefined **)(iVar4 + 0x34) = &UNK_0c6d971d;
      *(undefined **)(iVar4 + 0x38) = &UNK_0c6d96f9;
      *(undefined **)(iVar4 + 0x3c) = &UNK_0c6d95d1;
      *(undefined **)(iVar4 + 0x24) = &UNK_0c6d9751;
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc6f564,0x2cc6f468,0x2cdd2d68);
  }
  return;
}


