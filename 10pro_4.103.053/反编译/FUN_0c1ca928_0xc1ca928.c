// FUN_0c1ca928 @ 0xc1ca928  (thumb)

void FUN_0c1ca928(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_4;
  
  if (iRam200fde58 == 0) {
    uStack_4 = 0x2cd76e58;
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(6,0,0x2cbc3820,&puStack_24);
    }
    return;
  }
  if (*(char *)(param_1 + 0x88) == '\0') {
    uVar1 = FUN_0ca45ac8();
    FUN_0ca6655c(uVar1,0x67);
    iRam200fde64 = FUN_0c34b30c();
    if (iRam200fde64 == 0) goto LAB_0c1caa1c;
    uRam200fde60 = FUN_0c34abd0(iRam200fde64,0x2cd76ea8);
    iVar2 = FUN_0c34ad0c(iRam200fde64);
    iVar3 = iRam200fde64;
    if (iVar2 == 4) {
      FUN_0c369120(iRam200fde64);
      FUN_0c36c594(iVar3);
      FUN_0c36d0b8(iVar3);
      FUN_0c36a208(iVar3);
      FUN_0c36b2f8(iVar3);
      FUN_0c36daa4(iVar3);
      uRam200fde5d = 1;
    }
  }
  while( true ) {
    iStack_20 = FUN_0c281114(iRam200fde58,param_1,&UNK_0c1caba1);
    if (iStack_20 != 0) {
      FUN_0ca4ef40(6,0,0x2cbc3874,0x2cd76e2c);
      FUN_0c27b90c(iRam200fde58);
      FUN_0ca57f88(iRam200fde58);
      iRam200fde58 = 0;
      return;
    }
    *(int *)(param_1 + 0x68) = param_1;
    FUN_0c279b1c(param_1 + 0x78);
    FUN_0c278684(iRam200fde58,0);
    if (iRam200fde58 == 0) break;
    param_1 = FUN_0c27b90c();
    if (param_1 == 0) {
      FUN_0ca57f88(iRam200fde58);
      iRam200fde58 = 0;
      return;
    }
    FUN_0ca3dfe4(0x2cbc3894,0x86c,0);
LAB_0c1caa1c:
    FUN_0ca4ef40(6,0,0x2cbc3850);
  }
  return;
}


