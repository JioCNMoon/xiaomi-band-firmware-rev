// FUN_0c4f98a8 @ 0xc4f98a8  (thumb)

void FUN_0c4f98a8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_58 [64];
  
  if (param_1 != 0) {
    if ((param_2 != 0) &&
       ((iVar1 = FUN_0c4f7a20(param_1,0x21), iVar1 != 0 ||
        (iVar1 = FUN_0c4f7a20(param_1,8), iVar1 != 0)))) {
      func_0x0c4c8980(auStack_58,0,0x40);
      uVar2 = FUN_0c4f7738(param_1,0x24);
      FUN_0c4f9714(param_1,uVar2,auStack_58,0x40);
      FUN_0c130bd8(param_2,auStack_58,param_3);
    }
    return;
  }
  return;
}


