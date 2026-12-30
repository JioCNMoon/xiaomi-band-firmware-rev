// FUN_0c083032 @ 0xc083032  (thumb)

int FUN_0c083032(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  
  do {
    if (param_4 == param_1) {
      return 0;
    }
    pcVar1 = (char *)(param_2 + param_4);
    param_4 = param_4 + 1;
  } while (*pcVar1 < '\0');
  return param_4;
}


