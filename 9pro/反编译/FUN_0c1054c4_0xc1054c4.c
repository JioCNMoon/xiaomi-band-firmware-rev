// FUN_0c1054c4 @ 0xc1054c4  (thumb)

int FUN_0c1054c4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = edit_cb();
  if ((iVar1 == 0) || (iVar2 = draw_status_bar(param_1,param_2), iVar2 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_0c10889c(param_1,0xfff0b9d8,param_3);
    iVar2 = FUN_0c104fc6(param_1,0xffffffff,0xfffffffe);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    FUN_0c0ffd16(param_1,0xfffffffd);
  }
  return iVar1;
}


