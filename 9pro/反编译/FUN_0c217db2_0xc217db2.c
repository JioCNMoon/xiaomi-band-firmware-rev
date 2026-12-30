// FUN_0c217db2 @ 0xc217db2  (thumb)

int FUN_0c217db2(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      return 0;
    }
    if (*(int *)(param_3 + param_4) == param_1) break;
    param_4 = param_4 + 0x38;
    in_ZR = param_4 == 0x1c0;
  }
  return param_3 + param_4;
}


