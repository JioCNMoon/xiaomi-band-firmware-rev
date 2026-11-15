// subscribe_all_uorb @ 0xc0e8fe4  (thumb)

int subscribe_all_uorb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = step_widget_create(&UNK_0c167a1d,param_1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    func_0x0c3413a6(param_2,iVar1 + 8);
    iVar1 = 1;
  }
  return iVar1;
}


