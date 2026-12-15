// FUN_0c7aadd4 @ 0xc7aadd4  (thumb)

void FUN_0c7aadd4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uVar1 = FUN_0c8a60d0();
    (*(code *)0x1c065829)(iVar2 + 0x94,uVar1,param_3,param_4);
    return;
  }
  return;
}


