// FUN_0c372ff4 @ 0xc372ff4  (thumb)

void FUN_0c372ff4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_14;
  
  FUN_0c372e74(param_1 + 0x18);
  uVar1 = FUN_0c360e9c(param_1,0x2cd11344,0,3);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  store_demo(param_1,0x2cdc3088,0,0,0);
  store_demo(param_1,0x2cdc30c0,0,0,0);
  uStack_14 = 0;
  uVar1 = FUN_0c22965c(0x2cd11304,0,&uStack_14,1,0);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  iVar2 = FUN_0c31ae94(0x2cb72514,0);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  uRam2010a704 = (char)iVar2;
  return;
}


