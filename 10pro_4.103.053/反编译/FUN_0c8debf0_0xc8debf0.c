// FUN_0c8debf0 @ 0xc8debf0  (thumb)

undefined4 FUN_0c8debf0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c1a00b4(param_1,1,0x2cccef2c);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    return 0;
  }
  *(undefined1 *)(iVar1 + 0xc) = 1;
  func_0x0c597258();
  return 0;
}


