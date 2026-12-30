// FUN_0c908574 @ 0xc908574  (thumb)

undefined4 FUN_0c908574(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 != 0x18) {
    uVar2 = FUN_0c8c8fe4(param_1,param_2);
    return uVar2;
  }
  return 1;
}


