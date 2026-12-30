// FUN_0c4cdd60 @ 0xc4cdd60  (thumb)

void FUN_0c4cdd60(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c4cd4ac();
  if ((iVar1 != 0) && (param_3 != (undefined4 *)0x0)) {
    if ((code *)param_3[1] != (code *)0x0) {
      (*(code *)param_3[1])(param_1,*param_3,param_2);
    }
    FUN_0c070790(param_3);
    return;
  }
  return;
}


