// FUN_0c908524 @ 0xc908524  (thumb)

undefined4 FUN_0c908524(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 != 0x18) {
    uVar2 = FUN_0c8c9070(param_1,param_2,param_3);
    return uVar2;
  }
  return 1;
}


