// FUN_0c8a3796 @ 0xc8a3796  (thumb)

void FUN_0c8a3796(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1;
  while ((*(code **)(iVar2 + 0x48) == (code *)0x0 ||
         (iVar1 = (**(code **)(iVar2 + 0x48))(param_1,param_2,param_3), iVar1 == 0))) {
    iVar2 = *(int *)(iVar2 + 8);
    if (iVar2 == 0) {
      return;
    }
  }
  return;
}


