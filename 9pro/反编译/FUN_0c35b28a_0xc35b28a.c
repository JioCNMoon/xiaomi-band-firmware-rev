// FUN_0c35b28a @ 0xc35b28a  (thumb)

char * FUN_0c35b28a(undefined4 param_1,char *param_2,char param_3,uint param_4)

{
  char *pcVar1;
  char *pcVar2;
  char in_NG;
  char in_OV;
  
  pcVar2 = param_2;
  if (in_NG != in_OV) {
    param_4 = -param_4;
    pcVar2 = param_2 + 1;
    *param_2 = param_3;
  }
  if ((int)param_4 < 100) {
    if ((int)param_4 < 10) {
      pcVar1 = pcVar2 + 1;
      *pcVar2 = (char)param_4 + '0';
    }
    else {
      pcVar1 = pcVar2 + 2;
      *pcVar2 = *(char *)(param_4 * 2 + 0x2c70f7e4);
      pcVar2[1] = *(char *)(param_4 * 2 + 0x2c70f7e5);
    }
  }
  else {
    *pcVar2 = (char)(param_4 / 100) + '0';
    pcVar2[1] = *(char *)((param_4 % 100) * 2 + 0x2c70f7e4);
    pcVar1 = pcVar2 + 3;
    pcVar2[2] = *(char *)((param_4 % 100) * 2 + 0x2c70f7e5);
  }
  return pcVar1;
}


