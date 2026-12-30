// FUN_0c3dbf30 @ 0xc3dbf30  (thumb)

undefined4 FUN_0c3dbf30(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1[2] != param_2) {
    iVar1 = (**(code **)(param_1[1] + 0x10))(*param_1);
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c754d26,0x2c69dc67,0x2c75857a,param_4);
      return 0xffffffff;
    }
    if (param_1[3] != 0) {
      FUN_0c3dab4a();
    }
    param_1[2] = param_2;
    param_1[3] = iVar1;
  }
  return 0;
}


