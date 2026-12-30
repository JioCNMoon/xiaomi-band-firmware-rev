// FUN_0c20bb40 @ 0xc20bb40  (thumb)

int FUN_0c20bb40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == 0x28) {
    iVar1 = FUN_0c20305c();
  }
  else {
    iVar1 = FUN_0c202220(param_1,0x2cb3bf24,0x28,*(int *)(param_1 + 0x10),param_4);
  }
  if ((iVar1 == 0) && (iVar1 = FUN_0c20b77c(param_1,1), iVar1 == 0)) {
    if (*(int *)(param_1 + 0x10) == 0x29) {
      iVar1 = FUN_0c20305c(param_1);
    }
    else {
      iVar1 = FUN_0c202220(param_1,0x2cb3bf24,0x29,*(int *)(param_1 + 0x10),param_4);
    }
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return -iVar1;
  }
  return -1;
}


