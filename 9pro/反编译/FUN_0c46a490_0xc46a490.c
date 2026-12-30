// FUN_0c46a490 @ 0xc46a490  (thumb)

int FUN_0c46a490(int param_1,undefined4 param_2,byte param_3)

{
  int iVar1;
  
  for (; (param_1 != 0 &&
         ((iVar1 = FUN_0c31690c(param_1,param_2), iVar1 == 0 ||
          ((param_3 & *(byte *)(param_1 + 8)) == 0)))); param_1 = *(int *)(param_1 + -8)) {
  }
  return param_1;
}


