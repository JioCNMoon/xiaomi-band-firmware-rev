// FUN_0c625770 @ 0xc625770  (thumb)

undefined4 FUN_0c625770(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c60c2a8(param_1,1,param_3,param_4,param_4);
  iVar1 = FUN_0c60c104(param_1,1,0x2cc05b94);
  if (iVar1 == 0) {
    FUN_0c609d88(param_1);
    return 1;
  }
  if (*(int *)(iVar1 + 4) != 0) {
    FUN_0c609e20(param_1,0x2cb85ac4);
    return 1;
  }
  FUN_0c609e20(param_1,0x2cc05b9c);
  return 1;
}


