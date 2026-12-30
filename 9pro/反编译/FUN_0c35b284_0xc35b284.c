// FUN_0c35b284 @ 0xc35b284  (thumb)

char * FUN_0c35b284(uint param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  if ((int)param_1 < 0) {
    param_1 = -param_1;
    pcVar2 = param_2 + 1;
    *param_2 = '-';
  }
  if ((int)param_1 < 100) {
    if ((int)param_1 < 10) {
      pcVar1 = pcVar2 + 1;
      *pcVar2 = (char)param_1 + '0';
    }
    else {
      pcVar1 = pcVar2 + 2;
      *pcVar2 = *(char *)(param_1 * 2 + 0x2c70f7e4);
      pcVar2[1] = *(char *)(param_1 * 2 + 0x2c70f7e5);
    }
  }
  else {
    *pcVar2 = (char)(param_1 / 100) + '0';
    pcVar2[1] = *(char *)((param_1 % 100) * 2 + 0x2c70f7e4);
    pcVar1 = pcVar2 + 3;
    pcVar2[2] = *(char *)((param_1 % 100) * 2 + 0x2c70f7e5);
  }
  return pcVar1;
}


