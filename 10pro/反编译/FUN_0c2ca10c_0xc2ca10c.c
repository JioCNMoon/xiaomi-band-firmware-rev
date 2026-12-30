// FUN_0c2ca10c @ 0xc2ca10c  (thumb)

void FUN_0c2ca10c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (param_2 != 0) {
      if (*(int *)(param_2 + 0xd0) != 0) {
        FUN_0c2bea8c();
        *(undefined4 *)(param_2 + 0xd0) = 0;
      }
      *(undefined4 *)(param_2 + 0xcc) = param_3;
      iVar1 = FUN_0c2bea58(param_1,param_3);
      *(int *)(param_2 + 0xd0) = iVar1;
      if (iVar1 == 0) {
        FUN_0c2be274(param_1,0x2cb50250);
      }
      else {
        *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x8000;
        if (0 < *(int *)(param_2 + 0xcc)) {
          func_0x0c4c8db0(iVar1,param_4);
        }
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10000;
      }
    }
    return;
  }
  return;
}


