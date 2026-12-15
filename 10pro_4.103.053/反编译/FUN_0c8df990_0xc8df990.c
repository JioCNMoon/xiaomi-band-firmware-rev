// FUN_0c8df990 @ 0xc8df990  (thumb)

undefined4 FUN_0c8df990(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c1a00b4(param_1,1,0x2cccef00);
  if (*(char *)(iVar1 + 8) != '\0') {
    FUN_0c19fbac(param_1,0x2cbbe03c);
  }
  *(undefined1 *)(iVar1 + 8) = 1;
  func_0x0c596108(iVar1);
  return 0;
}


