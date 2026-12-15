// FUN_0c6be568 @ 0xc6be568  (thumb)

void FUN_0c6be568(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  (**(code **)(*(int *)(param_1 + 0x100) + 0x30))();
  iVar1 = *(int *)(param_1 + 0x5c8) + 1;
  *(int *)(param_1 + 0x5c8) = iVar1;
  (*(code *)0x1c065829)(param_1 + 0x1cc,iVar1,param_3,param_4);
  return;
}


