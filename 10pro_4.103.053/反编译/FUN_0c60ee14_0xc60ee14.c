// FUN_0c60ee14 @ 0xc60ee14  (thumb)

void FUN_0c60ee14(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 100))();
  if ((iVar1 != 0) && (param_2 != 0)) {
    (*(code *)0x1c065f3d)(iVar1,param_2,0x28,param_4);
    return;
  }
  return;
}


