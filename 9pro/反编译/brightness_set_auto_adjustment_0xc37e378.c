// brightness_set_auto_adjustment @ 0xc37e378  (thumb)

void brightness_set_auto_adjustment(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iVar1 = FUN_0c37e1d6(param_1,0x200d5b78,&uStack_14,param_3);
  if (iVar1 != 0) {
    func_0x0c3855d0(param_1,uStack_14,param_3);
  }
  return;
}


