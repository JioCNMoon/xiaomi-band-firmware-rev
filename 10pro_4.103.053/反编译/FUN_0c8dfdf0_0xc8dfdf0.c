// FUN_0c8dfdf0 @ 0xc8dfdf0  (thumb)

void FUN_0c8dfdf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c8dfd78(param_2,0xffffffff,param_3,param_4,param_4);
  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar2 + 4) != -2) {
    FUN_0c1a0940(param_2,0xfff0b9d8);
  }
  *(undefined4 *)(iVar2 + 4) = uVar1;
  return;
}


