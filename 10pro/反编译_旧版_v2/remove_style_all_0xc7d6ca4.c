// remove_style_all @ 0xc7d6ca4  (FUN_0c3a2658)

undefined4 remove_style_all(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c1bdb74();
  if (-1 < iVar1) {
    *(bool *)param_2 = iVar1 != 0;
    return 1;
  }
  return 0;
}


