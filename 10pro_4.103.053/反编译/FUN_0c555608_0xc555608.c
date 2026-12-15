// FUN_0c555608 @ 0xc555608  (thumb)

int FUN_0c555608(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c555414(param_1,param_3,param_4);
  iVar2 = iVar1;
  if (iVar1 != 0) {
    iVar2 = 1;
    *(undefined1 *)(iVar1 + 0x80) = 1;
  }
  return iVar2;
}


