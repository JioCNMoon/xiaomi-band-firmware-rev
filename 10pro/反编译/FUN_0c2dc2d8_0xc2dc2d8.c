// FUN_0c2dc2d8 @ 0xc2dc2d8  (thumb)

undefined4 FUN_0c2dc2d8(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x80) != -0x2483d8ee)) || (param_2 == 0)) {
    return 0xffffffe8;
  }
  if (((*(int *)(param_1 + 0x68) != 0) && ((**(code **)(iRam200c9e14 + 0x10))(), 1 < uRam200c9e1c))
     && (*(int *)(param_1 + 0x80) != -0x2483d8ee)) {
    return 0xfffffff6;
  }
  uVar1 = FUN_0c2d62c8(param_1,param_2);
  if (*(int *)(param_1 + 0x68) == 0) {
    return uVar1;
  }
  (**(code **)(iRam200c9e14 + 0x18))(*(int *)(param_1 + 0x68));
  return uVar1;
}


