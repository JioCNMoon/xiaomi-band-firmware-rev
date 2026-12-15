// FUN_0c6d98b4 @ 0xc6d98b4  (thumb)

void FUN_0c6d98b4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam20109408 == 0) {
    uStack_24 = uRam2cdd2d78;
    uStack_20 = uRam2cdd2d7c;
    uStack_1c = uRam2cdd2d80;
    iVar1 = FUN_0c5f5674(&uStack_24,0);
    iRam20109408 = iVar1;
    if (iVar1 != 0) {
      if (param_1 != (undefined4 *)0x0) {
        uVar2 = param_1[1];
        uVar3 = param_1[2];
        uVar4 = param_1[3];
        *(undefined4 *)(iVar1 + 0x44) = *param_1;
        *(undefined4 *)(iVar1 + 0x48) = uVar2;
        *(undefined4 *)(iVar1 + 0x4c) = uVar3;
        *(undefined4 *)(iVar1 + 0x50) = uVar4;
        uVar2 = param_1[5];
        uVar3 = param_1[6];
        uVar4 = param_1[7];
        *(undefined4 *)(iVar1 + 0x54) = param_1[4];
        *(undefined4 *)(iVar1 + 0x58) = uVar2;
        *(undefined4 *)(iVar1 + 0x5c) = uVar3;
        *(undefined4 *)(iVar1 + 0x60) = uVar4;
        uVar2 = param_1[9];
        uVar3 = param_1[10];
        uVar4 = param_1[0xb];
        *(undefined4 *)(iVar1 + 100) = param_1[8];
        *(undefined4 *)(iVar1 + 0x68) = uVar2;
        *(undefined4 *)(iVar1 + 0x6c) = uVar3;
        *(undefined4 *)(iVar1 + 0x70) = uVar4;
        *(undefined4 *)(iVar1 + 0x74) = param_1[0xc];
      }
      *(undefined4 *)(iVar1 + 0x1c) = 0xc6d9771;
      *(undefined4 *)(iVar1 + 0x20) = 0xc6d9761;
      *(undefined4 *)(iVar1 + 0x30) = 0xc6d9741;
      *(undefined4 *)(iVar1 + 0x34) = 0xc6d971d;
      *(undefined4 *)(iVar1 + 0x38) = 0xc6d96f9;
      *(undefined4 *)(iVar1 + 0x3c) = 0xc6d95d1;
      *(undefined4 *)(iVar1 + 0x24) = 0xc6d9751;
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc6f564,0x2cc6f468,0x2cdd2d68);
  }
  return;
}


