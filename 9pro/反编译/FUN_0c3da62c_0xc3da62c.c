// FUN_0c3da62c @ 0xc3da62c  (thumb)

void FUN_0c3da62c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6c56db,0x2c69dc67,0x2c753ebf);
  }
  else if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0c3d5d80();
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *puVar1;
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      FUN_0c3da5f8(*(int *)(param_1 + 0x4c),uVar2,puVar1);
    }
    FUN_0c3d2ba2(puVar1);
  }
  else if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0c3da5f8(*(int *)(param_1 + 0x4c),*param_2,param_2);
  }
  return;
}


