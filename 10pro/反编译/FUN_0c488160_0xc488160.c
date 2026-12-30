// FUN_0c488160 @ 0xc488160  (thumb)

undefined4 FUN_0c488160(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar1 = FUN_0c48a79c(param_1,0x20111adc);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      return 0x20111adc;
    }
    pcVar4 = (char *)(param_2 + -1);
    pcVar3 = (char *)(iRam20111aec + -1);
    do {
      pcVar4 = pcVar4 + 1;
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 != *pcVar4) {
        FUN_0c130d20(3,0x2cba766c,0x2cba699c,0x2cd23f80,param_1);
        FUN_0c130d20(3,0x2cba7698,0x2cba699c,0x2cd23f80);
        FUN_0c130d20(3,0x2cba76b8,0x2cba699c,0x2cd23f80);
        goto LAB_0c4881b8;
      }
    } while (pcVar4 != (char *)(param_2 + 0x13));
    uVar2 = 0x20111adc;
  }
  else {
LAB_0c4881b8:
    uVar2 = 0;
  }
  return uVar2;
}


