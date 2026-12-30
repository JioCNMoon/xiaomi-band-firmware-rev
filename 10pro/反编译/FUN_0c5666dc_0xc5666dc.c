// FUN_0c5666dc @ 0xc5666dc  (thumb)

void FUN_0c5666dc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char cStack_11;
  
  FUN_0c130d20(6,0x2cbd9078,0x2cbe5e7c,0x2cd37634);
  if (param_1 == 0) {
    FUN_0c130d20(4,0x2cbd90a4,0x2cbe5e7c,0x2cd37634);
  }
  else if (*(int *)(param_1 + 4) == 0x2cd4642c) {
    pcVar3 = *(char **)(param_1 + 0x18);
    uVar2 = 0x2cb96a90;
    if (*pcVar3 != '\0') {
      uVar2 = 0x2cbab0a0;
    }
    FUN_0c130d20(6,0x2cbd90c4,0x2cbe5e7c,0x2cd37634,uVar2);
    cStack_11 = *pcVar3;
    iVar1 = FUN_0c566bc0(&cStack_11,1,0x2cbd90ec);
    if (iVar1 != 0) {
      cRam2011cf6a = cStack_11;
      return;
    }
    FUN_0c130d20(4,0x2cbd9108,0x2cbe5e7c,0x2cd37618,uVar2);
  }
  else if ((*(int *)(param_1 + 4) == 0x2cd464bc) &&
          (*(char *)(*(int *)(param_1 + 0x18) + 8) == '\x04')) {
    FUN_0c130d20(6,0x2cbd9134,0x2cbe5e7c,0x2cd37634);
    cStack_11 = '\0';
    iVar1 = FUN_0c566bc0(&cStack_11,1,0x2cbd9154);
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cbd9174,0x2cbe5e7c,0x2cd375fc);
    }
    else {
      cRam2011cf69 = cStack_11;
    }
  }
  return;
}


