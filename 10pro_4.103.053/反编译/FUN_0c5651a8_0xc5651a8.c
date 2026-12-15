// FUN_0c5651a8 @ 0xc5651a8  (thumb)

int FUN_0c5651a8(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x14))();
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*param_1 + 0x14))(param_1);
    iVar1 = FUN_0ca4ea60(param_2,uVar2);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}


