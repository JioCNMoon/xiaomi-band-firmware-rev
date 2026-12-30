// FUN_0c145078 @ 0xc145078  (thumb)

int FUN_0c145078(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 != (undefined4 *)0x0) {
    uStack_20 = *param_2;
    uStack_1c = param_2[1];
    FUN_0c12a480(&uStack_20,9);
    FUN_0c12a480(&uStack_20,0x13);
    param_2 = &uStack_20;
  }
  iVar1 = FUN_0c14791c(param_1,param_2,param_3);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


