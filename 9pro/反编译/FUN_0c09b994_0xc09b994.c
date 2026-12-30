// FUN_0c09b994 @ 0xc09b994  (thumb)

void FUN_0c09b994(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + -0xc);
  iVar1 = *(int *)(iVar2 + 0x10);
  if (iVar1 == 0) {
    param_1 = FUN_0c064b8a(0x2c623bb4,0x15e);
  }
  *(int *)(iVar2 + 0x10) = iVar1 + -1;
  if (*(code **)(param_1 + -4) != (code *)0x0) {
    (**(code **)(param_1 + -4))(param_1 + -0x2c);
  }
  return;
}


