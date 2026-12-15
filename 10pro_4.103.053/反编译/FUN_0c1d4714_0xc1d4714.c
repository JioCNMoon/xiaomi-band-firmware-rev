// FUN_0c1d4714 @ 0xc1d4714  (thumb)

int FUN_0c1d4714(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_80 [96];
  char *pcStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c5428cc(param_1,0x2ccceadc);
  if (iVar1 == 0) {
    auStack_80[0] = 0;
    pcVar2 = (char *)FUN_0c5428cc(param_1,0x2cbc8fac);
  }
  else {
    FUN_0ca4ecfc(auStack_80,iVar1,0x60);
    pcVar2 = (char *)FUN_0c5428cc(param_1,0x2cbc8fac);
  }
  pcStack_20 = pcVar2;
  if (pcVar2 != (char *)0x0) {
    if (*pcVar2 != '~') {
      pcVar3 = (char *)FUN_0ca4edf8(pcVar2,0x3a);
      if (pcVar3 == (char *)0x0) {
        pcStack_20 = pcVar3;
        uStack_1c = FUN_0ca4803c(pcVar2);
      }
      else {
        pcStack_20 = (char *)FUN_0ca4803c(pcVar2);
        uStack_1c = FUN_0ca4803c(pcVar3 + 1);
      }
      goto LAB_0c1d476a;
    }
    iVar1 = FUN_0ca4803c(pcVar2 + 1);
    pcStack_20 = (char *)(iVar1 + 1);
  }
  uStack_1c = 7;
LAB_0c1d476a:
  iVar4 = FUN_0c5428cc(param_1,0x2cc1dbdc);
  iVar1 = 0x2cbc8b1c;
  if (iVar4 != 0) {
    iVar1 = iVar4;
  }
  iVar1 = FUN_0c544348(10,auStack_80,0x68,0,iVar1);
  if (-1 < iVar1) {
    return 0;
  }
  FUN_0ca46bb8(0x2cbc920c);
  return iVar1;
}


