// FUN_0cb30008 @ 0xcb30008  (thumb)

bool FUN_0cb30008(undefined4 param_1,undefined4 *param_2,undefined1 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0cb2ef2c(*param_2,param_3);
  if (iVar1 < 0) {
    FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd18b40,*param_2);
  }
  else {
    FUN_0cb2f1b4(param_1,2,0x2ce98758,0x2cd18b60,*param_2,*param_3,param_3[1],param_3[2],param_3[3])
    ;
  }
  return iVar1 >= 0;
}


