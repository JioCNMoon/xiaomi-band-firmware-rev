// FUN_0c592a10 @ 0xc592a10  (thumb)

void FUN_0c592a10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbe2a4c,0x2cbe266c,0x2cd3c390,param_4);
  }
  pcVar1 = *(char **)(param_1 + 0x18);
  if ((pcVar1 == (char *)0x0) || (iRam2011ea80 == 0)) {
    FUN_0c130d20(3,0x2cbe2a70,0x2cbe266c,0x2cd3c390,param_4);
  }
  if (*pcVar1 != 'I') {
    return;
  }
  FUN_0c130d20(6,0x2cbe2a90,0x2cbe266c,0x2cd3c390,param_4);
  FUN_0c5fd2e0(0x2011ea70,0x2011ea0c);
  FUN_0c9a0c8c(iRam2011ea80);
  return;
}


