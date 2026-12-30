// FUN_0c24a3fc @ 0xc24a3fc  (thumb)

undefined4 FUN_0c24a3fc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*pcRam200c9ae0)(1,0x50);
  if (iVar1 == 0) {
    return 0x1b;
  }
  *(int *)(param_1 + 0x11c) = iVar1;
  FUN_0c23bb1c(param_2,0);
  if (*(char *)(param_1 + 0xcdc) != '\x1f') {
    return 0;
  }
  uVar2 = FUN_0c26a2a0(param_1,param_2);
  return uVar2;
}


