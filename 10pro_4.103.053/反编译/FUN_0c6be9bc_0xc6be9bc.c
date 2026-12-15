// FUN_0c6be9bc @ 0xc6be9bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6be9bc(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x100) == 0) {
    return;
  }
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,_FUN_0c6bea00,iVar1);
    FUN_0c1feff0(iVar1);
    (*(code *)0x1c065829)(param_1 + 0x2e8,5);
    return;
  }
  return;
}


