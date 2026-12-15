// FUN_0c8debcc @ 0xc8debcc  (thumb)

undefined4 FUN_0c8debcc(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c1a00b4(param_1,1,0x2cccef00);
  if (*(char *)(iVar1 + 8) != '\0') {
    return 0;
  }
  *(undefined1 *)(iVar1 + 8) = 1;
  func_0x0c596108();
  return 0;
}


