// on_ui_create @ 0xc5ee2cc  (thumb)

undefined4 on_ui_create(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = *param_1;
  if (cVar1 == 'X') {
    if (param_1[1] == 'A') {
      FUN_0c5ed29c(0x2cbfb174,param_1 + 2,0x41,0x58,param_4);
      cVar1 = *param_1;
    }
    if ((cVar1 == 'X') && (param_1[1] == 'D')) {
      FUN_0c5ed29c(0x2cbfb184,param_1 + 2,0x44,0x58,param_4);
      cVar1 = *param_1;
    }
  }
  if ((cVar1 == 'Y') && (param_1[1] == 'A')) {
    FUN_0c5ed29c(0x2cbfb194,param_1 + 2,0x41,0x59,param_4);
    cVar1 = *param_1;
  }
  if ((cVar1 == 'H') && (param_1[1] == 'A')) {
    FUN_0c5ed29c(0x2cbfb1a4,param_1 + 2,0x41,0x48,param_4);
    cVar1 = *param_1;
  }
  if ((cVar1 == 'P') && (param_1[1] == 'A')) {
    FUN_0c5ed29c(0x2cbfb1b4,param_1 + 2,0x41,0x50,param_4);
    cVar1 = *param_1;
  }
  if ((cVar1 == 'C') && (param_1[1] == 'A')) {
    FUN_0c5ed29c(0x2cbfb1c4,param_1 + 2);
  }
  FUN_0c504330(param_1);
  return 1;
}


