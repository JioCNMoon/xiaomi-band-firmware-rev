// Reconnect @ 0xc5ee36c  (thumb)

undefined4 Reconnect(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = *param_1;
  if (cVar1 == 'B') {
    FUN_0c5ed29c(0x2cbfb1d4,param_1 + 1,param_3,0x42,param_4);
    cVar1 = *param_1;
  }
  if (cVar1 == 'Z') {
    FUN_0c5ed29c(0x2cbfb1e0,param_1 + 1,param_3,0x5a,param_4);
    cVar1 = *param_1;
  }
  if (cVar1 == 'K') {
    FUN_0c5ed29c(0x2cbfb1ec,param_1 + 1,param_3,0x4b,param_4);
    cVar1 = *param_1;
  }
  if (cVar1 == 'Q') {
    FUN_0c5ed29c(0x2cbfb1f8,param_1 + 1,param_3,0x51,param_4);
    cVar1 = *param_1;
  }
  if (cVar1 == 'J') {
    FUN_0c5ed29c(0x2cbfb204);
    cVar1 = *param_1;
  }
  if (cVar1 != 'W') {
    FUN_0c410450(param_1);
    return 1;
  }
  FUN_0c5ed29c(0x2cbfb21c);
  FUN_0c410450(param_1);
  return 1;
}


