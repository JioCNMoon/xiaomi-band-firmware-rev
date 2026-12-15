// FUN_0c3cef40 @ 0xc3cef40  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c3cef40(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,int *param_6,
            undefined1 *param_7)

{
  int iVar1;
  
  if (param_1 == 0) {
    func_0x0c595e30(param_4);
    *param_6 = param_3;
  }
  else {
    iVar1 = func_0x0c597140(param_1,_FUN_0c3cf010);
    if (iVar1 == 0) {
      iVar1 = FUN_0c3c121c(param_2,param_3,param_4,param_5,param_6);
      if (iVar1 != 0) {
        FUN_0c3cee8c(3,0x2cc140e0,0x2cc140c8,0x6b9);
        return 0xffffffff;
      }
      *param_7 = 1;
    }
    else {
      iVar1 = func_0x0c597140(param_1,0x2cd1b400);
      if (iVar1 == 0) {
        FUN_0c3c1998(param_2,param_3,param_4,param_6);
        if ((param_4 == 0) || (*param_6 == 0)) {
          FUN_0c3cee8c(3,0x2cc14128,0x2cc140c8,0x6c1);
          return 0xffffffff;
        }
        *(undefined1 *)(param_4 + *param_6) = 0;
        *param_7 = 1;
      }
      else {
        iVar1 = func_0x0c597140(param_1,0x2cbedab8);
        if ((iVar1 != 0) && (iVar1 = func_0x0c597140(param_1,0x2ccef414), iVar1 != 0)) {
          FUN_0c3cee8c(3,0x2cc14170,0x2cc140c8,0x6cd);
          return 0xffffffff;
        }
        func_0x0c595e30(param_4,param_2,param_3);
        *param_6 = param_3;
        *param_7 = 0;
      }
    }
  }
  return 0;
}


