// FUN_0c339098 @ 0xc339098  (thumb)

undefined4 FUN_0c339098(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c339034();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(iVar1 + 0x10))(param_1,param_2,param_3);
  }
  return uVar2;
}


