// FUN_0c67cb14 @ 0xc67cb14  (thumb)

void FUN_0c67cb14(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam20107c58;
  if (iRam20107c58 != 0) {
    if (param_1 == 2) {
      uVar3 = FUN_0ca41974(0x2cc5e10c);
      *(undefined4 *)(iVar1 + 8) = uVar3;
      iVar1 = iRam20107c58;
      uVar3 = FUN_0ca41974(0x2cc5f2c8);
      iVar2 = iRam20107c58;
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
      uVar3 = FUN_0ca41974(0x2cc5e10c);
      *(undefined4 *)(iVar2 + 4) = uVar3;
      return;
    }
    if (param_1 == 3) {
      uVar3 = FUN_0ca41974(0x2cc5e128);
      *(undefined4 *)(iVar1 + 8) = uVar3;
      iVar1 = iRam20107c58;
      uVar3 = FUN_0ca41974(0x2cc5f2e8);
      iVar2 = iRam20107c58;
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
      uVar3 = FUN_0ca41974(0x2cc5e128);
      *(undefined4 *)(iVar2 + 4) = uVar3;
      return;
    }
    if (param_1 == 1) {
      uVar3 = FUN_0ca41974(0x2cc5e0f8);
      *(undefined4 *)(iVar1 + 8) = uVar3;
      iVar1 = iRam20107c58;
      uVar3 = FUN_0ca41974(0x2cc5f2ac);
      iVar2 = iRam20107c58;
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
      uVar3 = FUN_0ca41974(0x2cc5e0f8);
      *(undefined4 *)(iVar2 + 4) = uVar3;
    }
  }
  return;
}


