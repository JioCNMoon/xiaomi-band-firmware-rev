//  @ 0xc2618e4  (thumb)

void FUN_0c2618e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c6b5201,0x2c6bf31a,0x2c6b6998,param_4);
  if (iRam200cd808 != 0) {
    func_0x0c3b5ca0();
  }
  if (cRam200cd81f != '\0') {
    func_0x0c06b0e8(6,0x2c6b521f,0x2c6bf31a,0x2c6b6998,param_4);
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 != 0) {
      FUN_0c2611a0(*(undefined4 *)(iVar1 + 4));
    }
    *(undefined4 *)(iVar1 + 4) = 0;
    cRam200cd81f = '\0';
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c2611a0(*(undefined4 *)(*(int *)(param_1 + 0x38) + 4));
    func_0x0c070790(*(undefined4 *)(param_1 + 0x38));
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  func_0x0c06b0e8(6,0x2c6b5247,0x2c6bf31a,0x2c6b6998,param_4);
  return;
}


