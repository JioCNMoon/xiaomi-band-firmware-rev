// FUN_0cb2f274 @ 0xcb2f274  (thumb)

int FUN_0cb2f274(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd184a0,0x2ce96238);
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    if (param_3 <= param_2) {
      param_2 = param_3;
    }
    if (param_2 < 1) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0c61c1d8(param_3);
      if (iVar1 != 0) {
        func_0x0cbbb510(iVar1,0,param_3);
        func_0x0cbbb388(iVar1,param_1,param_2);
        FUN_0c61c250(param_1);
      }
    }
  }
  return iVar1;
}


