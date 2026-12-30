// FUN_0c468952 @ 0xc468952  (thumb)

void FUN_0c468952(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c10970c(param_1,param_2,1);
  if (iVar1 != 5) {
    FUN_0c0ffd16(param_1,0xfffffffe);
    FUN_0c109120(param_1,0,1);
    FUN_0c0ffe22(param_1,0xffffffff);
    if (param_2 < 1) {
      param_2 = param_2 + -3;
    }
    sort_list_change(param_1,param_2,1);
  }
  return;
}


