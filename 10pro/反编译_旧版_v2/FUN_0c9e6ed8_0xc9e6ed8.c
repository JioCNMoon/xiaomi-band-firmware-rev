// FUN_0c9e6ed8 @ 0xc9e6ed8  (FUN_0c3a2658)

undefined4 FUN_0c9e6ed8(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c60c160(param_1,1,0x2ccb95ec);
  if (*(char *)(iVar1 + 8) != '\0') {
    return 0;
  }
  *(undefined1 *)(iVar1 + 8) = 1;
  func_0x0ca00ab8();
  return 0;
}


