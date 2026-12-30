// FUN_0c1a5788 @ 0xc1a5788  (thumb)

int FUN_0c1a5788(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_c [12];
  
  FUN_0c1947f4(auStack_c);
  uVar1 = FUN_0c1947d0(6);
  iVar2 = FUN_0c194908(auStack_c,uVar1,0);
  if (((iVar2 == 0) &&
      (iVar2 = FUN_0c194888(auStack_c,*(int *)(param_1 + 0x40) + 0x260), iVar2 == 0)) &&
     (iVar2 = FUN_0c194ad8(auStack_c,param_2), iVar2 == 0)) {
    *param_3 = 0x20;
  }
  FUN_0c194808(auStack_c);
  return iVar2;
}


