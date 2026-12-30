// FUN_0c38bf90 @ 0xc38bf90  (thumb)

void FUN_0c38bf90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xd0))(param_1,0x20,param_3,*(code **)(*param_1 + 0xd0),param_4);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x100))(param_1);
    (**(code **)(*param_1 + 0xd4))(param_1,0x20);
  }
  iVar1 = (**(code **)(*param_1 + 0xd0))(param_1,2);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x100))(param_1);
    (**(code **)(*param_1 + 0xd4))(param_1,2);
  }
  iVar1 = (**(code **)(*param_1 + 0xd0))(param_1,4);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x104))(param_1);
    (**(code **)(*param_1 + 0xd4))(param_1,4);
  }
  iVar1 = (**(code **)(*param_1 + 0xd0))(param_1,8);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x108))(param_1);
    (**(code **)(*param_1 + 0xd4))(param_1,8);
  }
  return;
}


