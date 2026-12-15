// FUN_0caf5a7c @ 0xcaf5a7c  (thumb)

void FUN_0caf5a7c(undefined2 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined2 *)0x0) {
    return;
  }
  *param_1 = (short)param_2;
  *(char *)(param_1 + 1) = (char)param_3;
  switch(param_3) {
  case 1:
    uVar1 = 1;
    goto code_r0x0caf5a98;
  case 2:
    FUN_0caf58c4();
    break;
  case 3:
    uVar1 = 0;
code_r0x0caf5a98:
    FUN_0caf5690(param_1,uVar1,param_3,param_3 + -1,param_1,param_2,param_3);
    break;
  case 4:
    FUN_0caf58c4();
    if (param_2 == 3) {
      FUN_0caf2cb0();
    }
  }
  FUN_0c561638(2,0x2ce1a540,0x2ce1a55c,param_2,param_3);
  return;
}


