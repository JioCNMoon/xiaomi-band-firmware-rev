// FUN_0c33d058 @ 0xc33d058  (thumb)

void FUN_0c33d058(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) && (*(int *)(*(int *)(param_1 + 4) + 8) != 0)
     ) {
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      FUN_0c06b0e8(7,0x2c6f9fa2,0x2c6fc6db);
    }
    (**(code **)(*(int *)(param_1 + 4) + 8))(param_1,param_2);
  }
  return;
}


