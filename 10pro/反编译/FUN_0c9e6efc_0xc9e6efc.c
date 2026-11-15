// FUN_0c9e6efc @ 0xc9e6efc  (FUN_0c3a2658)

undefined4 FUN_0c9e6efc(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c60c160(param_1,1,0x2ccb95f4);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    return 0;
  }
  *(undefined1 *)(iVar1 + 0xc) = 1;
  func_0x0ca00458();
  return 0;
}


