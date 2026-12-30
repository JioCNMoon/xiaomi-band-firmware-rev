// FUN_0c1a5784 @ 0xc1a5784  (thumb)

int FUN_0c1a5784(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_24 [12];
  
  FUN_0c1947f4(auStack_24);
  uVar1 = FUN_0c1947d0(6);
  iVar2 = FUN_0c194908(auStack_24,uVar1,0);
  if (((iVar2 == 0) &&
      (iVar2 = FUN_0c194888(auStack_24,*(int *)(param_1 + 0x40) + 0x260), iVar2 == 0)) &&
     (iVar2 = FUN_0c194ad8(auStack_24,param_2), iVar2 == 0)) {
    *param_3 = 0x20;
  }
  FUN_0c194808(auStack_24);
  return iVar2;
}


