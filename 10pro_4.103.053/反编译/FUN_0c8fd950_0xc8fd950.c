// FUN_0c8fd950 @ 0xc8fd950  (thumb)

int FUN_0c8fd950(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd6210,0x2cc66bd0,0x2ce050ec);
  }
  else {
    iVar1 = func_0x0c597140(0x2cc1de14,param_1);
    if (iVar1 == 0) {
      param_1 = 0x2cc76600;
    }
    else {
      iVar1 = func_0x0c597140(0x2ccd61d8,param_1);
      if (iVar1 == 0) {
        param_1 = 0x2ccd61c4;
      }
      else {
        FUN_0ca4ef40(4,0,0x2ccd61e0,0x2cc66bd0,0x2ce050ec,param_1);
      }
    }
  }
  return param_1;
}


