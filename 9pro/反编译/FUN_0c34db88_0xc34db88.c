// FUN_0c34db88 @ 0xc34db88  (thumb)

void FUN_0c34db88(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_3 < 7) {
    uVar3 = *(undefined4 *)(param_3 * 4 + 0x2c708754);
  }
  else {
    uVar3 = 0;
  }
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    FUN_0c06b0e8(7,0x2c706580,0x2c7096e8,uVar3);
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      uVar2 = FUN_0c3451e0(param_2);
      FUN_0c06b0e8(7,0x2c7065a0,0x2c7096e8,uVar2,uVar3);
    }
  }
  return;
}


