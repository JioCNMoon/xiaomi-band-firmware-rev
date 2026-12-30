// children_repos @ 0xc0af1e8  (thumb)

int children_repos(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_f0 [216];
  
  map_blended(auStack_f0);
  iVar1 = FUN_0c0aeea8(auStack_f0,param_4);
  if ((iVar1 == 0) &&
     ((param_2 == 0 || (iVar1 = FUN_0c0af13c(auStack_f0,param_1,param_2), iVar1 == 0)))) {
    iVar1 = FUN_0c0aefc8(auStack_f0,param_3);
  }
  lv_gradient_calculate(auStack_f0);
  return iVar1;
}


