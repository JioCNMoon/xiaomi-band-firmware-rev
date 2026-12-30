// FUN_0c0ef92a @ 0xc0ef92a  (thumb)

undefined4 FUN_0c0ef92a(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c0ef8f4();
  if ((iVar1 != 0) && (*(char *)(*(int *)(iVar1 + 0x2c) + 0x3e) == '\0')) {
    *(undefined1 *)(*(int *)(iVar1 + 0x2c) + 0x3e) = param_2;
    return 0;
  }
  return 0xffffffff;
}


