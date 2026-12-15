// FUN_0caaba94 @ 0xcaaba94  (thumb)

void FUN_0caaba94(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x9c);
  uVar1 = FUN_0caaf2b4(0x2cd05dec);
  if (1 < uVar1) {
    FUN_0c1e805c(0x2cd05df8,0x2ce46098);
  }
  *(undefined1 *)(iVar2 + 0x20) = 3;
  FUN_0caab6f4(iVar2,8,param_3,3,param_4);
  FUN_0caab6bc(iVar2);
  if (*(int *)(param_1 + 0x98) != 0) {
    FUN_0c914ef4();
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  return;
}


