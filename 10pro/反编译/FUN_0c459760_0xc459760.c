// FUN_0c459760 @ 0xc459760  (thumb)

undefined4 FUN_0c459760(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) &&
     ((param_4 != 0 && (param_2 == param_4)))) {
    pcVar2 = (char *)(param_1 + -1);
    pcVar1 = (char *)(param_3 + -1);
    do {
      pcVar2 = pcVar2 + 1;
      pcVar1 = pcVar1 + 1;
      if (*pcVar2 != *pcVar1) {
        return 0;
      }
    } while (pcVar2 != (char *)(param_1 + param_2 + -1));
    return 1;
  }
  FUN_0c130d20(3,0x2cb9aa48,0x2cb9886c,0x2cd207ec);
  return 0;
}


