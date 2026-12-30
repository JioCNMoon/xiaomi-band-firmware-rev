// FUN_0c37c414 @ 0xc37c414  (thumb)

undefined4 FUN_0c37c414(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x18) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_0c383038(param_1,param_2,param_3);
  }
  return uVar2;
}


