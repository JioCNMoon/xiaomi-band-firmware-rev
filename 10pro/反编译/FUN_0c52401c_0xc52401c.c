// FUN_0c52401c @ 0xc52401c  (thumb)

void FUN_0c52401c(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbc7d04,0x2cbae980,0x2cd2dea0);
    return;
  }
  FUN_0c130d20(6,0x2cbc7d1c,0x2cbae980,0x2cd2dea0,*(undefined4 *)(param_1 + 8));
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      uRam20118dac = 0;
    }
    else if ((iVar2 == 0) && (iVar1 = FUN_0c9d98d4(0x220007), iVar1 != 0)) {
      *(char *)(iVar1 + 0x12) = (char)iVar2;
      FUN_0c9d9860(0x220007);
      return;
    }
    return;
  }
  uRam20118dac = (char)iVar2;
  return;
}


