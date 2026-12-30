// FUN_0c0a9770 @ 0xc0a9770  (FUN_0c3a2658)

undefined4 FUN_0c0a9770(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    if (*(code **)(iVar1 + 0x10) == (code *)0x0) {
      uVar2 = 9;
    }
    else {
      uVar2 = (**(code **)(iVar1 + 0x10))(iVar1,*param_1);
      if ((*(int *)(param_1[1] + 4) != 0) && (iVar1 = param_1[2], iVar1 != 0)) {
        if ((*(int *)(param_1[1] + 4) != -1) && (*(int *)(iVar1 + 0xc) != 0)) {
          func_0x0c0adae4(*(int *)(iVar1 + 0xc));
          iVar1 = param_1[2];
        }
        func_0x0c0adae4(iVar1);
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    return uVar2;
  }
  return 0xb;
}


