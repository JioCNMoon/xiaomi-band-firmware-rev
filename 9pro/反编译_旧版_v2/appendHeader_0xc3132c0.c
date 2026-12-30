// appendHeader @ 0xc3132c0  (thumb)

void appendHeader(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c310ad4(*param_3);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x20) = 0;
    FUN_0c313140(iVar1,0x13);
  }
  func_0x0c070790(param_3);
  return;
}


