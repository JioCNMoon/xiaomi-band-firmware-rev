// FUN_0c704780 @ 0xc704780  (thumb)

void FUN_0c704780(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    iVar1 = FUN_0c7045c8();
    *(int *)(param_1 + 0x34) = iVar1;
    if (iVar1 == 0) {
      return;
    }
  }
  uVar2 = (**(code **)(iVar1 + 0x38))();
  (*(code *)0x1c065829)(param_1 + 0x58,uVar2,param_3,param_4);
  return;
}


