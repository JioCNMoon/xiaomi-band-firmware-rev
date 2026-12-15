// FUN_0c7a4028 @ 0xc7a4028  (thumb)

void FUN_0c7a4028(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    uVar1 = FUN_0c8a60d0();
    (*(code *)0x1c065829)(iVar2 + 0x118,uVar1,param_3,param_4);
    return;
  }
  return;
}


