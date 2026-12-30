// FUN_0c2641ec @ 0xc2641ec  (thumb)

void FUN_0c2641ec(int param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  
  if ((*(int *)(param_2 + 500) == 0) || (param_3 != 0)) {
    if (*(int *)(param_2 + 0x40) != 0) {
      FUN_0c249584(param_1);
      *(undefined4 *)(param_2 + 0x40) = 0;
    }
    FUN_0c24feb8(param_2);
    if (*(char *)(param_2 + 0x312) != '\0') {
      param_3 = 1;
    }
    FUN_0c2568e4(param_1,param_2);
    if ((*(int *)(param_2 + 0x1c4) != 0) &&
       (pcVar1 = *(code **)(*(int *)(param_2 + 0x1c4) + 0x30), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1,param_2,param_3,pcVar1,param_4);
    }
    if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      FUN_0c23f820(param_1,0x2cb46820);
    }
    FUN_0c23466c(param_1);
    FUN_0c23973c(param_1,1);
    FUN_0c23973c(param_1,0);
    FUN_0c2568bc(param_1);
    FUN_0c263574(param_1,param_2);
  }
  return;
}


