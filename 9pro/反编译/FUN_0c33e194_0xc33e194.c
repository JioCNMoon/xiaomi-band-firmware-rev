// FUN_0c33e194 @ 0xc33e194  (thumb)

undefined4
FUN_0c33e194(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c339034();
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      FUN_0c06b0e8(7,0x2c6fafc8);
    }
    uVar3 = (**(code **)(iVar1 + 0xc))(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar3;
}


