// FUN_0c8cb89c @ 0xc8cb89c  (thumb)

undefined4 FUN_0c8cb89c(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdfef94);
  }
  else {
    iVar1 = FUN_0c8cb20c();
    if (-1 < iVar1) {
      return **(undefined4 **)(param_1 + 0xc);
    }
  }
  return 0xffffffff;
}


