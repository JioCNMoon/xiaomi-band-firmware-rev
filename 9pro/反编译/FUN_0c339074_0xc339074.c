// FUN_0c339074 @ 0xc339074  (thumb)

undefined4 FUN_0c339074(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c339034();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(iVar1 + 8))(param_1,param_2);
  }
  return uVar2;
}


