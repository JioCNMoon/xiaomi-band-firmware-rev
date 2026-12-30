// BORDER_CULLING @ 0xc9e6efc  (thumb)

undefined4 BORDER_CULLING(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c60c160(param_1,1,0x2ccb95f4);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    return 0;
  }
  *(undefined1 *)(iVar1 + 0xc) = 1;
  func_0x0ca00458();
  return 0;
}


