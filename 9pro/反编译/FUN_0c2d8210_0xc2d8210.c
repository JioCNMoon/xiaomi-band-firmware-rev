// FUN_0c2d8210 @ 0xc2d8210  (thumb)

void FUN_0c2d8210(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x2c) != 0)) {
    uVar1 = FUN_0c2d81d0(param_1 + 2);
    FUN_0c06b0e8(6,0x2c6e2cbe,0x2c68b4ac,0x2c6e4cda,uVar1,*(undefined4 *)(param_1 + 0x2c));
    FUN_0c0961e8(*(undefined4 *)(param_1 + 0x2c),&UNK_0c357eb9);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}


