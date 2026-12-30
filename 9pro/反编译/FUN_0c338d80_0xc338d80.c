// FUN_0c338d80 @ 0xc338d80  (thumb)

int FUN_0c338d80(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      return 0;
    }
    if (*(int *)(param_4 + 8) == param_1) break;
    param_4 = *(int *)(param_4 + 4);
    in_ZR = param_4 == param_3;
  }
  return param_4;
}


