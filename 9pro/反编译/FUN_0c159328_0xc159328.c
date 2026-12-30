// FUN_0c159328 @ 0xc159328  (thumb)

int FUN_0c159328(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c157f00(param_1,0x28,param_3,param_4,param_4);
  if ((iVar1 == 0) && (iVar1 = sport_setting_get_item(param_1), iVar1 == 0)) {
    iVar1 = FUN_0c157f00(param_1,0x29);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = -iVar1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


