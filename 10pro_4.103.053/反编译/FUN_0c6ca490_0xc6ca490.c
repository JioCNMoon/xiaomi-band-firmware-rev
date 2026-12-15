// FUN_0c6ca490 @ 0xc6ca490  (thumb)

void FUN_0c6ca490(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = FUN_0c6c9f3c(*(int *)(param_1 + 0xc),param_2,0);
    FUN_0c6cec60(*(undefined4 *)(param_1 + 0xc));
    iVar2 = *(int *)(param_1 + 0xc);
    if ((*(short *)(iVar2 + 0x8c0) == 2) && (iVar1 != 0)) {
      uVar4 = func_0x0c596478(iVar1);
      if (1 < uVar4) {
        FUN_0c6c9ee0(iVar1);
      }
      iVar2 = *(int *)(param_1 + 0xc);
    }
    uVar3 = func_0x0c596478(iVar2);
    FUN_0ca4ef40(6,0,0x2cc6d2e4,0x2cc6cf4c,0x2cdd1ff0,uVar3);
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc6d2c0,0x2cc6cf4c,0x2cdd1ff0);
  return;
}


