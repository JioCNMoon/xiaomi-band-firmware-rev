// FUN_0c4859e8 @ 0xc4859e8  (thumb)

int FUN_0c4859e8(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  if ((param_2 < 0) || (iVar1 = FUN_0c484b22(param_3), iVar1 < 1)) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_0c4846d8(param_1,*(undefined4 *)(param_3 + 4));
    if (iVar1 == 0) {
      iVar1 = outline_create(*(undefined4 *)(param_1 + 8),param_2,*(undefined4 *)(param_3 + 8),
                             *(undefined4 *)(param_1 + 4),param_4,param_5);
    }
  }
  return iVar1;
}


