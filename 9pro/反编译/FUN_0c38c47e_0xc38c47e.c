// FUN_0c38c47e @ 0xc38c47e  (thumb)

undefined4 FUN_0c38c47e(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x2f) {
    FUN_0c38c39c(param_1);
    uVar2 = FUN_0c383038(param_1,param_2,param_3);
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


