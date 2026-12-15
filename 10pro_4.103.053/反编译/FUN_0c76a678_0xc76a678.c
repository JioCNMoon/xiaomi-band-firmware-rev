// FUN_0c76a678 @ 0xc76a678  (thumb)

char * FUN_0c76a678(uint param_1)

{
  bool bVar1;
  char *pcVar2;
  
  if (param_1 != 0) {
    pcVar2 = (char *)0x2010e0b3;
    uRam2010e0b3 = 0;
    do {
      pcVar2 = pcVar2 + -1;
      *pcVar2 = (char)param_1 + (char)(param_1 / 10) * -10 + '0';
      bVar1 = 9 < param_1;
      param_1 = param_1 / 10;
    } while (bVar1);
    return pcVar2;
  }
  uRam2010e0a8 = 0x30;
  return (char *)0x2010e0a8;
}


