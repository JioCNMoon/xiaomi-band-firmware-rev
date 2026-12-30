// enablePullUp @ 0xc3dae9c  (thumb)

void enablePullUp(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c360e9c(param_1,0x2cd112bc,0,3);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  store_demo(param_1,0x2ccdb8c8,0,0,0);
  return;
}


