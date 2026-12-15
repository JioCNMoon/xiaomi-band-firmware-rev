// FUN_0c8258ae @ 0xc8258ae  (thumb)

void FUN_0c8258ae(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar2 = *(int *)(param_1 + 0xc) + 0x354;
    iVar1 = func_0x0c596428(iVar2);
    (*(code *)0x1c065829)(iVar2,iVar1 + 1,param_3,param_4);
    return;
  }
  return;
}


