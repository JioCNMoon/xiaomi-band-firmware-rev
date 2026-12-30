// FUN_0c442e70 @ 0xc442e70  (thumb)

int FUN_0c442e70(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (*(int *)(param_4 + 0x200) == param_1) {
      param_4 = param_4 + 0x200;
    }
    else {
      param_4 = 0;
    }
  }
  return param_4;
}


