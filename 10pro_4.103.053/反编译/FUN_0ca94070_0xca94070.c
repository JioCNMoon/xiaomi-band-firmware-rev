// FUN_0ca94070 @ 0xca94070  (thumb)

int FUN_0ca94070(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_24 [12];
  
  FUN_0ca82d14(auStack_24);
  uVar1 = FUN_0ca82cf0(6);
  iVar2 = FUN_0ca82e30(auStack_24,uVar1,0);
  if (((iVar2 == 0) &&
      (iVar2 = FUN_0ca82db0(auStack_24,*(int *)(param_1 + 0x40) + 0x260), iVar2 == 0)) &&
     (iVar2 = FUN_0ca83014(auStack_24,param_2), iVar2 == 0)) {
    *param_3 = 0x20;
  }
  FUN_0ca82d28(auStack_24);
  return iVar2;
}


