// FUN_0c488240 @ 0xc488240  (thumb)

void FUN_0c488240(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = FUN_0c48a79c(param_1,0x20111adc);
  if (iVar1 != 0) {
LAB_0c4882a6:
    FUN_0c130d20(3,0x2cba6e98,0x2cba699c,0x2cd23f50,param_1);
    return;
  }
  if (param_2 != 0) {
    pcVar2 = (char *)(param_2 + -1);
    pcVar3 = (char *)(iRam20111aec + -1);
    do {
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
      if (*pcVar2 != *pcVar3) {
        FUN_0c130d20(3,0x2cba766c,0x2cba699c,0x2cd23f80,param_1);
        FUN_0c130d20(3,0x2cba7698,0x2cba699c,0x2cd23f80);
        FUN_0c130d20(3,0x2cba76b8,0x2cba699c,0x2cd23f80);
        goto LAB_0c4882a6;
      }
    } while (pcVar2 != (char *)(param_2 + 0x13));
  }
  FUN_0c487ec4(param_1,param_3,param_4);
  return;
}


