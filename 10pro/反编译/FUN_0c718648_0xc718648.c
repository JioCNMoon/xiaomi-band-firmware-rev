// FUN_0c718648 @ 0xc718648  (FUN_0c3a2658)

void FUN_0c718648(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = func_0x0c717e94();
  if (iVar1 != 0) {
    if ((param_3 != (undefined4 *)0x0) && ((code *)param_3[1] != (code *)0x0)) {
      (*(code *)param_3[1])(param_1,*param_3,param_2);
    }
    func_0x0c138ff8(param_3);
    return;
  }
  return;
}


