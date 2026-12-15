// FUN_0cb4eba0 @ 0xcb4eba0  (thumb)

undefined4 FUN_0cb4eba0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) != -0x41103502)) {
    uVar2 = 0xfffffffe;
  }
  else {
    iVar1 = FUN_0cb4f3ac();
    if (iVar1 == 0) {
      FUN_0cb50690();
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


