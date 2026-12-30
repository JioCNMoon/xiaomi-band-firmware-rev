// FUN_0c37c2d0 @ 0xc37c2d0  (thumb)

undefined4 FUN_0c37c2d0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x18) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_0c3860f0(param_1,param_2);
  }
  return uVar2;
}


